#!/usr/bin/env python3
"""Unattended overlay matcher (run inside WSL from the repo root).

  tools/ov_auto.py [--ovl NAME ...] [--max-size 0x400] [--hours H] [--perm-iters N] [--commit] [--dry]

For every unmatched overlay function (smallest first, VU0 code skipped):
  1. m2c draft (tools/m2c_batch.py helpers);
  2. rewrite in the style the matched overlays use (docs/progress.md):
     - raw addresses (`*(volatile T *)0x...`) become symbols `D_<addr>` (defined in config/ntsc-u/overlay_syms.txt),
     - m2c's guessed prototypes are replaced by the most common prototype among the matched overlay sources
       (this gives float parameters their real type and pointer parameters a non-void type);
  3. variant sweep: `#pragma opt_common_subs on/off` x volatile/plain symbols x -O1,p/-O2,p, then `asm { nop }` at each
     statement boundary when the original has a stray nop;
  4. a short permuter run (tools/permute.py mutations) on the best near-miss;
  5. a zero score is installed in src/overlays/<ovl>/, the overlay is linked with tools/link_overlay.py (missing
     symbols appended to overlay_syms.txt) and, with --commit, committed locally when the link is byte-identical.
     Anything else is rolled back.

Near-misses go to build/_ovauto/<ovl>/func_X.c with their score; the summary is build/_ovauto/summary.txt.
Every accepted result is verified against the original bytes by the link; nothing is pushed.
"""
import argparse, collections, random, re, subprocess, sys, tempfile, time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
_argv = sys.argv
sys.argv = [sys.argv[0], "--mwcc"]
import m2c_batch as M  # noqa: E402
import permute as P  # noqa: E402
import m2c_rewrite as R  # noqa: E402
import m2c_fixc  # noqa: E402
sys.argv = _argv
M.M2C = [x for x in M.M2C if x != "--no-casts"]  # with real prototypes the casts make pointer arguments compile

OUT = ROOT / "build/_ovauto"
SYMS = ROOT / "config/ntsc-u/overlay_syms.txt"
TRAILER = "Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>"
HDR = (ROOT / "src/overlays/gz_emr/func_01F26570.c").read_text()
HDR = HDR[:HDR.index("#define NULL")] + "#define NULL ((void *)0)\n"


def log(*a):
    s = " ".join(map(str, a))
    print(s, flush=True)
    with (OUT / "log.txt").open("a") as f:
        f.write(s + "\n")


# ---------------------------------------------------------------- prototypes from the matched overlay sources
PROTO_RE = re.compile(r"^((?:extern |static )?(?:const |volatile |unsigned |signed )*[A-Za-z_]\w*[ *]+"
                      r"(func_[0-9A-F]+)\(([^)]*)\));[ 	]*$", re.M)
PARAM_RE = re.compile(r"^(?:const |volatile |unsigned |signed )*[A-Za-z_]\w*[ *]*(?:[A-Za-z_]\w*)?$|^\.\.\.$")


BASE_TYPES = {"s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64", "void", "int", "short", "char",
              "float", "double", "long", "unsigned", "signed", "const", "volatile", "extern", "static", "M2C_UNK"}
TYPE_WORDS = BASE_TYPES - {"extern", "static", "const", "volatile"}


def normalize(proto):
    """drop parameter names and make every pointer parameter `s32 *`: m2c declares data as s32, and a typed (not
    void *) pointer keeps the original argument order (docs/progress.md)"""
    head, params = proto[:proto.index("(")], proto[proto.index("(") + 1:proto.rindex(")")]
    out = []
    for p in params.split(","):
        p = p.strip()
        if p in ("", "void", "..."):
            out.append(p)
            continue
        if "*" in p:
            out.append("s32 *")
            continue
        ws = p.split()
        while len(ws) > 1 and ws[-1] not in TYPE_WORDS:
            ws.pop()
        out.append(" ".join(ws))
    return "%s(%s)" % (head, ", ".join(out))


def norm_any(proto):
    """normalize a prototype from any source: pointers become `s32 *`, unknown scalar types `s32`"""
    head, params = proto[:proto.index("(")], proto[proto.index("(") + 1:proto.rindex(")")]
    name = re.search(r"(func_[0-9A-F]+)\s*$", head).group(1)
    ret = head[:head.rindex(name)].strip()
    if "*" in ret:
        ret = "s32 *"
    elif not set(ret.split()) <= TYPE_WORDS:
        ret = "s32"
    out = []
    for p in params.split(","):
        p = p.strip()
        if p in ("", "void", "..."):
            out.append(p)
        elif "*" in p:
            out.append("s32 *")
        else:
            ws = [w for w in p.split() if w in TYPE_WORDS or w in ("const", "volatile")]
            out.append(" ".join(ws) if any(w in TYPE_WORDS for w in ws) else "s32")
    name = "func_%X" % int(name[5:], 16)
    return "%s %s(%s);" % (ret, name, ", ".join(out))


def proto_db():
    """real prototypes from the beta debug symbols (build/m2c_ctx.h) first, then the most common one among the
    matched overlay sources"""
    db = {}
    ctx = ROOT / "build/m2c_ctx.h"
    if ctx.exists():
        for m in re.finditer(r"^[A-Za-z_][\w \*]*?(func_[0-9A-F]+)\(([^;{]*)\);", ctx.read_text(), re.M):
            try:
                db["func_%X" % int(m.group(1)[5:], 16)] = norm_any(m.group(0)[:-1])
            except Exception:
                pass
    cnt = collections.defaultdict(collections.Counter)
    for f in (ROOT / "src/overlays").glob("*/*.c"):
        for m in PROTO_RE.finditer(f.read_text()):
            name, params = m.group(2), m.group(3).strip()
            if name in db or (params in ("", "void") and "f32" not in m.group(1)):
                continue
            if not all(PARAM_RE.match(p.strip()) for p in params.split(",")):
                continue
            words = set(re.findall(r"[A-Za-z_]\w*", m.group(1).replace(name, "")))
            if not words <= BASE_TYPES:
                continue
            cnt[name][normalize(m.group(1).strip())] += 1
    for k, v in cnt.items():
        db[k] = v.most_common(1)[0][0] + ";"
    return db


# ---------------------------------------------------------------- rewriting m2c output
OP_TYPES = {"lw": "s32", "sw": "s32", "lh": "s16", "sh": "s16", "lhu": "u16", "lb": "s8", "sb": "s8", "lbu": "u8",
            "lwc1": "f32", "swc1": "f32", "ld": "s64", "sd": "s64"}
ASM_TYPES = {}


def asm_types(body):
    """type of each absolute address the function loads or stores, from the access instruction"""
    res, hi = {}, {}
    for l in body.split("\n"):
        m = re.search(r"lui\s+\$(\w+), \(0x([0-9A-F]+) >> 16\)", l)
        if m:
            hi[m.group(1)] = int(m.group(2), 16)
            continue
        m = re.search(r"\*/\s+(\w+)\s+\$\w+, \(0x([0-9A-F]+) & 0xFFFF\)\(\$(\w+)\)", l)
        if m and m.group(1) in OP_TYPES:
            res.setdefault(int(m.group(2), 16), OP_TYPES[m.group(1)])
            continue
        m = re.search(r"\*/\s+(\w+)\s+\$\w+, (-?0x[0-9A-F]+)\(\$(\w+)\)", l)
        if m and m.group(1) in OP_TYPES and m.group(3) in hi:
            res.setdefault((hi[m.group(3)] + int(m.group(2), 16)) & 0xFFFFFFFF, OP_TYPES[m.group(1)])
    return res


def symbolize(c, vol=True):
    """*(volatile T *)0xADDR -> D_ADDR with an extern declaration (main and overlay range)."""
    decls = {}

    def rep(m):
        t, a = m.group(2).strip(), int(m.group(3), 16)
        n = ("D_%08X" if a >= 0x1F00000 else "D_%X") % a
        decls.setdefault(n, ASM_TYPES.get(a, t))
        return n
    c = re.sub(r"\*\((volatile )?([\w ]+?(?: ?\*)*) \*\)(0x[0-9A-Fa-f]+)\b", rep, c)
    lines = ["extern %s%s %s;" % ("volatile " if vol else "", t, n) for n, t in sorted(decls.items())]
    return c, lines


def arrays(c):
    """scalar `extern T D_x;` as `extern T D_x[];` (uses as D_x[0], &D_x as D_x): mwcc addresses small scalar
    externs through $gp, the original through lui/lo like an array"""
    for m in re.findall(r"^extern (?:volatile )?[\w ]*?\w (D_\w+);$", c, re.M):
        c = re.sub(r"^(extern [^\n]* %s);$" % m, r"\1[];", c, flags=re.M)
        c = re.sub(r"(?<![\w>.])%s\b(?![\[\w])" % m, m + "[0]", c)
        c = re.sub(r"(^extern [^\n]* %s)\[0\]\[\];$" % m, r"\1[];", c, flags=re.M)
        c = c.replace("&%s[0]" % m, m)
    return c


def frame_local(c, body):
    """the top `s32 spNN;` whose address is passed on is a buffer up to the end of the frame (the callee fills it):
    `s32 spNN[(frame - NN) / 4]`, so mwcc keeps the original frame size"""
    m = re.search(r"addiu\s+\$sp, \$sp, -(0x[0-9A-F]+)", body)
    locs = re.findall(r"^    s32 (sp([0-9A-F]+));$", c, re.M)
    if not m or not locs:
        return c
    name, off = max(locs, key=lambda x: int(x[1], 16))
    n = (int(m.group(1), 16) - int(off, 16)) // 4
    if n < 2 or not re.search(r"&%s\b" % name, c) or re.search(r"\b%s\b(?! = )(?!;)" % name, c.replace("&" + name, "")):
        return c
    c = c.replace("    s32 %s;" % name, "    s32 %s[%d];" % (name, n), 1)
    return re.sub(r"\b%s = " % name, "%s[0] = " % name, c.replace("&" + name, name))


def fix_protos(c, db):
    """replace m2c's prototypes of known functions; drop its declarations of the symbols we declare ourselves"""
    def rep(m):
        name = m.group(2)
        return db.get(name, m.group(0))
    return PROTO_RE.sub(rep, c)


def fix_nested_cases(c):
    """m2c nests a fallthrough state machine: `if (ok) { ...; case N: ... }`. The sources write
    `if (!ok) break; ...; case N: ...` (docs/progress.md, ST()). Rewrite every `if` whose block holds a case label at
    the if's own indentation, innermost first."""
    for _ in range(40):
        ls = c.split("\n")
        done = False
        for i, l in enumerate(ls):
            m = re.match(r"^( +)if \((.*)\) \{$", l)
            if not m:
                continue
            ind = m.group(1)
            j = next((k for k in range(i + 1, len(ls)) if ls[k] == ind + "}" or ls[k].startswith(ind + "} else")), None)
            if j is None or ls[j] != ind + "}":
                continue
            inner = ls[i + 1:j]
            if not any(re.match(r"^%s(case [^:]+|default):$" % ind, x) for x in inner):
                continue
            body = [x[4:] if x.startswith(ind + "    ") else x for x in inner]
            ls[i:j + 1] = ["%sif (!(%s)) {" % (ind, m.group(2)), ind + "    break;", ind + "}"] + body
            c = "\n".join(ls)
            done = True
            break
        if not done:
            return c
    return c


def fix_compound(c):
    """`x = (T) (x OP y);` and `x = x OP y;` -> `x OP= y;` (m2c spells out compound assignments; the operand order
    of the resulting add/or differs)"""
    def balanced(s):
        d = 0
        for ch in s:
            d += (ch == "(") - (ch == ")")
            if d < 0:
                return False
        return d == 0

    def rep(m):
        lhs, op, rhs = m.group(2), m.group(5), m.group(6)
        if m.group(4) and rhs.endswith(")"):
            rhs = rhs[:-1]  # the parenthesis that closes `(lhs OP rhs)`
        if not balanced(rhs) or not balanced(lhs):
            return m.group(0)
        return "%s%s %s= %s;" % (m.group(1), lhs, op, rhs)
    return re.sub(r"^(\s*)(\S(?:.*?\S)?) = (\([\w ]+\) )?(\()?\2 ([+\-*/|&^]) (.+);$", rep, c, flags=re.M)


def fix_switch(c):
    """m2c lays out `switch` state machines with a shared `default: return 0;` block that the cases reach with
    `goto` (or by falling through); the sources use `break` and a `return 0;` after the switch"""
    m = re.search(r"\n(?:(block_\d+):\n)?(\s+)default:\n\s+return 0;\n", c)
    if not m:
        return c
    lab, ind = m.group(1), m.group(2)
    c = c.replace(m.group(0), "\n%s    break;\n" % ind)
    if lab:
        c = re.sub(r"goto %s;" % lab, "break;", c)
    end = "    }\n}"
    i = c.rindex(end)
    return c[:i] + "    }\n    return 0;\n}" + c[i + len(end):]


def build(c, db, cse, vol, nop_at=None, comp=False):
    c = fix_switch(fix_nested_cases(c))
    if comp:
        c = fix_compound(c)
    body, decls = symbolize(c, vol)
    body = fix_protos(body, db)
    # declarations m2c emits for symbols we now declare (extern M2C_UNK D_...) would clash
    names = {re.search(r"(D_\w+);", d).group(1) for d in decls}
    body = "\n".join(l for l in body.split("\n")
                     if not (l.startswith("extern ") and re.search(r"\b(%s);" % "|".join(names), l))) if names else body
    # m2c leaves out declarations of functions it found in the context: add the known prototype of every callee
    declared = set(re.findall(r"^[^ \n][^\n]*\b(func_[0-9A-F]+)\(", body, re.M))
    for name in sorted(set(re.findall(r"\b(func_[0-9A-F]+)\(", body)) - declared):
        if name in db:
            decls.append(db[name])
    pre = "#pragma opt_common_subs on\n" if cse else ""
    out = pre + "\n".join(decls) + "\n" + body
    if nop_at is not None:
        ls = out.split("\n")
        ls.insert(nop_at + 1, "    asm { nop }")
        out = "\n".join(ls)
    return out


def mw_errors(text, tmp):
    c, o = tmp / "chk.c", tmp / "chk.o"
    c.write_text(text)
    r = subprocess.run(["env", "MWCIncludes=include", "tools/wibo-x86_64", "tools/mwcps2/mwccps2.exe", "-O1,p", "-c",
                        str(c), "-o", str(o)], cwd=ROOT, capture_output=True, text=True)
    out = r.stdout + r.stderr
    errs = []
    for m in re.finditer(r"#\s+(\d+): (.*)\n#\s+Error:.*\n((?:#\s{3,}.*\n)*)", out):
        errs.append((int(m.group(1)) - 1, m.group(2), m.group(3)))
    return errs


def compile_fix(text, tmp, rounds=8):
    """make a draft with borrowed prototypes compile: pad calls that pass fewer arguments than the prototype has
    (m2c misses register arguments that were set earlier), and fall back to m2c's own declaration for a function
    whose borrowed prototype still conflicts (a void return used as a value, a type clash)"""
    for _ in range(rounds):
        errs = mw_errors(text, tmp)
        if not errs:
            return text
        lines = text.split("\n")
        changed = False
        for n, src, msg in errs:
            if not 0 <= n < len(lines):
                continue
            flat = re.sub(r"\n#\s*", " ", msg)
            m = re.search(r"'(func_[0-9A-F]+)\(([^)]*)\)' does not match\s*'func_[0-9A-F]+\(([^)]*)\)'", flat)
            if m:
                have, want = len([x for x in m.group(2).split(",") if x.strip()]), len(m.group(3).split(","))
                if want > have:
                    lines[n] = re.sub(r"(%s\((?:[^()]|\([^()]*\))*)\)" % m.group(1),
                                      lambda x: x.group(1) + ", 0" * (want - have) + ")", lines[n], count=1)
                    changed = True
                    continue
            for name in set(re.findall(r"func_[0-9A-F]{6,8}", lines[n])):
                for i, l in enumerate(lines):
                    if re.match(r"^[^ ].*\b%s\(.*\);$" % name, l) and l != "M2C_UNK %s();" % name:
                        lines[i] = "M2C_UNK %s();" % name
                        changed = True
        if not changed:
            return text
        text = "\n".join(lines)
    return text


# ---------------------------------------------------------------- per-overlay setup and scoring
def set_overlay(ovl):
    cfg = (ROOT / ("config/ntsc-u/overlays/%s.yaml" % ovl)).read_text()
    P.ROM = (ROOT / re.search(r"target_path: (\S+)", cfg).group(1)).read_bytes()
    P.LOAD_VRAM, P.LOAD_OFF, P.OVL = int(re.search(r"vram: (0x[0-9a-f]+)", cfg).group(1), 16), 0x40, ovl
    M.OVL = ovl
    M.DST_OK = ROOT / "src/overlays" / ovl
    M.DST_NM = ROOT / "src/overlays_nonmatching" / ovl


def score(text, flag, addr, tmp):
    o = P.compile_src(text, flag, tmp)
    return P.score(o, addr) if o else None


def unmatched(ovl, max_size):
    t = (ROOT / ("asm/ntsc-u/overlays/%s/text.s" % ovl)).read_text()
    res = []
    defined = set()  # functions defined by any matched file, including static helpers inside a caller's file
    for c in (ROOT / "src/overlays" / ovl).glob("func_*.c"):
        defined.add(c.stem)
        defined.update(re.findall(r"^[^\s#/].*\b(func_[0-9A-F]{8})\([^;]*\)\s*\{", c.read_text(), re.M))
    for m in re.finditer(r"nonmatching (func_([0-9A-F]{8})), (0x[0-9A-F]+)\n(.*?)endlabel \1", t, re.S):
        name, a, size, body = m.group(1), m.group(2), int(m.group(3), 16), m.group(4)
        if name in defined or size > max_size:
            continue
        if re.search(r"lqc2|sqc2|\$vf\d|vcallms", body):
            continue
        stray = bool(re.search(r"\*/\s+(?:sw|sb|sh|swc1|addiu|or|and|jal)\s[^\n]*\n[^\n]*\*/\s+nop\n\s*\.L", body))
        res.append((size, a, stray))
    return sorted(res)


# ---------------------------------------------------------------- one function
def write_ctx(db):
    """m2c context: the typedefs plus every known prototype, so m2c decodes float and pointer arguments correctly"""
    p = OUT / "ctx.h"
    lines = [l for l in M.PRELUDE.split(chr(10)) if l.startswith("typedef")]
    lines += sorted(db.values())
    p.write_text(chr(10).join(lines) + chr(10))
    return p


CTX = None


def attempt(ovl, a, stray, db, tmp, perm_iters):
    global CTX, ASM_TYPES
    addr = int(a, 16)
    t = (ROOT / ("asm/ntsc-u/overlays/%s/text.s" % ovl)).read_text()
    i = t.index("glabel func_" + a)
    body = t[i:t.index("endlabel func_" + a, i)]
    ASM_TYPES = asm_types(body)
    # `mfc1 rX` directly followed by a use of rX: the original toolchain had no hazard nop there (tools/mwcc_post.py)
    sfx = " --orig-mfc1" if re.search(r"mfc1\s+\$(\w+), \$f\d+\n[^\n]*\*/\s+(?!nop\b)[^\n]*\$\1\b", body) else ""
    if CTX is None:
        CTX = write_ctx(db)
    raw = M.run_m2c(a, tmp, ["--context", str(CTX)]) or M.run_m2c(a, tmp)
    if not raw:
        return None, "m2c-fail", None
    c = m2c_fixc.arg5(M.clean(raw), body)  # 5th arguments ($t0) m2c reads as unset
    c = M.mw_fix(c, tmp)
    c = c[len(M.PRELUDE):] if c.startswith(M.PRELUDE) else c
    best = None
    sws = [c] + ([R.switches(c)] if R.switches(c) != c else [])  # chains of == on one variable as a switch
    for c in sws:
      for comp in (False, True):
        for cse in (True, False):
            for vol in (True, False):
                text = compile_fix(HDR + build(c, db, cse, vol, comp=comp), tmp)
                for tx in (text, arrays(text), arrays(frame_local(text, body))):
                    for fl in ("-O1,p" + sfx, "-O2,p" + sfx):
                        sc = score(tx, fl, addr, tmp)
                        if sc is not None and (best is None or sc < best[0]):
                            best = (sc, fl, tx, (cse, vol, comp, c))
                        if sc == 0:
                            return best, "ok", None
    if best is None:
        return None, "no-compile", None
    if stray and best[0] > 0:
        cse, vol, comp, c = best[3]
        lines = build(c, db, cse, vol, comp=comp).split("\n")
        for i, l in enumerate(lines):
            if not l.rstrip().endswith(";") or not l.startswith("    "):
                continue
            text = compile_fix(HDR + build(c, db, cse, vol, nop_at=i, comp=comp), tmp)
            sc = score(text, best[1], addr, tmp)
            if sc is not None and sc < best[0]:
                best = (sc, best[1], text, best[3])
                if sc == 0:
                    return best, "ok-nop", None
    if perm_iters and 0 < best[0] <= 40:
        cur = best
        rnd = random.Random(addr)
        for _ in range(perm_iters):
            random.seed(rnd.random())
            try:
                cand = P.mutate(cur[2])
            except Exception:
                continue
            if not cand or cand == cur[2]:
                continue
            sc = score(cand, cur[1], addr, tmp)
            if sc is not None and sc <= cur[0]:
                cur = (sc, cur[1], cand, cur[3])
                if sc == 0:
                    return cur, "ok-perm", None
        best = cur
    return best, "miss", None


# ---------------------------------------------------------------- install, link, commit
def link(ovl):
    r = subprocess.run([sys.executable, "tools/link_overlay.py", ovl], cwd=ROOT, capture_output=True, text=True)
    return r.stdout + r.stderr


def install(ovl, a, text, flag, commit):
    dst = ROOT / "src/overlays" / ovl / ("func_%s.c" % a)
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text("/* CFLAGS: %s */\n" % flag + text)
    syms_before = SYMS.read_text()
    out = link(ovl)
    for _ in range(30):
        new = sorted(set(re.findall(r"undefined references? to .(D_[0-9A-F]+)", out)))
        new = [s for s in new if not re.search(r"^%s =" % s, SYMS.read_text(), re.M)]
        if not new:
            break
        with SYMS.open("a") as f:
            for s in new:
                f.write("%s = 0x%X;\n" % (s, int(s[2:], 16)))
        out = link(ovl)
    last = out.strip().split("\n")[-1] if out.strip() else ""
    if not last.startswith("OK"):
        dst.unlink()
        SYMS.write_text(syms_before)
        link(ovl)  # rebuild without the file so later links start from a clean state
        return False, last
    if commit:
        subprocess.run(["git", "add", str(dst), str(SYMS)], cwd=ROOT)
        subprocess.run(["git", "commit", "-q", "-m", "Match %s func_%s (tools/ov_auto.py)\n\n%s" % (ovl, a, TRAILER)],
                       cwd=ROOT)
    return True, last


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--ovl", nargs="*")
    ap.add_argument("--max-size", type=lambda s: int(s, 0), default=0x400)
    ap.add_argument("--hours", type=float, default=8.0)
    ap.add_argument("--perm-iters", type=int, default=300)
    ap.add_argument("--commit", action="store_true")
    ap.add_argument("--dry", action="store_true", help="score only, install nothing")
    args = ap.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    ovls = args.ovl or sorted(p.name for p in (ROOT / "asm/ntsc-u/overlays").iterdir() if p.is_dir())
    db = proto_db()
    log("== ov_auto start", time.strftime("%Y-%m-%d %H:%M"), "prototypes:", len(db))
    work = []
    for ovl in ovls:
        for size, a, stray in unmatched(ovl, args.max_size):
            work.append((size, ovl, a, stray))
    work.sort()
    log("candidates:", len(work))
    deadline = time.time() + args.hours * 3600
    tmp = Path(tempfile.mkdtemp())
    stats = collections.Counter()
    near = []
    for size, ovl, a, stray in work:
        if time.time() > deadline:
            log("time budget used up")
            break
        set_overlay(ovl)
        try:
            best, status, _ = attempt(ovl, a, stray, db, tmp, args.perm_iters)
        except Exception as e:  # keep going on any tool error
            log(ovl, a, "error", repr(e)[:200])
            stats["error"] += 1
            continue
        if best is None:
            log(ovl, a, hex(size), status)
            stats[status] += 1
            continue
        sc, fl, text = best[0], best[1], best[2]
        if sc == 0 and not args.dry:
            ok, msg = install(ovl, a, text, fl, args.commit)
            log(ovl, a, hex(size), status, "INSTALLED" if ok else "link-fail: " + msg)
            stats["installed" if ok else "link-fail"] += 1
            if ok:
                continue
        else:
            log(ovl, a, hex(size), status, "score", sc)
            stats[status] += 1
        d = OUT / ovl
        d.mkdir(exist_ok=True)
        (d / ("func_%s.c" % a)).write_text("/* CFLAGS: %s */\n/* ov_auto score %d */\n" % (fl, sc) + text)
        near.append((sc, ovl, a, size))
    near.sort()
    with (OUT / "summary.txt").open("w") as f:
        f.write("ov_auto %s\n%s\n\nnear-misses (score, overlay, function, size):\n" %
                (time.strftime("%Y-%m-%d %H:%M"), dict(stats)))
        for sc, ovl, a, size in near:
            f.write("%4d %s func_%s %s\n" % (sc, ovl, a, hex(size)))
    log("== done", dict(stats))


if __name__ == "__main__":
    main()
