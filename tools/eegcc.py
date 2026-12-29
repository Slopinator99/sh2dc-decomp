#!/usr/bin/env python3
"""ee-gcc wrapper: reproduces the original assembler's coprocessor hazard nops when asked to.

  eegcc.py [gcc flags] [--orig-nops | --orig-cnops] [--orig-fdiv] [--as296] [--cc01 | --cc295 | --cc274 | --cc107 | --cc114 | --cc136] -c in.c -o out.o

Without --orig-nops it runs ee-gcc unchanged. With it, the source is compiled to assembly first, a real `nop` is put
after every mfc1/cfc1/c.cond.s whose next code is a `.set noreorder` branch block (see fix()), and the result is
assembled with the same flags. Use it together with -Wa,-mips4, which drops our gas's other cop1 hazard nops. Float
division needs a different fix (the FDIV macro in the libm sources). See docs/progress.md.

--orig-cnops is --orig-nops for c.cond.s only, without the nop after mfc1/cfc1. The multistream mixer needs it with
--as296.

--as296 assembles gcc 2.9's output with the ee-gcc 2.96 assembler. That one moves a volatile store into the delay slot
of a following jal/jr, as the original does in the SDK libraries; the 2.9 assembler leaves a nop there.

--orig-fdiv makes a plain `a / b` on floats compile the way Sony's libm was built: `nop; nop; div.s` (an R5900
workaround), counted as three instructions and never put in a delay slot. Our cc1 has no option for that, so a private
copy of it gets five jump-table entries changed (see fdiv_cc1()) and the two nops are added to its output.

--cc01 uses ee-gcc 2.9-991111-01 with its own assembler. It has that division workaround built in, so it is most likely
the compiler Sony built the SDK libraries with; prefer it over the emulation flags above for new library matches.

--cc295 uses ee-gcc 2.95.2-273a (Windows build, run through wibo). The libc string functions were built with a 2.95.2:
they save registers with sq and load 0xffffffff with lui/ori. --cc136 is the same for 2.95.3-136, which also has the
128-bit builtins (__builtin_psubb and so on). --cc114, --cc274 and --cc107 are the
same for 2.95.3-114, 2.95.2-274 and 2.95.3-107.
"""
import os, re, struct, subprocess, sys, tempfile
from pathlib import Path

GCC = str(Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.9-991111/bin/ee-gcc")
AS296 = str(Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.96/bin/ee-as")
GCC01 = str(Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.9-991111-01/bin/ee-gcc")
WIBO = str(Path(__file__).resolve().parent / "wibo-x86_64")
D295 = Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.95.2-273a/lib/gcc-lib/ee/2.95.2"
D136 = Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.95.3-136/lib/gcc-lib/ee/2.95.3"
D114 = Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.95.3-114/lib/gcc-lib/ee/2.95.3"
D274 = Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.95.2-274/lib/gcc-lib/ee/2.95.2"
D107 = Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.95.3-107/lib/gcc-lib/ee/2.95.3"
CC1 = Path(__file__).resolve().parent / "ee-gcc/ee-gcc2.9-991111/lib/gcc-lib/ee/2.9-ee-991111/cc1"
# (jump table, old target, new target) in cc1's insn attribute functions; the entry is that of insn code 97, divsf3
FDIV_PATCH = [(0x818AEA4, 0x818C6E8, 0x818C5A1),  # insn_default_length: 1 -> 3
              (0x8198C54, 0x819C79C, 0x819C77B), (0x819A4B0, 0x819C79C, 0x819C77B),
              (0x819B5E8, 0x819C79C, 0x819C77B),  # eligible_for_delay: yes -> no, for each kind of slot
              (0x819CA44, 0x819E8CC, 0x819E8F0)]  # eligible_for_annul_false: -> no


def fdiv_cc1():
    """Directory with a cc1 whose div.s pattern has length 3 and is not allowed in delay slots."""
    d = CC1.parents[4] / "cc1-fdiv"
    if not (d / "cc1").exists():
        b = bytearray(CC1.read_bytes())
        for table, old, new in FDIV_PATCH:
            at = table + 4 * 98 - 0x80494FC + 0x14FC  # entry code + 1; .text address -> file offset
            if struct.unpack_from("<I", b, at)[0] != old:
                sys.exit("eegcc.py: --orig-fdiv: unexpected cc1 build")
            struct.pack_into("<I", b, at, new)
        d.mkdir(exist_ok=True)
        t = d / ("cc1.%d" % os.getpid())
        t.write_bytes(b)
        t.chmod(0o755)
        t.replace(d / "cc1")
    return str(d) + "/"


COP_HAZARD = re.compile(r"(mfc1|dmfc1|cfc1|c\.\w+\.[sd])\b")


C_HAZARD = re.compile(r"c\.\w+\.[sd]\b")


def is_insn(s):
    return bool(s) and not s.startswith((".", "#")) and not s.endswith(":")


def fix(asm, hazard=COP_HAZARD):
    """Put a nop after an mfc1/cfc1/c.cond whose next code is a `.set noreorder` branch block.

    The original assembler kept that delay slot even though it treats the same coprocessor moves as interlocked
    everywhere else (an ALU use right after mfc1 gets no nop). It does not do this for load delays. The nop goes
    straight after the instruction, before any label between it and the block, so branches to that label skip it.
    """
    res = []
    last = None  # index in res of the last real instruction
    for l in asm.split("\n"):
        s = l.strip()
        if s.startswith(".set\tnoreorder") and last is not None and hazard.match(res[last].strip()):
            res.insert(last + 1, "\tnop")
            last = None
        if is_insn(s):
            last = len(res)
        res.append(l)
    return "\n".join(res)


def run295(args, d295):
    i, o = args.index("-c"), args.index("-o")
    src, obj = args[i + 1], str(Path(args[o + 1]).resolve())
    flags = [a for k, a in enumerate(args) if k not in (i, i + 1, o, o + 1)]
    asm296 = "--as296" in flags
    flags = [a for a in flags if a != "--as296"]
    with tempfile.TemporaryDirectory() as d:
        # the preprocessor needs the include paths and macros, or a file with `#include "version.h"` fails here
        for cmd in ([GCC, "-E", *(f for f in flags if f[:2] in ("-I", "-D")), src, "-o", d + "/in.i"],
                    [WIBO, str(d295 / "cc1.exe"), "-quiet", *flags, "in.i", "-o", "in.s"],
                    [AS296, "-O2", "-mabi=eabi", "in.s", "-o", obj] if asm296
                    else [WIBO, str(d295 / "as.exe"), "-O2", "-mabi=eabi", "in.s", "-o", "in.o"]):
            r = subprocess.run(cmd, cwd=None if cmd[0] == GCC else d)
            if r.returncode:
                sys.exit(r.returncode)
        if not asm296:
            Path(obj).write_bytes(Path(d + "/in.o").read_bytes())
    sys.exit(0)


def main():
    args = sys.argv[1:]
    if "--cc295" in args:
        run295([a for a in args if a != "--cc295"], D295)
    if "--cc136" in args:
        run295([a for a in args if a != "--cc136"], D136)
    if "--cc114" in args:
        run295([a for a in args if a != "--cc114"], D114)
    if "--cc274" in args:
        run295([a for a in args if a != "--cc274"], D274)
    if "--cc107" in args:
        run295([a for a in args if a != "--cc107"], D107)
    if "--cc01" in args:
        os.execv(GCC01, [GCC01, *(a for a in args if a != "--cc01")])
    nops, as296 = "--orig-nops" in args, "--as296" in args
    cnops = "--orig-cnops" in args
    fdiv = "--orig-fdiv" in args
    if not nops and not cnops and not as296 and not fdiv:
        os.execv(GCC, [GCC, *args])
    args = [a for a in args if a not in ("--orig-nops", "--orig-cnops", "--as296", "--orig-fdiv")]
    i, o = args.index("-c"), args.index("-o")
    src, obj = args[i + 1], args[o + 1]
    flags = [a for k, a in enumerate(args) if k not in (i, i + 1, o, o + 1)]
    tmp = Path(tempfile.mkdtemp())
    s = tmp / "in.s"
    r = subprocess.run([GCC, *(["-B" + fdiv_cc1()] if fdiv else []), *flags, "-S", src, "-o", str(s)])
    if r.returncode:
        sys.exit(r.returncode)
    if fdiv:
        s.write_text(re.sub(r"^(\tdiv\.s\t)", r"\tnop\n\tnop\n\1", s.read_text(), flags=re.M))
    if nops or cnops:
        s.write_text(fix(s.read_text(), COP_HAZARD if nops else C_HAZARD))
    if as296:
        wa = [x for f in flags if f.startswith("-Wa,") for x in f[4:].split(",")]
        r = subprocess.run([AS296, "-O2", "-mabi=eabi", *wa, "-o", obj, str(s)])
    else:
        r = subprocess.run([GCC, *flags, "-c", str(s), "-o", obj])
    sys.exit(r.returncode)


if __name__ == "__main__":
    main()
