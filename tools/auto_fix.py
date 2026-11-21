#!/usr/bin/env python3
"""auto_fix.py [stems...]: mechanical fixes for src/nonmatching drafts, kept only when the byte score (permute.score) drops.

Run in WSL from the repo root. Transforms (applied greedily, each candidate compiled at the draft's best flags):
  proto   callee declarations replaced by the real signature of a matched definition in src/main; m2c lists float
          arguments after the int ones, so call arguments are re-interleaved and hex float constants become literals
  scale   `&D_X + E` on an `extern M2C_UNK D_X;` rewritten as a typed stride array or a byte offset
  unset   M2C_ERROR(Read from unset register $aN) -> a new parameter aN
  cast    one call argument wrapped in (s8 *) / (s32) (changes mwcc's argument evaluation order)
Results go to $AUTO_OUT/<stem>.c (best text, default build/auto_fix) and $AUTO_OUT/auto.tsv; score 0 files are listed
as MATCH. Drafts are read from $AUTO_SRC (default src/nonmatching).
Nothing in src/ is written.
"""
import os, re, sys, struct, tempfile
from pathlib import Path
from multiprocessing import Pool

ROOT = Path.cwd()
sys.path.insert(0, str(ROOT / "tools"))
import permute as P
import srcpaths, apply_names

SRC = ROOT / os.environ.get("AUTO_SRC", "src/nonmatching")
OUT = ROOT / os.environ.get("AUTO_OUT", "build/auto_fix"); OUT.mkdir(parents=True, exist_ok=True)
BASIC = set("void char short int long float double signed unsigned const volatile s8 u8 s16 u16 s32 u32 s64 u64 f32 f64".split())
FLOATT = {"float", "f32"}

# ---------------------------------------------------------------- m2c scaled-pointer rewrites
def balanced(s, i):
    """end index of the expression starting at i (stops at an unmatched ')' or ',' / ';' at depth 0)"""
    d = 0
    while i < len(s):
        c = s[i]
        if c in "([": d += 1
        elif c in ")]":
            if d == 0: return i
            d -= 1
        elif c in ",;" and d == 0: return i
        i += 1
    return i

def varA(t, names):
    for n in names:
        out = ""; i = 0
        pat = "&%s + " % n
        while True:
            j = t.find(pat, i)
            if j < 0: out += t[i:]; break
            k = balanced(t, j + len(pat))
            e = t[j + len(pat):k]
            out += t[i:j] + "(M2C_UNK *)((s8 *)&%s + (%s))" % (n, e)
            i = k
        t = out
    return t

def varB(t, names):
    for n in names:
        m = re.search(r"&%s \+ \((\w+) (\*|<<) (0x[0-9A-Fa-f]+|\d+)\)" % n, t)
        if not m: continue
        k = int(m.group(3), 0)
        k = (1 << k) if m.group(2) == "<<" else k
        if k < 4 or k % 4: continue
        t = re.sub(r"extern M2C_UNK %s;" % n,
                   "typedef struct { s32 a; s8 pad[%d]; } T_%s;\nextern T_%s %s[];" % (k - 4, n, n, n) if k > 4 else
                   "extern s32 %s[];" % n, t)
        idx = lambda mm: ("%s[%s].a" if k > 4 else "%s[%s]") % (n, mm.group(1))
        t = re.sub(r"\*\(&%s \+ \((\w+) (?:\*|<<) (?:0x[0-9A-Fa-f]+|\d+)\)\)" % n, idx, t)
        t = re.sub(r"&%s \+ \((\w+) (?:\*|<<) (?:0x[0-9A-Fa-f]+|\d+)\)" % n, lambda mm: "&" + idx(mm), t)
    return t


# ---------------------------------------------------------------- prototype database
NAMES = apply_names.code_names()                       # addr -> (func_X, real)
BYNAME = {}
for a, (old, new) in NAMES.items():
    BYNAME[new] = a
DEF = re.compile(r"^([A-Za-z_][\w \t\*]*?)\b([A-Za-z_]\w*)\s*\(([^()]*)\)\s*\{", re.M)


def norm_type(t):
    t = re.sub(r"\s+", " ", t.replace("static", "").replace("inline", "")).strip()
    words = re.findall(r"[A-Za-z_]\w*", t)
    if all(w in BASIC for w in words):
        return t
    if "*" in t:
        return "void " + "*" * t.count("*")
    return None


def parse_params(ps):
    ps = ps.strip()
    if ps in ("", "void"):
        return []
    out = []
    for p in ps.split(","):
        p = p.strip()
        if p == "...":
            return None
        m = re.match(r"(.*?)([A-Za-z_]\w*)\s*$", p)
        t = p if not m or m.group(1).strip() == "" else m.group(1)
        if m and m.group(1).strip() == "":     # unnamed basic type like `int`
            t = p
        nt = norm_type(t)
        if nt is None:
            return None
        out.append(nt)
    return out


def build_db():
    db = {}
    for stem, path in srcpaths.matched().items():
        addr = int(stem[5:], 16)
        txt = path.read_text(errors="replace")
        want = {stem}
        if addr in NAMES:
            want.add(NAMES[addr][1])
        for m in DEF.finditer(txt):
            if m.group(2) in want and not m.group(1).strip().startswith(("static", "return")):
                rt = norm_type(m.group(1))
                ps = parse_params(m.group(3))
                if rt is not None and ps is not None:
                    db[addr] = (rt, ps)
                break
    return db


DB = build_db()


def callee_addr(name):
    m = re.fullmatch(r"func_([0-9A-F]{8})", name)
    return int(m.group(1), 16) if m else BYNAME.get(name)


def flt(e):
    if re.fullmatch(r"0x[0-9A-Fa-f]{8}", e):
        v = struct.unpack("<f", struct.pack("<I", int(e, 16)))[0]
        for n in range(1, 10):
            t = "%.*g" % (n, v)
            if struct.pack("<f", float(t)) == struct.pack("<I", int(e, 16)):
                break
        if "." not in t and "e" not in t and "inf" not in t and "nan" not in t:
            t += ".0"
        return t + "f"
    m = re.fullmatch(r"M2C_BITWISE\(s32, (.*)\)", e)
    return m.group(1) if m else e


def split_args(t, k):
    """t[k] is just after '(' -> (args, index after ')')"""
    args = []
    while True:
        e = balanced(t, k)
        a = t[k:e].strip()
        if a or args or t[e] != ")":
            args.append(a)
        k = e + 1
        if t[e] == ")":
            return args, k


def t_proto(t):
    """yield one candidate per callee whose real signature is known"""
    decl = re.compile(r"^(?!typedef|extern|static|#)([A-Za-z_][\w \t\*]*?)\b([A-Za-z_]\w*)\s*\(([^()]*)\);[ \t]*$", re.M)
    for m in decl.finditer(t):
        name = m.group(2)
        a = callee_addr(name)
        if a is None or a not in DB:
            continue
        rt, ps = DB[a]
        newdecl = "%s %s(%s);" % (rt, name, ", ".join(ps) if ps else "void")
        if newdecl == m.group(0).strip():
            continue
        u = t[:m.start()] + newdecl + t[m.end():]
        # re-interleave call arguments: m2c = ints in order, then floats in order
        ni = [i for i, p in enumerate(ps) if p not in FLOATT]
        nf = [i for i, p in enumerate(ps) if p in FLOATT]
        out, i = "", 0
        body_start = u.index(newdecl) + len(newdecl)
        out = u[:body_start]; i = body_start
        pat = re.compile(r"\b%s\(" % re.escape(name))
        while True:
            mm = pat.search(u, i)
            if not mm:
                out += u[i:]; break
            args, k = split_args(u, mm.end())
            if nf and len(args) == len(ps):
                new = [None] * len(ps)
                for j, slot in enumerate(ni):
                    new[slot] = args[j]
                for j, slot in enumerate(nf):
                    new[slot] = flt(args[len(ni) + j])
                args = new
            out += u[i:mm.start()] + "%s(%s)" % (name, ", ".join(args)); i = k
        yield "proto:" + name, out


def t_scale(t):
    names = [n for n in re.findall(r"extern M2C_UNK (D_[0-9A-F]+);", t) if ("&%s + " % n) in t]
    if names:
        for tag, fn in (("B", varB), ("A", varA)):
            v = fn(t, names)
            if v != t:
                yield "scale" + tag, v


def t_unset(t):
    m = re.search(r"M2C_ERROR\(/\* Read from unset register \$(a[0-3]|t[0-3]) \*/\)", t)
    if not m:
        return
    reg = m.group(1)
    idx = int(reg[1]) + (4 if reg[0] == "t" else 0)
    fm = re.search(r"^([A-Za-z_][\w \t\*]*?\bfunc_[0-9A-F]{8}|[A-Za-z_][\w \t\*]*?\b\w+)\(([^()]*)\) \{$", t, re.M)
    if not fm:
        return
    ps = [p.strip() for p in fm.group(2).split(",") if p.strip() and p.strip() != "void"]
    if len(ps) > idx:
        name = re.findall(r"\w+$", ps[idx])[0]
        yield "unset", t.replace(m.group(0), name, 1)
        return
    while len(ps) <= idx:
        ps.append("s32 arg%d" % len(ps))
    u = t[:fm.start()] + "%s(%s) {" % (fm.group(1), ", ".join(ps)) + t[fm.end():]
    yield "unset", u.replace(m.group(0), "arg%d" % idx, 1)


def t_cast(t):
    body = t.index("{", t.index("func_") if "func_" in t else 0)
    calls = [m for m in re.finditer(r"\b(func_[0-9A-F]{8}|[A-Za-z_]\w*)\(", t[body:])
             if m.group(1) not in ("if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_ERROR")]
    for m in calls[:12]:
        st = body + m.end()
        try:
            args, k = split_args(t, st)
        except Exception:
            continue
        if not 2 <= len(args) <= 5:
            continue
        for j, a in enumerate(args):
            for c in ("(s8 *)", "(s32)"):
                na = list(args); na[j] = c + "(" + a + ")"
                yield "cast", t[:st] + ", ".join(na) + t[k - 1:]


TRANS = [t_proto, t_scale, t_unset, t_cast]


def score_text(text, flags, addr, tmp):
    best = None
    for fl in flags:
        try:
            o = P.compile_src(text, fl, tmp)
        except Exception:
            o = None
        if not o:
            continue
        s = P.score(o, addr)
        if best is None or s < best[0]:
            best = (s, fl)
        if s == 0:
            break
    return best


def run(stem):
    path = SRC / (stem + ".c")
    text = path.read_text(errors="replace")
    addr = int(stem[5:13], 16)
    first = text.split("\n", 1)[0]
    g = re.match(r"/\* CC: ee-gcc (.*?) \*/", first)
    m = re.match(r"/\* CFLAGS: (.*?) \*/", first)
    if g:
        flags = ["gcc:" + g.group(1)] + [f for f in P.GCC_FLAGS[:4] if f != "gcc:" + g.group(1)]
    else:
        base = m.group(1).replace(" --orig-mfc1", "") if m else "-O2,p"
        flags = []
        for f in [base] + [f for f in ("-O1,p", "-O2,p") if f != base]:
            flags += [f, f + " --orig-mfc1"]
    tmp = Path(tempfile.mkdtemp())
    best = score_text(text, flags, addr, tmp)
    if best is None:
        return (stem, None, None, "nocompile", "")
    s0 = best[0]
    applied = []
    for tr in TRANS:
        improved = True
        while improved and best[0] > 0:
            improved = False
            for tag, cand in tr(text):
                r = score_text(cand, [best[1]] + [f for f in flags if f != best[1]], addr, tmp)
                if r and r[0] < best[0]:
                    best, text = r, cand
                    applied.append(tag)
                    improved = tr is not t_cast   # one cast at a time, then restart
                    if tr is t_cast:
                        improved = True
                    break
    if applied:
        (OUT / (stem + ".c")).write_text(text)
    return (stem, s0, best[0], best[1], " ".join(applied))


if __name__ == "__main__":
    stems = sys.argv[1:] or sorted(p.stem for p in SRC.glob("func_*.c"))
    print("prototypes known for", len(DB), "functions", flush=True)
    with Pool(8) as pool:
        res = pool.map(run, stems, chunksize=1)
    with open(OUT / "auto.tsv", "w") as f:
        for r in res:
            f.write("\t".join(map(str, r)) + "\n")
    for r in res:
        if r[4]:
            print(*r, "MATCH" if r[2] == 0 else "", flush=True)
