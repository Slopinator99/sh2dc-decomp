#!/usr/bin/env python3
"""Batch-match functions of the EE-gcc library region (>= 0x23F4B0).

  gcc_batch.py LO HI [--install]   functions with LO <= size <= HI that are not matched yet

Runs the straight-line and CFG translators (with the gcc asm preprocessor), compiles every candidate with ee-gcc at
several flags, and keeps the first byte-identical one (written to src/main with a '/* CC: ee-gcc FLAGS */' header).
"""
import os, re, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P
from _gccvar import absdata, volatile

GCC_START = 0x23F4B0
FLAGS = ["-O2 -G8", "-O1 -G8", "-O3 -G8", "-O2 -G0", "-O2 -G128", "-O1 -G0"]


def region_functions(lo, hi, mwcc=False):
    txt = (ROOT / "asm/ntsc-u/text.s").read_text()
    matched = {p.stem[5:13] for p in Path("src/main").rglob("func_*.c")}
    parked = {f[5:13] for f in os.listdir("src/nonmatching")}
    out = []
    for m in re.finditer(r"nonmatching func_([0-9A-F]{8}), (0x[0-9A-Fa-f]+)", txt):
        a, size = m.group(1), int(m.group(2), 16)
        if (int(a, 16) < GCC_START if mwcc else int(a, 16) >= GCC_START) and lo <= size <= hi and a not in matched and a not in parked:
            end = txt.find("endlabel func_" + a, m.end())
            if not mwcc and "paddub" in txt[m.end():end]:   # mwcc's move idiom: not gcc code
                continue
            out.append((size, a))
    return sorted(out)


def translate(addrs):
    env = dict(os.environ, GCC="1")
    for d in ("build/_sl", "build/_cf"):
        os.makedirs(d, exist_ok=True)
    for d in ("build/_sl", "build/_cf"):
        for f in Path(d).glob("*.c"):
            f.unlink()
    subprocess.run([sys.executable, "tools/_sl2c.py", *addrs], env=env, capture_output=True)
    subprocess.run([sys.executable, "tools/_cfg2c.py", *addrs], env=env, capture_output=True)


def main():
    lo, hi = int(sys.argv[1], 0), int(sys.argv[2], 0)
    install = "--install" in sys.argv
    funcs = region_functions(lo, hi)
    print(len(funcs), "candidates", flush=True)
    done = 0
    for k in range(0, len(funcs), 40):
        chunk = [a for _, a in funcs[k:k + 40]]
        translate(chunk)
        tmp = Path(tempfile.mkdtemp())
        for a in chunk:
            cands = sorted(Path("build/_sl").glob("func_%s.v*.c" % a)) + sorted(Path("build/_cf").glob("func_%s.v*.c" % a))
            hit = None
            best = None
            texts = []
            for c in cands:
                t = c.read_text()
                texts += [t, absdata(t), volatile(absdata(t)), volatile(t)]
            for text in texts:
                for fl in FLAGS:
                    o = P.compile_src(text, "gcc:" + fl, tmp)
                    if not o:
                        continue
                    sc = P.score(o, int(a, 16))
                    if sc == 0:
                        hit = (text, fl)
                        break
                    if best is None or sc < best[0]:
                        best = (sc, text, fl)
                if hit:
                    break
            if not hit and best and best[0] <= 16 and "--park" in sys.argv:
                (ROOT / "src/nonmatching" / ("func_%s.c" % a)).write_text("/* CC: ee-gcc %s */\n%s" % (best[2], best[1]))
                print(a, "parked score", best[0], flush=True)
                continue
            if hit:
                done += 1
                print(a, "OK", hit[1], flush=True)
                if install:
                    import srcpaths
                    srcpaths.write("func_%s" % a, "/* CC: ee-gcc %s */\n%s" % (hit[1], hit[0]))
            else:
                print(a, "no-match (%d cands)" % len(cands), flush=True)
    print("matched", done, "of", len(funcs))


if __name__ == "__main__":
    main()
