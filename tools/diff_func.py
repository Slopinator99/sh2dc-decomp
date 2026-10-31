#!/usr/bin/env python3
"""Show original vs compiled instructions side by side for one function.

  tools/diff_func.py src/nonmatching/func_00125ED0.c

Compiles the file with mwcc (through wibo), disassembles its .text and the original bytes at the address in the
file name with the decomp binutils, and prints both next to each other (differing lines marked with '|').
Run from the repo root inside WSL.
"""
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals"
ROM = ROOT / "rom/ntsc-u/SLUS_202.28"
LOAD_VRAM, LOAD_OFF = 0x100000, 0x800


def sh(cmd, **kw):
    r = subprocess.run([str(c) for c in cmd], cwd=ROOT, capture_output=True, text=True, **kw)
    return r.returncode, r.stdout + r.stderr


def disasm(path, extra=()):
    rc, out = sh([f"{BIN}-objdump", "-d", "-M", "no-aliases", *extra, path])
    lines = []
    for l in out.splitlines():
        m = re.match(r"\s*[0-9a-f]+:\s+[0-9a-f]{8}\s+(.*)", l)
        if m:
            lines.append(re.sub(r"\s+", " ", m.group(1).split("#")[0].strip()))
    return lines


def main():
    src = Path(sys.argv[1])
    addr = int(re.search(r"func_([0-9A-Fa-f]{8})", src.name).group(1), 16)
    tmp = Path(tempfile.mkdtemp())
    obj = tmp / "x.o"
    env_cmd = ["env", "MWCIncludes=include", "tools/wibo-x86_64", "tools/mwcps2/mwccps2.exe", "-O2,p", "-sym=on", "-sdatathreshold", "0",
               "-str", "readonly", "-enum", "min", "-d", "DEBUG", "-cwd", "source", "-c", src, "-o", obj]
    env_cmd.insert(env_cmd.index("-sym=on") + 1, "elf") if False else None
    env_cmd = ["env", "MWCIncludes=include", "tools/wibo-x86_64", "tools/mwcps2/mwccps2.exe", "-O2,p", "-sym=on,elf",
               "-sdatathreshold", "0", "-str", "readonly", "-enum", "min", "-d", "DEBUG", "-cwd", "source", "-c", src, "-o", obj]
    first = src.read_text().split("\n", 1)[0]
    g = re.match(r"/\* CC: ee-gcc (.*?) \*/", first)
    if g:
        c = tmp / "in.c"
        c.write_text(src.read_text())
        env_cmd = [ROOT / "tools/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc", *g.group(1).split(), "-c", c, "-o", obj]
    rc, out = sh(env_cmd)
    if rc:
        sys.exit(out)
    mine = disasm(obj)
    data = ROM.read_bytes()
    n = max(len(mine), 1) * 4
    # original size: take as many words as the compiled code plus a margin, then show both
    raw = data[addr - LOAD_VRAM + LOAD_OFF: addr - LOAD_VRAM + LOAD_OFF + n + 64]
    binf = tmp / "orig.bin"
    binf.write_bytes(raw)
    rc, out = sh([f"{BIN}-objdump", "-D", "-b", "binary", "-m", "mips:5900", "-EL", "-M", "no-aliases", binf])
    orig = []
    for l in out.splitlines():
        m = re.match(r"\s*[0-9a-f]+:\s+[0-9a-f]{8}\s+(.*)", l)
        if m:
            orig.append(re.sub(r"\s+", " ", m.group(1).strip()))
    for i in range(max(len(mine), min(len(orig), len(mine) + 2))):
        a = orig[i] if i < len(orig) else ""
        b = mine[i] if i < len(mine) else ""
        print(f"{a:44}{'|' if a != b else ' '} {b}")


main()
