#!/usr/bin/env python3
"""Recompile every near-miss with other optimization flags and install those that become byte-identical.

  flag_sweep.py [FILE...]     default: every near-miss file

mwcc files try -O3,p -O4,p -O1,p -O2,s -O0 (written as a CFLAGS line); gcc files try other -O and -G levels, also with -Wa,-mips4.
"""
import os, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import perm_batch as B

MW = ["-O3,p", "-O4,p", "-O1,p", "-O2,s", "-O0"]
GCC = ["-O2 -G8", "-O1 -G8", "-O3 -G8", "-O2 -G0", "-O1 -G0", "-O3 -G0", "-O2 -G8 -fno-schedule-insns2",
       # gas at MIPS IV treats mfc1/cop1 moves as interlocked and drops their hazard nops (newlib libm)
       "-O2 -G8 -Wa,-mips4", "-O2 -G0 -Wa,-mips4", "-O1 -G8 -Wa,-mips4", "-O1 -G0 -Wa,-mips4"]


def variants(t):
    m = re.match(r"/\* (CC: ee-gcc|CFLAGS:) (.*?) \*/\n", t)
    body = t[m.end():] if m else t
    if m and m.group(1).startswith("CC"):
        return ["/* CC: ee-gcc %s */\n" % f + body for f in GCC if f != m.group(2)]
    return ["/* CFLAGS: %s */\n" % f + body for f in MW if not m or f != m.group(2)]


def main():
    files = [Path(a) for a in sys.argv[1:]] or \
        sorted(Path("src/nonmatching").glob("func_*.c")) + sorted(Path("src/overlays_nonmatching").glob("*/func_*.c"))
    n = 0
    for c in files:
        for v in variants(c.read_text()):
            if B.verify(c.resolve(), v):
                ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
                if ovl:
                    (Path("src/overlays") / ovl / c.name).write_text(v)
                else:
                    import srcpaths
                    srcpaths.write(c.stem, v)
                c.unlink()
                n += 1
                print(c, "MATCHED", v.split("\n")[0], flush=True)
                break
    print("matched", n)


if __name__ == "__main__":
    main()
