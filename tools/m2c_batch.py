#!/usr/bin/env python3
"""Run m2c (build/m2c) on gcc-region functions and try its C output through ee-gcc.

  m2c_batch.py ID...           ids are 8-hex function addresses
  m2c_batch.py --zero          the ids in build/_zero_ids.txt

m2c is used as a local helper only; every result is accepted only if the compiled object is byte-identical.
Matches are written to src/main, near misses (score <= 16) to src/nonmatching with a CC header.
"""
import os, re, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P

M2C = ["build/m2c/venv/bin/python", "build/m2c/src/m2c.py", "--target", "mipsel-gcc-c", "--valid-syntax",
       "--no-casts", "--comment-style", "none", "--stop-on-error"]
FLAGS = ["-O2 -G8", "-O1 -G8", "-O3 -G8", "-O2 -G0"]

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
"""


def asm_of(a):
    t = (ROOT / "asm/ntsc-u/text.s").read_text()
    m = re.search(r"nonmatching func_%s, (0x[0-9A-Fa-f]+)\n" % a, t)
    i = t.find("endlabel func_" + a, m.end())
    out = ["glabel func_%s" % a]
    for l in t[m.start():i].split("\n"):
        mm = re.match(r"\s*/\*.*?\*/\s+(.*)", l)
        if mm:
            out.append("    " + mm.group(1))
        elif l.strip().startswith(".L"):
            out.append(l.strip())
    return "\n".join(out) + "\n"


def run_m2c(a, tmp):
    s = tmp / ("func_%s.s" % a)
    s.write_text(asm_of(a))
    r = subprocess.run(M2C + [str(s)], capture_output=True, text=True)
    return r.stdout if r.returncode == 0 else None


def clean(c):
    return PRELUDE + c.replace("s128", "long long")


def main():
    ids = [x for x in sys.argv[1:] if re.fullmatch(r"[0-9A-F]{8}", x) or x == "--zero"]
    if "--region" in sys.argv:
        import gcc_batch
        k = sys.argv.index("--region")
        ids = [a for _, a in gcc_batch.region_functions(int(sys.argv[k + 1], 0), int(sys.argv[k + 2], 0))]
        ids = [a for a in ids if not (ROOT / "src/main" / ("func_%s.c" % a)).exists()]
        print(len(ids), "candidates", flush=True)
    elif ids == ["--zero"]:
        ids = Path("build/_zero_ids.txt").read_text().split()
    tmp = Path(tempfile.mkdtemp())
    done = 0
    for a in ids:
        c = run_m2c(a, tmp)
        if not c:
            print(a, "m2c-fail", flush=True)
            continue
        text = clean(c)
        best, hit = None, None
        for fl in FLAGS:
            o = P.compile_src(text, "gcc:" + fl, tmp)
            if not o:
                continue
            sc = P.score(o, int(a, 16))
            if sc == 0:
                hit = fl
                break
            if best is None or sc < best[0]:
                best = (sc, fl)
        if hit:
            done += 1
            print(a, "OK", hit, flush=True)
            if "--install" in sys.argv:
                (ROOT / "src/main" / ("func_%s.c" % a)).write_text("/* CC: ee-gcc %s */\n%s" % (hit, text))
        elif best:
            print(a, "score", best[0], best[1], flush=True)
            if best[0] <= 16 and "--park" in sys.argv:
                (ROOT / "src/nonmatching" / ("func_%s.c" % a)).write_text("/* CC: ee-gcc %s */\n%s" % (best[1], text))
        else:
            print(a, "no-compile", flush=True)
    print("matched", done, "of", len(ids))


if __name__ == "__main__":
    main()
