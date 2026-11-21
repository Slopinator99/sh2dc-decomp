#!/usr/bin/env python3
"""auto_fix.py [stems...]: mechanical fixes for src/nonmatching drafts, kept only when the byte score (permute.score) drops.

Run in WSL from the repo root. Transforms (applied greedily, each candidate compiled at the draft's best flags):
  proto   callee declarations replaced by the real signature of a matched definition in src/main; m2c lists float
          arguments after the int ones, so call arguments are re-interleaved and hex float constants become literals
  scale   `&D_X + E` on an `extern M2C_UNK D_X;` rewritten as a typed stride array or a byte offset
  unset   M2C_ERROR(Read from unset register $aN) -> a new parameter aN
  cast    one call argument wrapped in (s8 *) / (s32) / (s32)(s8 *) (changes mwcc's argument evaluation order)
Transforms that read the original instructions (tools/asm_facts.py):
  args    each callee's calls paired with its jals: arguments as the original sets them up (missing constants,
          floats in $f12.., s64 / u64 arguments, our own parameters passed through, stale extra arguments dropped)
          and a prototype built from that (int types kept, else s32 / void * / s64 / u64, then f32s)
  ptrdiff m2c's signed division of a pointer difference -> `(T *)p - (T *)&base` with an N-byte struct
  loop    `loop_N: if (C) { ...; goto loop_N; }` -> while / for (the test moves to the bottom)
  stack   frame size differs: local arrays resized, stack structs padded; offsets differ: declarations swapped
  widen   s8/u8/s16/u16 temporaries -> s32
  cmp     `x > 0.0f` <-> `0.0f < x`, `x < K` <-> `x <= K-1`, `x = x op y` -> `x op= y`
  nop     ours shorter than the original: `asm { nop }` after one statement (mwcc)
  fabs    `fabsf` as an inline helper around `asm { abs.s }` (mwcc has no fabsf intrinsic here)
  q128    `long long` fields at 16-byte offsets as `__int128` when the original moves quadwords (m2c's lq/sq)
  switchr m2c's `default: return (x == K) ? V : M2C_ERROR(unset $v0)` as `T r; switch (x) { case K: r = V; break; ...
          } return r;` (an uninitialized switch result)
  narrow  callee parameters the original narrows right before the jal (dsll32/dsra32 16 -> s16, 24 -> s8, andi ->
          u16/u8) get that type; m2c's shift pairs in the call are dropped and our own s64 parameters become s32
  ffirst  f32 parameters listed before the ints, in a callee prototype (call arguments reordered) or our own
          definition (changes when mwcc loads $f12)
  bigoff  `M2C_FIELD(e, T *, K)` with K >= 0x8000 as a member of an anonymous padded struct, `((struct { s8 p[K];
          T v; } *)(e))->v` (mwcc then uses the lui/negative-offset address form of the original)
The loop restarts from the first transform after every accepted change. args/stack/cmp/nop try all their candidates
and keep the best; the others take the first improvement. AUTO_BUDGET caps candidate compiles per draft (400).
Validation: of the 32 regenerated drafts matched by hand on 2026-11-21, 11 match from the raw m2c text; switchr and
ffirst match 5 of the 6 tier-21-40 hand matches they come from (not 001D9D50, whose m2c arguments are wrong).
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
import asm_facts as AF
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
            for c in ("(s8 *)", "(s32)", "(s32)(s8 *)"):
                na = list(args); na[j] = c + "(" + a + ")"
                yield "cast", t[:st] + ", ".join(na) + t[k - 1:]


# ---------------------------------------------------------------- transforms driven by the original asm
CTX = {}          # per draft: stem, gcc, ins (original), calls, frame; mine_len/mine_frame/sp_diff for the best text
KEYW = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_ERROR", "asm"}


def fbody(t):
    """(start, end) of the target function's body, just inside its braces"""
    m = re.search(r"^[^\n;]*\b%s\([^;{]*\)\s*\{[ \t]*$" % CTX["stem"], t, re.M)
    if not m:
        return None
    s = m.end()
    d, k = 1, s
    while k < len(t) and d:
        d += {"{": 1, "}": -1}.get(t[k], 0)
        k += 1
    return s, k - 1


def c_calls(t):
    """[(name, args_start, args, end)] for the calls in the target body, in text order"""
    b = fbody(t)
    if not b:
        return []
    out = []
    for m in re.finditer(r"(?<![\w.>])([A-Za-z_]\w*)\(", t[b[0]:b[1]]):
        name = m.group(1)
        if name in KEYW or name in BASIC:
            continue
        st = b[0] + m.end()
        try:
            args, k = split_args(t, st)
        except Exception:
            continue
        out.append((name, st, args, k))
    return out


def ptr_vars(t):
    return set(re.findall(r"\*\s*([A-Za-z_]\w*)\s*(?:[;,)=\[]|__attribute)", t))


def is_ptr(e, pv):
    e = e.strip()
    if e.startswith(("&", '"')) or e == "NULL":
        return True
    if re.match(r"\(\s*[\w ]+\*+\s*\)", e):
        return True
    m = re.match(r"([A-Za-z_]\w*)\s*(?:$|[+-])", e)
    return bool(m and m.group(1) in pv)


def fmt_f(v):
    for n in range(1, 10):
        s = "%.*g" % (n, v)
        if struct.pack("<f", float(s)) == struct.pack("<f", v):
            break
    if "." not in s and "e" not in s and "inf" not in s and "nan" not in s:
        s += ".0"
    return s + "f"


def fmt_i(v, wide):
    if wide == "u64":
        return "0x%XULL" % v
    return str(v) if -16 <= v <= 16 else ("0x%X" % v if v >= 0 else str(v))


def zipped_calls(t):
    """{callee: [(c_call, orig_call)]} where a callee's C calls and its original jals pair up one to one"""
    cc = c_calls(t)
    res = {}
    for name in dict.fromkeys(c[0] for c in cc):
        a = callee_addr(name)
        if a is None:
            continue
        mine = [c for c in cc if c[0] == name]
        orig = [c for c in CTX["calls"] if c["target"] == a]
        if mine and len(mine) == len(orig):
            res[name] = list(zip(mine, orig))
    return res


def want_args(cargs, oc):
    """(ints, floats) the original sets up, filled from the C arguments (m2c lists ints first, then floats) and from
    constants the original builds; None when a missing argument is not a constant"""
    ni = max(oc["ints"]) + 1 if oc["ints"] else 0
    nf = max(oc["flts"]) + 1 if oc["flts"] else 0
    ints, flts = [], []
    for k in range(ni):
        if k < len(cargs):
            ints.append(cargs[k])
        else:
            info = oc["ints"].get(k)
            if not info or info["const"] is None:
                return None
            ints.append(fmt_i(info["const"], info["wide"]))
    rest = cargs[ni:]
    for k in range(nf):
        if k < len(rest):
            flts.append(flt(rest[k]))
        else:
            info = oc["flts"].get(k)
            if not info or info["const"] is None:
                return None
            flts.append(fmt_f(info["const"]))
    for k, info in oc["ints"].items():        # a 64-bit constant m2c printed as a 32-bit shift expression
        if k < len(ints) and info["wide"] == "u64" and info["const"] is not None and "<<" in ints[k]:
            ints[k] = fmt_i(info["const"], "u64")
    return ints, flts


def _ival(e):
    try:
        return int(e.strip().rstrip("ULul"), 0)
    except ValueError:
        return None


def aligned_args(cargs, oc):
    """like want_args, but slots the original fills with a constant or with one of our own parameters are matched
    against the C arguments in order, so a missing argument is inserted where it belongs and a stale extra one is
    skipped"""
    ni = max(oc["ints"]) + 1 if oc["ints"] else 0
    pn = CTX.get("params", [])
    ints, j = [], 0
    for k in range(ni):
        info = oc["ints"].get(k) or {}
        if info.get("param") is not None and info["param"] < len(pn):
            want = pn[info["param"]]
            if j < len(cargs) and cargs[j].strip() == want:
                j += 1
            ints.append(want)
        elif info.get("const") is not None:
            if j < len(cargs) and _ival(cargs[j]) == info["const"]:
                j += 1
            ints.append(fmt_i(info["const"], info.get("wide")))
        elif j < len(cargs):
            ints.append(cargs[j]); j += 1
        else:
            return None
    w = want_args(ints + cargs[j:], oc)
    return w


def new_decl(t, name, pairs):
    """prototype from the original: ints (kept type, s32, void *, s64, u64) then f32s; return type kept"""
    m = re.search(r"^(?!typedef|extern|static|#)([A-Za-z_][\w \t\*]*?)\b%s\s*\(([^()]*)\);[ \t]*$" % re.escape(name), t, re.M)
    if not m:
        return None
    w = want_args(pairs[0][0][2], pairs[0][1])
    if w is None:
        return None
    ia, fa = w
    pv = ptr_vars(t)
    old = [p.strip() for p in m.group(2).split(",")] if m.group(2).strip() not in ("", "void") else []
    ps = []
    for k, e in enumerate(ia):
        wd = pairs[0][1]["ints"].get(k, {}).get("wide")
        if wd:
            ps.append(wd)
        elif k < len(old) and old[k] != "..." and old[k] not in FLOATT:
            ps.append(old[k])
        else:
            ps.append("void *" if is_ptr(e, pv) else "s32")
    ps += ["f32"] * len(fa)
    d = "%s %s(%s);" % (m.group(1).strip(), name, ", ".join(ps) if ps else "void")
    return t[:m.start()] + d + t[m.end():] if d != m.group(0).strip() else None


def rewrite_calls(t, name, pairs, fn=None):
    edits = []
    for c, oc in pairs:
        w = (fn or want_args)(c[2], oc)
        if w is None:
            continue
        na = w[0] + w[1]
        if na != c[2]:
            edits.append((c[1], c[3], na))
    if not edits:
        return None
    for st, k, na in sorted(edits, reverse=True):
        t = t[:st] + ", ".join(na) + t[k - 1:]
    return t


def t_args(t):
    """call arguments and callee prototypes as the original sets them up: missing constants, floats in $f12..,
    s64 / u64 arguments, arguments m2c read from stale registers"""
    for name, pairs in zipped_calls(t).items():
        for tag, fn in (("args", want_args), ("align", aligned_args)):
            u = rewrite_calls(t, name, pairs, fn)
            if u:
                d = new_decl(u, name, pairs)
                if d:
                    yield tag + "+proto:" + name, d
                yield tag + ":" + name, u
        d = new_decl(t, name, pairs)
        if d:
            yield "proto2:" + name, d
        for c, oc in pairs:
            want = (max(oc["ints"]) + 1 if oc["ints"] else 0) + (max(oc["flts"]) + 1 if oc["flts"] else 0)
            if len(c[2]) > want:
                for j in range(len(c[2])):
                    na = c[2][:j] + c[2][j + 1:]
                    yield "dropArg:" + name, t[:c[1]] + ", ".join(na) + t[c[3] - 1:]


DECL = re.compile(r"^(?:struct\s*\{.*\}|[A-Za-z_][\w \t]*?[\w\*])\s*\**\s*[A-Za-z_]\w*\s*(\[[^\]]*\])*\s*"
                  r"(__attribute__\(\(aligned\(\d+\)\)\))?\s*;$")


def local_decls(t):
    """[(start, end, line)] of the declaration lines at the top of the target body"""
    b = fbody(t)
    if not b:
        return []
    out = []
    k = b[0] + 1
    for line in t[b[0] + 1:b[1]].split("\n"):
        s = line.strip()
        if s and (not DECL.match(s) or s.startswith(("return", "goto")) or "=" in s):
            break
        if s:
            out.append((k, k + len(line), line))
        k += len(line) + 1
    return out


def t_stack(t):
    """stack frame: resize local arrays and pad stack structs when the frame size differs; swap declarations when
    stack offsets differ"""
    decls = local_decls(t)
    if CTX["mine_frame"] != CTX["frame"]:
        diff = CTX["frame"] - CTX["mine_frame"]
        steps = [diff] + [d for d in (16, -16, 4, -4, 8, -8, 32, -32) if d != diff]
        for st, en, line in decls:
            m = re.search(r"\[(0x[0-9A-Fa-f]+|\d+)\]", line)
            if m and line.count("[") == 1:
                n = int(m.group(1), 0)
                esz = 1 if re.match(r"\s*[us]8\b", line) else (2 if re.match(r"\s*[us]16\b", line) else 4)
                for d in steps:
                    if d % esz == 0 and n + d // esz > 0:
                        yield "stack", t[:st] + line[:m.start(1)] + hex(n + d // esz) + line[m.end(1):] + t[en:]
            if line.strip().startswith("struct") and "}" in line:
                k = line.rindex("}")
                for d in steps:
                    if d > 0:
                        yield "stack", t[:st] + line[:k] + "u8 padZ%d[0x%X]; " % (line.count("padZ"), d) + line[k:] + t[en:]
    if CTX["sp_diff"]:
        for (s1, e1, l1), (s2, e2, l2) in zip(decls, decls[1:]):
            if e1 + 1 == s2:
                yield "declswap", t[:s1] + l2 + "\n" + l1 + t[e2:]


def t_loop(t):
    """m2c goto loops (`loop_N: if (C) { ...; goto loop_N; }`) as while / for loops (test at the bottom, as the
    original's leading `b` shows)"""
    for m in re.finditer(r"^(loop_\d+):\n([ \t]*)if \((.*)\) \{\n", t, re.M):
        lab, ind, cond = m.group(1), m.group(2), m.group(3)
        if t.count("goto %s;" % lab) != 1:
            continue
        d, k = 1, m.end()
        while k < len(t) and d:
            d += {"{": 1, "}": -1}.get(t[k], 0)
            k += 1
        lines = t[m.end():k - 1].rstrip().split("\n")
        if not lines or lines[-1].strip() != "goto %s;" % lab or t[k:].lstrip(" \t\n").startswith("else"):
            continue
        yield "while", t[:m.start()] + "%swhile (%s) {\n%s\n%s}" % (ind, cond, "\n".join(lines[:-1]), ind) + t[k:]
        # for loop: `v = init;` right before the label and `v += k;` / `v++;` as the last statement
        head = t[:m.start()].rstrip("\n")
        cut = head.rfind("\n") + 1
        pm = re.match(r"^[ \t]*(\w+) = ([^;]*);$", head[cut:])
        last = lines[-2].strip() if len(lines) >= 2 else ""
        lm = re.match(r"^(\w+) ([-+])= (.*);$", last)
        lp = re.match(r"^(\w+)(\+\+|--);$", last)
        if pm and (lm or lp) and pm.group(1) == (lm or lp).group(1):
            v = pm.group(1)
            if lm:
                inc = v + ("++" if lm.group(2) == "+" else "--") if lm.group(3) in ("1", "0x1") else \
                    "%s %s= %s" % (v, lm.group(2), lm.group(3))
            else:
                inc = v + lp.group(2)
            yield "for", head[:cut] + "%sfor (%s = %s; %s; %s) {\n%s\n%s}" % (
                ind, v, pm.group(2), cond, inc, "\n".join(lines[:-2]), ind) + t[k:]


FLIT = r"-?\d+\.\d*f"


def t_cmp(t):
    """compare and assignment spellings mwcc compiles differently: `x > 0.0f` / `0.0f < x`, `x < K` / `x <= K-1`,
    `x = x op y` / `x op= y`"""
    b = fbody(t)
    if not b:
        return
    sw = {"<": ">", ">": "<", "<=": ">=", ">=": "<="}
    for m in re.finditer(r"\(([^()]+?) (<=|>=|<|>) (%s)\)" % FLIT, t):
        yield "fcmp", t[:m.start()] + "(%s %s %s)" % (m.group(3), sw[m.group(2)], m.group(1)) + t[m.end():]
    for m in re.finditer(r"\((%s) (<=|>=|<|>) ([^()]+?)\)" % FLIT, t):
        yield "fcmp", t[:m.start()] + "(%s %s %s)" % (m.group(3), sw[m.group(2)], m.group(1)) + t[m.end():]
    for m in re.finditer(r" (<|>=|<=|>) (0x[0-9A-Fa-f]+|\d+)\)", t[b[0]:b[1]]):
        v = int(m.group(2), 0)
        op2, nv = {"<": ("<=", v - 1), ">=": (">", v - 1), "<=": ("<", v + 1), ">": (">=", v + 1)}[m.group(1)]
        if nv < 0:
            continue
        nvs = hex(nv).upper().replace("0X", "0x") if m.group(2).startswith("0x") else str(nv)
        yield "icmp", t[:b[0] + m.start()] + " %s %s)" % (op2, nvs) + t[b[0] + m.end():]
    for m in re.finditer(r"^([ \t]*)([^\n=]+?) = \2 ([-+*/&|^]|<<|>>) ([^\n;]+);$", t, re.M):
        yield "compound", t[:m.start()] + "%s%s %s= %s;" % (m.group(1), m.group(2), m.group(3), m.group(4)) + t[m.end():]


def t_widen(t):
    """narrow local temporaries declared as s32 (m2c types a loaded byte's temp as s8, mwcc then sign-extends it)"""
    for st, en, line in local_decls(t):
        m = re.match(r"^(\s*)(s8|u8|s16|u16) (\w+);$", line)
        if m:
            yield "widen", t[:st] + "%ss32 %s;" % (m.group(1), m.group(3)) + t[en:]


def t_nop(t):
    """stray nops: `asm { nop }` after one statement when ours is shorter than the original (mwcc only)"""
    if CTX["gcc"] or CTX["mine_len"] >= len(CTX["ins"]):
        return
    b = fbody(t)
    if not b:
        return
    k, n = b[0] + 1, 0
    for line in t[b[0] + 1:b[1]].split("\n"):
        e = k + len(line)
        s = line.strip()
        if n < 48 and (s.endswith(";") or s == "}") and not s.startswith(("return", "goto")) \
                and not DECL.match(s) and line[:1] in " \t":
            ind = re.match(r"^[ \t]*", line).group(0)
            if s == "}":
                yield "nop", t[:k] + ind + "    asm { nop }\n" + t[k:]
            else:
                yield "nop", t[:e + 1] + ind + "asm { nop }\n" + t[e + 1:]
            n += 1
        k = e + 1


def t_ptrdiff(t):
    """m2c's signed division for a pointer difference, `(((s32)p - (s32)&B) / N) + (((s32)p - (s32)&B) >> 0x1F)`,
    as `(T *)p - (T *)&B` with an N-byte struct T; `((E) << 0x20) >> 0x20` (an s64 argument) as E"""
    pat = re.compile(r"\(\(\(s32\)(\w+) - \(s32\)(&?\w+)\) / (\d+)\) \+ \(\(\(s32\)\1 - \(s32\)\2\) >> 0x1F\)")
    u = t
    sizes = set()
    for m in list(pat.finditer(t))[::-1]:
        n = int(m.group(3))
        sizes.add(n)
        u = u[:m.start()] + "((T_%d *)%s - (T_%d *)%s)" % (n, m.group(1), n, m.group(2)) + u[m.end():]
    if u == t:
        return
    u = re.sub(r"\(\(\((.*)\) << 0x20\) >> 0x20\)", r"(\1)", u)
    defs = "".join("typedef struct { s8 b[%d]; } T_%d;\n" % (n, n) for n in sorted(sizes))
    k = u.index("\n", u.index("#define NULL")) + 1 if "#define NULL" in u else 0
    yield "ptrdiff", u[:k] + defs + u[k:]


FABSF = """inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
"""


def t_fabs(t):
    """`fabsf(x)` (mwcc): no intrinsic in our mwcc, the original's `abs.s` comes from an inline asm helper"""
    if CTX["gcc"] or "fabsf(" not in t or re.search(r"\bfabsf\s*\([^;]*\)\s*\{", t):
        return
    if not any(op == "abs.s" for op, ops in CTX["ins"]):
        return
    u = re.sub(r"^(?:extern\s+)?(?:f32|float|f64|double)\s+fabsf\s*\([^()\n]*\);\n", "", t, flags=re.M)
    k = u.index("\n", u.index("#define NULL")) + 1 if "#define NULL" in u else 0
    yield "fabs", u[:k] + FABSF + u[k:]


def t_q128(t):
    """m2c reads `lq`/`sq` as 64-bit moves: `M2C_FIELD(x, long long *, K)` (K a multiple of 16) as `__int128 *`
    when the original has quadword loads or stores"""
    if not any(op in ("lq", "sq") and not any("(sp)" in o for o in ops) for op, ops in CTX["ins"]):
        return
    pat = re.compile(r"M2C_FIELD\(([^;]*?), (?:long long|s64|u64) \*, (0x[0-9A-Fa-f]+|\d+)\)")
    u = pat.sub(lambda m: "M2C_FIELD(%s, __int128 *, %s)" % (m.group(1), m.group(2))
                if int(m.group(2), 0) % 16 == 0 else m.group(0), t)
    if u != t:
        yield "q128", u


def t_switchr(t):
    """m2c's uninitialized switch result, `default: return (x == K) ? V : M2C_ERROR(unset $v0)` in a switch whose
    cases all return: `T r; switch (x) { case K: r = V; break; ... } return r;` (mwcc then emits the movz)"""
    b = fbody(t)
    if not b:
        return
    m = re.search(r"^([ \t]*)default:\s*\n[ \t]*return \((.+?) == (-?\w+)\) \? (.+?) : "
                  r"M2C_ERROR\(/\* Read from unset register \$v0 \*/\);\n", t[b[0]:b[1]], re.M)
    hm = re.search(r"^([^\n;]*?)\b%s\(" % CTX["stem"], t, re.M)
    if not m or not hm:
        return
    rt = hm.group(1).strip()
    if rt in ("void", ""):
        return
    st = b[0] + m.start()
    sw = t.rfind("switch (", b[0], st)
    if sw < 0:
        return
    ob = t.index("{", sw)
    d, e = 1, ob + 1
    while e < len(t) and d:
        d += {"{": 1, "}": -1}.get(t[e], 0)
        e += 1
    e -= 1
    if e < st:
        return
    ind = m.group(1)
    body = t[ob + 1:st]
    rest = t[b[0] + m.end():e]
    if rest.strip():
        return
    # each case's `return E;` -> `r = E; break;`
    nb = re.sub(r"^([ \t]*)return (.+);$", lambda mm: "%sr = %s;\n%sbreak;" % (mm.group(1), mm.group(2), mm.group(1)),
                body, flags=re.M)
    newc = "%scase %s:\n%s    r = %s;\n%s    break;\n" % (ind, m.group(3), ind, m.group(4), ind)
    # the extracted case in value order (as the source most likely had it), or last
    cases = [(mm.start(), mm.group(1)) for mm in re.finditer(r"^[ \t]*case (-?\w+):", nb, re.M)]
    try:
        kv = int(m.group(3), 0)
        pos = next((s0 for s0, c in cases if int(c, 0) > kv), len(nb))
    except ValueError:
        pos = len(nb)
    lead = "\n" if not nb.startswith("\n") else ""
    sw_ind = re.match(r"[ \t]*", t[t.rfind("\n", 0, sw) + 1:]).group(0)
    tail = "}\n%sreturn r;" % sw_ind
    after = t[e + 1:]
    # the function's own `return` that m2c may have left after the switch is dropped
    after = re.sub(r"^\s*\n?", "\n", after, count=1)
    def lsort(x):       # runs of fallthrough labels in value order (m2c prints them in jump-table order)
        def one(mm):
            ls = mm.group(0).rstrip("\n").split("\n")
            try:
                ls.sort(key=lambda l: int(re.search(r"case (-?\w+):", l).group(1), 0))
            except ValueError:
                pass
            return "\n".join(ls) + "\n"
        return re.sub(r"(?:^[ \t]*case -?\w+:\n){2,}", one, x, flags=re.M)
    for tag, cb in (("switchr", lsort(nb[:pos] + newc + nb[pos:])), ("switchr1", nb[:pos] + newc + nb[pos:]),
                    ("switchr2", nb + newc)):
        u = t[:ob + 1] + cb + sw_ind + tail + after
        # declaration of r at the top of the body
        first = u[b[0]:].lstrip("\n").split("\n", 1)[0].strip()
        u = u[:b[0]] + "\n    %s r;" % rt + ("" if DECL.match(first) else "\n") + u[b[0]:]
        yield tag, u


def sext_slots():
    """{callee address: {arg index: type}} for argument registers the original narrows right before every jal to
    that callee: dsll32/dsra32 16 (s16), 24 (s8), andi 0xFFFF (u16), andi 0xFF (u8)"""
    ins = CTX["ins"]
    last, res, seen = {}, {}, {}
    i = 0
    while i < len(ins):
        op, ops = ins[i]
        if op in ("jal", "jalr"):
            if i + 1 < len(ins):
                o2, p2 = ins[i + 1]
                if p2:
                    last[p2[0]] = (o2, p2)
            if op == "jal":
                a = int(ops[0], 0)
                kinds = {}
                for k, r in enumerate(AF.INTS):
                    w = last.get(r)
                    ty = None
                    if w and w[0] == "dsra32" and len(w[1]) == 3 and _ival(w[1][2]) in (16, 24):
                        ty = "s16" if _ival(w[1][2]) == 16 else "s8"
                    elif w and w[0] == "andi" and len(w[1]) == 3 and _ival(w[1][2]) in (0xFF, 0xFFFF):
                        ty = "u8" if _ival(w[1][2]) == 0xFF else "u16"
                    if ty:
                        kinds[k] = ty
                if a in seen:
                    res[a] = {k: v for k, v in res[a].items() if kinds.get(k) == v}
                else:
                    res[a] = kinds
                seen[a] = True
            last = {}
            i += 2
            continue
        if ops:
            last[ops[0]] = (op, ops)
        i += 1
    return {a: v for a, v in res.items() if v}


SEXT = re.compile(r"^\(\((.+)\) << (0x30|0x38|0x10|0x18|48|56|16|24)\) >> \2$|"
                  r"^\((.+) << (0x30|0x38|0x10|0x18|48|56|16|24)\) >> \4$")


def t_narrow(t, only=None):
    """callee parameters the original narrows at each call (`dsll32/dsra32 16` -> s16, ...): the callee's prototype
    gets the narrow type, m2c's shift pair `(x << 0x30) >> 0x30` in the call becomes plain `x`, and our own s64
    parameters (m2c's guess for the shifted ones) become s32"""
    sx = sext_slots()
    cc = c_calls(t)
    done = set()
    for name, st, args, k in cc:
        if name in done or (only and name != only):
            continue
        done.add(name)
        a = callee_addr(name)
        m = re.search(r"^(?!typedef|extern|static|#)([A-Za-z_][\w \t\*]*?)\b%s\s*\(([^()]*)\);[ \t]*$"
                      % re.escape(name), t, re.M)
        if a is None or not m:
            continue
        slots = dict(sx.get(a, {}))
        mine = [c for c in cc if c[0] == name]
        # slots m2c printed as shift pairs (only when the original's registers say nothing)
        for c in (mine if not slots else []):
            for j, e in enumerate(c[2]):
                mm = SEXT.match(e.strip())
                if mm:
                    sh = _ival(mm.group(2) or mm.group(4))
                    slots.setdefault(j, {48: "s16", 16: "s16", 56: "s8", 24: "s8"}[sh])
        if not slots:
            continue
        old = [p.strip() for p in m.group(2).split(",")] if m.group(2).strip() not in ("", "void") else []
        n = max(max(slots) + 1, len(old), max(len(c[2]) for c in mine))
        ps = []
        for j in range(n):
            if j in slots:
                ps.append(slots[j])
            elif j < len(old) and old[j] != "...":
                ps.append(old[j])
            else:
                ps.append("s32")
        d = "%s %s(%s);" % (m.group(1).strip(), name, ", ".join(ps))
        u = t[:m.start()] + d + t[m.end():]
        # unwrap the shift pairs in this callee's calls (text offsets after the declaration are shifted)
        delta = len(u) - len(t)
        edits = []
        for c in mine:
            na = []
            for e in c[2]:
                mm = SEXT.match(e.strip())
                na.append((mm.group(1) or mm.group(3)) if mm else e)
            if na != c[2]:
                edits.append((c[1] + (delta if c[1] > m.start() else 0), c[3] + (delta if c[1] > m.start() else 0), na))
        for s0, k0, na in sorted(edits, reverse=True):
            u = u[:s0] + ", ".join(na) + u[k0 - 1:]
        yield "narrow:" + name, u
        # our own s64 parameters -> s32 (the caller's parameters stay s32)
        fm = re.search(r"^([^\n;]*\b%s\()([^;{]*)(\)\s*\{)" % CTX["stem"], u, re.M)
        if fm and "s64" in fm.group(2):
            v = u[:fm.start(2)] + re.sub(r"\bs64\b", "s32", fm.group(2)) + u[fm.end(2):]
            yield "narrow+own:" + name, v
    if only is None and len(done) > 1:     # every callee at once, then our own parameters
        u = t
        for name in done:
            u = next((v for tag, v in t_narrow(u, name) if "+own" not in tag), u)
        fm = re.search(r"^([^\n;]*\b%s\()([^;{]*)(\)\s*\{)" % CTX["stem"], u, re.M)
        if fm and "s64" in fm.group(2):
            u = u[:fm.start(2)] + re.sub(r"\bs64\b", "s32", fm.group(2)) + u[fm.end(2):]
        if u != t:
            yield "narrow:all", u


def _ffirst(ps):
    """parameter list with the float ones first, and the permutation (new index -> old index)"""
    order = [i for i, p in enumerate(ps) if (re.findall(r"\w+", p) or [""])[0] in FLOATT] + \
            [i for i, p in enumerate(ps) if (re.findall(r"\w+", p) or [""])[0] not in FLOATT]
    return [ps[i] for i in order], order


def t_ffirst(t):
    """float parameters listed before the int ones (changes when mwcc loads $f12): in a callee's prototype, with
    its call arguments reordered to match, and in our own definition"""
    done = set()
    for name, st, args, k in c_calls(t):
        if name in done:
            continue
        done.add(name)
        m = re.search(r"^(?!typedef|extern|static|#)([A-Za-z_][\w \t\*]*?)\b%s\s*\(([^()]*)\);[ \t]*$"
                      % re.escape(name), t, re.M)
        if not m or m.group(2).strip() in ("", "void"):
            continue
        ps = [p.strip() for p in m.group(2).split(",")]
        if "..." in ps:
            continue
        nps, order = _ffirst(ps)
        if order == list(range(len(ps))) or not any(re.findall(r"\w+", p)[0] in FLOATT for p in ps):
            continue
        d = "%s %s(%s);" % (m.group(1).strip(), name, ", ".join(nps))
        u = t[:m.start()] + d + t[m.end():]
        delta = len(u) - len(t)
        ok = True
        edits = []
        for c in c_calls(t):
            if c[0] != name:
                continue
            if len(c[2]) != len(ps):
                ok = False
                break
            off = delta if c[1] > m.start() else 0
            edits.append((c[1] + off, c[3] + off, [c[2][i] for i in order]))
        if not ok:
            continue
        for s0, k0, na in sorted(edits, reverse=True):
            u = u[:s0] + ", ".join(na) + u[k0 - 1:]
        yield "ffirst:" + name, u
    fm = re.search(r"^([^\n;]*\b%s\()([^;{]*)(\)\s*\{)" % CTX["stem"], t, re.M)
    if fm and fm.group(2).strip() not in ("", "void"):
        ps = [p.strip() for p in fm.group(2).split(",")]
        nps, order = _ffirst(ps)
        if order != list(range(len(ps))):
            yield "ffirst:own", t[:fm.start(2)] + ", ".join(nps) + t[fm.end(2):]


BIGOFF = re.compile(r"M2C_FIELD\(([^,()]+(?:\([^()]*\))?), ([\w ]+?) \*, (0x[0-9A-Fa-f]+|\d+)\)")


def t_bigoff(t):
    """big constant offsets (>= 0x8000): m2c's byte-pointer arithmetic makes mwcc build the offset with lui/ori and
    add it; the original reached the field as a struct member (lui at, addu, negative 16-bit offset)"""
    def one(m):
        k = int(m.group(3), 0)
        if k < 0x8000:
            return m.group(0)
        return "((struct { s8 p[0x%X]; %s v; } *)(%s))->v" % (k, m.group(2), m.group(1))
    u = BIGOFF.sub(one, t)
    if u != t:
        yield "bigoff", u


TRANS = [t_proto, t_args, t_switchr, t_narrow, t_bigoff, t_ptrdiff, t_scale, t_unset, t_loop, t_stack, t_widen, t_cmp,
         t_nop, t_cast, t_fabs, t_q128, t_ffirst]
BEST = {t_args, t_stack, t_nop, t_cmp, t_narrow, t_ffirst}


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


def update_ctx(text, fl, tmp):
    o = P.compile_src(text, fl, tmp)
    mine = AF.disasm(P.elf_text(str(o))[0]) if o else []
    CTX["mine_len"] = len(mine)
    CTX["mine_frame"] = AF.frame(mine)
    sp = lambda ins: [ops[-1] for op, ops in ins if op == "addiu" and len(ops) == 3 and ops[1] == "sp" and ops[0] != "sp"]
    CTX["sp_diff"] = sp(mine) != sp(CTX["ins"])


def run(stem):
    try:
        return run1(stem)
    except Exception as e:          # one bad draft must not stop the pool
        return (stem, None, None, "error " + type(e).__name__, "")


def run1(stem):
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
    CTX.clear()
    CTX.update(stem=stem, gcc=bool(g))
    CTX["ins"] = AF.insns(addr)
    CTX["calls"] = AF.calls(CTX["ins"])
    CTX["frame"] = AF.frame(CTX["ins"])
    fm = re.search(r"^[^\n;]*\b%s\(([^;{]*)\)\s*\{" % stem, text, re.M)
    CTX["params"] = [(re.findall(r"\w+", p) or ["?"])[-1] for p in fm.group(1).split(",")
                     if fm and p.strip() not in ("", "void")] if fm else []
    tmp = Path(tempfile.mkdtemp())
    best = score_text(text, flags, addr, tmp)
    if best is None:
        return (stem, None, None, "nocompile", "")
    s0 = best[0]
    applied = []
    budget = int(os.environ.get("AUTO_BUDGET", "400"))     # candidate compiles per draft
    used = 0
    improved = True
    while improved and best[0] > 0 and used < budget:
        # greedy: take the first candidate that lowers the score, then start again from the first transform
        improved = False
        update_ctx(text, best[1], tmp)
        for tr in TRANS:
            top = None              # BEST transforms: try every candidate, keep the lowest score
            for tag, cand in tr(text):
                if cand == text:
                    continue
                used += 1
                r = score_text(cand, [best[1]], addr, tmp)
                if r and r[0] < best[0] and (top is None or r[0] < top[0][0]):
                    top = (r, cand, tag)
                    if tr not in BEST or r[0] == 0:
                        break
                if used >= budget:
                    break
            if top:
                best, text = top[0], top[1]
                applied.append(top[2])
                improved = True
            if improved or used >= budget:
                break
    if best[0] > 0 and applied:
        r = score_text(text, flags, addr, tmp)       # a fix can change which flag is best
        if r and r[0] < best[0]:
            best = r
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
