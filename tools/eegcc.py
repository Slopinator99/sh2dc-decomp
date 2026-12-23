#!/usr/bin/env python3
"""ee-gcc wrapper: reproduces the original assembler's coprocessor hazard nops when asked to.

  eegcc.py [gcc flags] [--orig-nops] [--as296] -c in.c -o out.o

Without --orig-nops it runs ee-gcc unchanged. With it, the source is compiled to assembly first, a real `nop` is put
after every mfc1/cfc1/c.cond.s whose next code is a `.set noreorder` branch block (see fix()), and the result is
assembled with the same flags. Use it together with -Wa,-mips4, which drops our gas's other cop1 hazard nops. Float
division needs a different fix (the FDIV macro in the libm sources). See docs/progress.md.

--as296 assembles gcc 2.9's output with the ee-gcc 2.96 assembler. That one moves a volatile store into the delay slot
of a following jal/jr, as the original does in the SDK libraries; the 2.9 assembler leaves a nop there.
"""
import os, re, subprocess, sys, tempfile
from pathlib import Path

GCC = str(Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.9-991111/bin/ee-gcc")
AS296 = str(Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.96/bin/ee-as")


COP_HAZARD = re.compile(r"(mfc1|dmfc1|cfc1|c\.\w+\.[sd])\b")


def is_insn(s):
    return bool(s) and not s.startswith((".", "#")) and not s.endswith(":")


def fix(asm):
    """Put a nop after an mfc1/cfc1/c.cond whose next code is a `.set noreorder` branch block.

    The original assembler kept that delay slot even though it treats the same coprocessor moves as interlocked
    everywhere else (an ALU use right after mfc1 gets no nop). It does not do this for load delays. The nop goes
    straight after the instruction, before any label between it and the block, so branches to that label skip it.
    """
    res = []
    last = None  # index in res of the last real instruction
    for l in asm.split("\n"):
        s = l.strip()
        if s.startswith(".set\tnoreorder") and last is not None and COP_HAZARD.match(res[last].strip()):
            res.insert(last + 1, "\tnop")
            last = None
        if is_insn(s):
            last = len(res)
        res.append(l)
    return "\n".join(res)


def main():
    args = sys.argv[1:]
    nops, as296 = "--orig-nops" in args, "--as296" in args
    if not nops and not as296:
        os.execv(GCC, [GCC, *args])
    args = [a for a in args if a not in ("--orig-nops", "--as296")]
    i, o = args.index("-c"), args.index("-o")
    src, obj = args[i + 1], args[o + 1]
    flags = [a for k, a in enumerate(args) if k not in (i, i + 1, o, o + 1)]
    tmp = Path(tempfile.mkdtemp())
    s = tmp / "in.s"
    r = subprocess.run([GCC, *flags, "-S", src, "-o", str(s)])
    if r.returncode:
        sys.exit(r.returncode)
    if nops:
        s.write_text(fix(s.read_text()))
    if as296:
        wa = [x for f in flags if f.startswith("-Wa,") for x in f[4:].split(",")]
        r = subprocess.run([AS296, "-O2", "-mabi=eabi", *wa, "-o", obj, str(s)])
    else:
        r = subprocess.run([GCC, *flags, "-c", str(s), "-o", obj])
    sys.exit(r.returncode)


if __name__ == "__main__":
    main()
