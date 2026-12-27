#!/usr/bin/env python3
"""Dump mwcc's IR optimizer (IRO) passes for one C file (run inside WSL from the repo root).

  tools/mwcc_irdump.py FILE.c [FLAGS...]      FLAGS default to the file's /* CFLAGS: */ line (post-pass words dropped)
  tools/mwcc_irdump.py --show LOG FUNC [PHASE]  print one phase of FUNC compactly (default: "After IRO_Optimizer")

mwccps2.exe contains the IRO dump code (IroUtil.c) but ships with it disabled: the start-up code clears the log flag
right before opening `<source>.log`, and every per-phase dump is called with a `false` argument. This script makes a
patched copy in build/mwcc_dbg/ (the matching toolchain in tools/mwcps2/ is never touched) with two bytes changed:

  0x43a06f  movb $0x0,0x57317a -> movb $0x1,...  (keep the log open)
  0x4c07d5  je (dump disabled) -> nop nop         (dump the flowgraph after every phase)

and compiles FILE with it; the log is written next to a temporary copy and saved as build/mwcc_dbg/<stem>.log.
The log has the flowgraph (linear IR, `@N` = optimizer temporaries) after each IRO phase, plus lines such as
"Replacing common sub at X with Y", "Moving common sub from node X to Y" and the IRO_FindLoops loop analysis.

The backend (pcode, register coloring) has no dumper in this build: its print routine is a bare `ret`.
"""
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "tools/mwcps2"
DBG = ROOT / "build/mwcc_dbg"
TEXT_VA, TEXT_OFF = 0x401000, 0x400
PATCHES = [(0x43a06f, bytes.fromhex("c6057a31570000"), 6, b"\x01"),  # (va, expected bytes ending at va, index, new)
           (0x4c07d5, bytes.fromhex("7441"), 0, b"\x90\x90")]


def patched_exe():
    exe = DBG / "mwccps2.exe"
    if exe.exists():
        return exe
    DBG.mkdir(parents=True, exist_ok=True)
    for f in SRC.iterdir():
        shutil.copy(f, DBG / f.name)
    d = bytearray(exe.read_bytes())
    for va, want, idx, new in PATCHES:
        o = va - TEXT_VA + TEXT_OFF - idx
        if d[o:o + len(want)] != want:
            exe.unlink()
            sys.exit(f"unexpected bytes at {va:#x}: {d[o:o + len(want)].hex()} (different mwccps2.exe?)")
        d[o + idx:o + idx + len(new)] = new
    exe.write_bytes(d)
    return exe


def show(log, func, phase=None):
    """print one phase (default: the last) of FUNC from a log, without the node flags"""
    parts = re.split(r"^Dumping function (\S+) after (.*?) ?$", Path(log).read_text(encoding="latin1"), flags=re.M)
    sel = [(parts[i + 1], parts[i + 2]) for i in range(1, len(parts), 3)
           if parts[i] == func and (phase is None or phase in parts[i + 1])]
    if not sel:
        sys.exit(f"no dump of {func}" + (f" after a phase matching {phase!r}" if phase else ""))
    print("## after", sel[-1][0])
    for line in sel[-1][1].splitlines():
        if line.strip() and not line.startswith(("MustReach", "Dom:", "---")) and not re.match(r"\s*\d+: Nop$", line):
            print(re.sub(r" <[^>]*>", "", line))


def main():
    if sys.argv[1] == "--show":  # tools/mwcc_irdump.py --show LOG FUNC [PHASE-SUBSTRING]
        return show(*sys.argv[2:5])
    src = Path(sys.argv[1]).resolve()
    flags = sys.argv[2:]
    if not flags:
        m = re.match(r"/\* CFLAGS: (.*?) \*/", src.read_text())
        flags = (m.group(1) if m else "-O2,p").split()
    flags = [f for f in flags if f not in ("--orig-mfc1", "--asm-mark", "--tu-context", "--tu-callee")]
    exe = patched_exe()
    tmp = Path(tempfile.mkdtemp())
    c = tmp / src.name
    shutil.copy(src, c)
    subprocess.run(["env", f"MWCIncludes={ROOT / 'include'}", str(ROOT / "tools/wibo-x86_64"), str(exe), *flags,
                    "-sdatathreshold", "0", "-str", "readonly", "-enum", "min", "-c", c.name, "-o", "x.o"],
                   cwd=tmp, capture_output=True)
    log = tmp / (src.stem + ".log")
    if not log.exists():
        sys.exit("no log written (compile error?)")
    out = DBG / (src.stem + ".log")
    shutil.copy(log, out)
    shutil.rmtree(tmp, ignore_errors=True)
    print(out.relative_to(ROOT))


if __name__ == "__main__":
    main()
