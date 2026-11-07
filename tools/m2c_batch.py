#!/usr/bin/env python3
"""Run m2c (build/m2c) on gcc-region functions and try its C output through ee-gcc.

  m2c_batch.py ID...           ids are 8-hex function addresses
  m2c_batch.py --zero          the ids in build/_zero_ids.txt
  --ctx                        also try m2c with build/m2c_ctx.h (tools/m2c_ctx.py) as context
  --rewrite                    on a miss, also try tools/passthru.py, tools/narrow.py and tools/m2c_rewrite.py rewrites

m2c is used as a local helper only; every result is accepted only if the compiled object is byte-identical.
Matches are written to src/main, near misses (score <= 16) to src/nonmatching with a CC header.
"""
import os, re, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P

M2C = ["build/m2c/venv/bin/python", "build/m2c/src/m2c.py", "--target", "mipsee-gcc-c", "--valid-syntax",
       "--no-casts", "--comment-style", "none", "--stop-on-error"]
OVL = sys.argv[sys.argv.index("--overlay") + 1] if "--overlay" in sys.argv else None
MWCC = "--mwcc" in sys.argv or OVL is not None
# score up to which a miss is kept as a near-miss (--park-max N; large functions are worth keeping further out)
PARK_MAX = int(sys.argv[sys.argv.index("--park-max") + 1]) if "--park-max" in sys.argv else 16
FLAGS = ["-O2,p", "-O1,p", "-O2,s"] if MWCC else ["-O2 -G8", "-O1 -G8", "-O3 -G8", "-O2 -G0"]
if MWCC:
    M2C[M2C.index("mipsee-gcc-c")] = "mipsee-mwcc-c"

DST_OK, DST_NM = ROOT / "src/main", ROOT / "src/nonmatching"
if OVL:
    DST_OK, DST_NM = ROOT / "src/overlays" / OVL, ROOT / "src/overlays_nonmatching" / OVL
    DST_OK.mkdir(parents=True, exist_ok=True)
    DST_NM.mkdir(parents=True, exist_ok=True)
    _cfg = (ROOT / ("config/ntsc-u/overlays/%s.yaml" % OVL)).read_text()
    P.ROM = (ROOT / re.search(r"target_path: (\S+)", _cfg).group(1)).read_bytes()
    P.LOAD_VRAM, P.LOAD_OFF = int(re.search(r"vram: (0x[0-9a-f]+)", _cfg).group(1), 16), 0x40

PRELUDE = """typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
"""


# the context minus its typedef lines (PRELUDE has those)
_ctx = ROOT / "build/m2c_ctx.h"
CTX = "\n".join(_ctx.read_text().split("\n")[3:]) if _ctx.exists() else ""


def asm_text():
    return (ROOT / ("asm/ntsc-u/overlays/%s/text.s" % OVL if OVL else "asm/ntsc-u/text.s")).read_text()


def orig_size(a):
    m = re.search(r"nonmatching func_%s, (0x[0-9A-Fa-f]+)" % a, asm_text())
    return int(m.group(1), 16)


def asm_of(a):
    t = (ROOT / ("asm/ntsc-u/overlays/%s/text.s" % OVL if OVL else "asm/ntsc-u/text.s")).read_text()
    m = re.search(r"nonmatching func_%s, (0x[0-9A-Fa-f]+)\n" % a, t)
    i = t.find("endlabel func_" + a, m.end())
    out = ["glabel func_%s" % a]
    body = t[m.start():i]
    for l in body.split("\n"):
        mm = re.match(r"\s*/\*.*?\*/\s+(.*)", l)
        if mm:
            out.append("    " + mm.group(1))
        elif l.strip().startswith(".L"):
            out.append(l.strip())
        elif l.strip().startswith("jlabel "):   # switch case targets
            out.append(l.strip()[7:] + ":")
    # the jump tables the function reads, so m2c can rebuild the switch
    tables = sorted(set(re.findall(r"%hi\((jtbl_[0-9A-F]{8})\)", body)))
    if tables:
        out.append(".section .rodata")
        for j in tables:
            out.append("glabel " + j)
            out += ["    .word " + w for w in jtbl_words(j)]
        out.append(".section .text")
    return "\n".join(out) + "\n"


_rodata = {}


def jtbl_words(name):
    """the .word entries of a jump table in the split rodata (main executable or overlay)"""
    p = ROOT / ("asm/ntsc-u/overlays/%s/rodata.s" % OVL if OVL else "asm/ntsc-u/data/rodata.rodata.s")
    if p not in _rodata:
        _rodata[p] = p.read_text() if p.exists() else ""
    t = _rodata[p]
    s = t.find("dlabel " + name)
    e = t.find("enddlabel " + name, s)
    return re.findall(r"\.word (\S+)", t[s:e]) if s >= 0 else []


def run_m2c(a, tmp, extra=()):
    s = tmp / ("func_%s.s" % a)
    s.write_text(asm_of(a))
    r = subprocess.run(M2C + list(extra) + [str(s)], capture_output=True, text=True)
    return r.stdout if r.returncode == 0 else None


def variants(a):
    """m2c option sets that change the shape of the C it emits (conditions, variable reuse, gotos)."""
    v = [[]]
    if "--variants" not in sys.argv and "--ctx" not in sys.argv:
        return v
    regs = sorted(set(re.findall(r"\$(s[0-7])\b", asm_of(a))))
    if "--ctx" in sys.argv:
        return [[], ["--context", "build/m2c_ctx.h"]]
    v += [["--no-andor"], ["--gotos-only"]]
    if regs:
        v += [["--reg-vars", ",".join(regs)], ["--no-andor", "--reg-vars", ",".join(regs)]]
    return v


def clean(c, frame=None, width="s32"):
    """frame: size of the stack array that stands in for m2c's bare `sp` (None: leave as is)."""
    c = re.sub(r"^(\S+ \w+)\([^)]*\);", lambda m: m.group(1) + "();" if "(" in m.group(0) else m.group(0), c, flags=re.M)
    c = c.replace("s128", "long long")
    c = re.sub(r"\bvoid \*", "s8 *", c)   # m2c does byte arithmetic on void * (a gcc extension mwcc rejects)
    c = re.sub(r"&(\w+) \| ", r"(s32)&\1 | ", c)
    c = re.sub(r"\*(0x[0-9A-Fa-f]+)\b", r"*(volatile %s *)\1" % width, c)
    c = re.sub(r"(^\s*|= |\(|, )\*\(([\w ]+ [+-] [\w ]+)\)", lambda m: "%s*(%s *)(%s)" % (m.group(1), width, m.group(2)), c, flags=re.M)
    if frame is not None and re.search(r"\bsp\b", c):
        c = re.sub(r"(func_[0-9A-F]{8}\([^)]*\) \{\n)", lambda m: m.group(1) + "    s8 sp[%d];\n" % frame, c, count=1)
    return PRELUDE + c


def frame_size(a):
    m = re.search(r"addiu\s+\$sp, \$sp, -(0x[0-9A-Fa-f]+|\d+)", asm_of(a))
    return int(m.group(1), 0) if m else 0


# for compiling, prototypes lose their parameter lists unless a float is involved: m2c's argument types are guesses
# (an int where the callee takes a pointer), and mwcc rejects those conversions in C; the call code is the same
CTX_C = re.sub(r"^(?!extern)([^\n(]*\bfunc_[0-9A-F]{8})\(([^)\n]*)\);$",
               lambda m: m.group(0) if re.search(r"float|double|f32|f64", m.group(0)) else m.group(1) + "();",
               CTX, flags=re.M)


def mw_fix(text, tmp, rounds=6):
    """Compile with mwcc and add casts where it rejects an implicit int/pointer conversion in an assignment or return."""
    c, o = tmp / "fix.c", tmp / "fix.o"
    for _ in range(rounds):
        c.write_text(text)
        r = subprocess.run(["env", "MWCIncludes=include", "tools/wibo-x86_64", "tools/mwcps2/mwccps2.exe", "-O2,p",
                            "-c", str(c), "-o", str(o)], capture_output=True, text=True)
        m = re.search(r"#\s+(\d+): .*\n#\s+Error:\s*\^+\n#\s+illegal implicit conversion from '[^']*' to\s*(?:\n#\s+)?'([^']*)'",
                      r.stdout + r.stderr)
        if not m:
            return text
        lines = text.split("\n")
        n, ty = int(m.group(1)) - 1, m.group(2)
        if not 0 <= n < len(lines):
            return text
        l = lines[n]
        f = re.sub(r"^(\s*(?:[^=;]*[^=!<>+\-*/%&|^])= )(.+);$", lambda x: "%s(%s)(%s);" % (x.group(1), ty, x.group(2)), l)
        if f == l:
            f = re.sub(r"^(\s*return )(.+);$", lambda x: "%s(%s)(%s);" % (x.group(1), ty, x.group(2)), l)
        if f == l:
            return text
        lines[n] = f
        text = "\n".join(lines)
    return text


def parked_score(a, tmp):
    """score of the near-miss file already parked for this function (a large number if there is none): a new
    attempt replaces it only when closer, so permuter or hand improvements are not overwritten"""
    p = DST_NM / ("func_%s.c" % a)
    if not p.exists():
        return 1 << 30
    t = p.read_text()
    m = re.match(r"/\* (CC: ee-gcc|CFLAGS:) (.*?) \*/", t)
    fl = ("gcc:" + m.group(2) if m.group(1).startswith("CC") else m.group(2)) if m else ("-O2,p" if MWCC else "gcc:-O2 -G8")
    o = P.compile_src(t, fl, tmp)
    return P.score(o, int(a, 16)) if o else 1 << 30


def small(text):
    """keep only the context declarations the function uses (tools/trim_ctx.py): installed files must not carry the
    whole generated header (2688 types from the beta debug symbols)"""
    import trim_ctx
    t = trim_ctx.trim(text)
    return t if t is not None else text


def done(stem):
    """already matched (main executable: any folder, see tools/srcpaths.py)"""
    if OVL:
        return (DST_OK / (stem + ".c")).exists()
    import srcpaths
    return stem in srcpaths.matched()


def put(stem, text):
    if OVL:
        (DST_OK / (stem + ".c")).write_text(text)
    else:
        import srcpaths
        srcpaths.write(stem, text)


def header(fl):
    """first line telling the Makefile which compiler and flags the file needs (mwcc -O2,p needs none)"""
    if not MWCC:
        return "/* CC: ee-gcc %s */\n" % fl
    return "" if fl == "-O2,p" else "/* CFLAGS: %s */\n" % fl


def main():
    ids = [x for x in sys.argv[1:] if re.fullmatch(r"[0-9A-F]{8}", x) or x == "--zero"]
    if OVL:
        t = asm_text()
        ids = [m.group(1) for m in re.finditer(r"nonmatching func_([0-9A-F]{8}), ", t)]
        ids = [a for a in ids if not done("func_%s" % a)]
        print(len(ids), "candidates", flush=True)
    elif "--region" in sys.argv:
        import gcc_batch
        k = sys.argv.index("--region")
        ids = [a for _, a in gcc_batch.region_functions(int(sys.argv[k + 1], 0), int(sys.argv[k + 2], 0))]
        ids = [a for a in ids if not done("func_%s" % a)]
        if MWCC:
            ids = [a for _, a in gcc_batch.region_functions(int(sys.argv[k + 1], 0), int(sys.argv[k + 2], 0), mwcc=True)]
        print(len(ids), "candidates", flush=True)
    elif ids == ["--zero"]:
        ids = Path("build/_zero_ids.txt").read_text().split()
    tmp = Path(tempfile.mkdtemp())
    done = 0
    for a in ids:
        outs = []
        for extra in variants(a):
            o_ = run_m2c(a, tmp, extra)
            if o_ and o_ not in [x for x, _ in outs]:
                outs.append((o_, "--context" in extra))
        if not outs:
            print(a, "m2c-fail", flush=True)
            continue
        fs = frame_size(a)
        best, hit = None, None
        for c, ctx in outs:
            sizes = [None] if not re.search(r"\bsp\b", c) else [fs - k for k in (16, 24, 32, 40, 48, 64) if fs - k > 0]
            widths = ["s32"] if not re.search(r"(^\s*|= |\(|, )\*(0x|\()", c, flags=re.M) else ["s32", "s8", "s16"]
            for fr, wd in [(f, w) for f in sizes for w in widths]:
                text = clean(c, fr, wd)
                if ctx:
                    # m2c leaves out declarations it found in the context, so the compile needs them
                    text = PRELUDE + CTX_C + text[len(PRELUDE):]
                if MWCC:
                    text = mw_fix(text, tmp)
                for fl in FLAGS:
                    o = P.compile_src(text, fl if MWCC else "gcc:" + fl, tmp)
                    if not o:
                        continue
                    sc = P.score(o, int(a, 16))
                    if sc == 0 and len(P.elf_text(str(o))[0]) != orig_size(a):
                        sc = 1
                    if sc == 0:
                        hit = fl
                        break
                    if best is None or sc < best[0]:
                        best = (sc, fl, text)
                if hit:
                    break
            if hit:
                break
        if not hit and best and "--rewrite" in sys.argv:
            # rewrites m2c gets wrong: arguments passed through to calls, s64 parameters that were ints, and the
            # source shapes in tools/m2c_rewrite.py (loops, array indexing, casts, pragmas)
            import narrow, passthru, m2c_rewrite
            name = "func_" + a
            for v in (passthru.variants(best[2], name) + narrow.variants(best[2], name)
                      + m2c_rewrite.variants(best[2], asm_of(a))):
                o = P.compile_src(v, best[1] if MWCC else "gcc:" + best[1], tmp)
                if o and P.score(o, int(a, 16)) == 0 and len(P.elf_text(str(o))[0]) == orig_size(a):
                    hit, text = best[1], v
                    break
        if hit:
            done += 1
            print(a, "OK", hit, flush=True)
            if "--install" in sys.argv:
                put("func_%s" % a, header(hit) + small(text))
        elif best:
            print(a, "score", best[0], best[1], flush=True)
            if best[0] <= PARK_MAX and "--park" in sys.argv and best[0] < parked_score(a, tmp):
                (DST_NM / ("func_%s.c" % a)).write_text(header(best[1]) + small(best[2]))
        else:
            print(a, "no-compile", flush=True)
    print("matched", done, "of", len(ids))


if __name__ == "__main__":
    main()
