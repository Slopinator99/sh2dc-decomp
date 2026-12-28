#!/usr/bin/env python3
"""Check the `case` labels of the C sources against the jump tables of the original executables.

  tools/check_tables.py             every version whose objects are built

The builds still take their data, jump tables included, from the original files, and the code of a `switch` only shows how
many entries its table has. A wrong label would therefore not show up as a mismatch. This compares the table in each built
object with the original one. Functions that do not match yet (2001 releases) are left out.
"""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import compare_versions as C
import link_pal as L
import version_search as S

ROOT = L.ROOT


def version(v):
    """(program image, function address -> address in this version, addresses that do not match yet)"""
    if v == "ntsc-u":
        return (ROOT / "rom/ntsc-u/SLUS_202.28").read_bytes()[0x800:], lambda a: a, set()
    rom, left = C.load(*C.vers[v]), set()
    if v == "pal-dc":
        return rom, L.Shifts(ROOT / "config/pal-dc/shifts.txt"), left
    rows = [l.split() for l in (ROOT / f"config/{v}/functions.txt").open() if l[0] == "0"]
    at = {int(r[2], 0): int(r[0], 0) for r in rows if r[2] != "-"}
    for l in (ROOT / f"build/{v}/link/report.txt").open():
        if re.match("[0-9A-F]{8} ", l):
            left.add(int(l[:8], 16))
    return rom, at.get, left


def main():
    sources = []
    for p in sorted((ROOT / "src/main").rglob("func_*.c")):
        t = L.read(p)
        if "switch" in t and not L.is_asm(p) and "CC: ee-gcc" not in t[:20]:
            sources.append((int(p.stem[5:], 16), p.relative_to(ROOT).with_suffix(".o"), t))
    wrong = 0
    for v in ("ntsc-u", "pal-dc", "pal-2001", "ntsc-u-2001", "ntsc-k", "ntsc-j-2001", "ntsc-j-saigo"):
        if v != "ntsc-u" and not (ROOT / f"build/{v}/link/report.txt").exists():
            continue
        rom, address, left = version(v)
        if v in L.VERSIONS:
            L.select(v)
        checked = 0
        for s, o, text in sources:
            a = address(s)
            obj = ROOT / f"build/{v}" / o
            if v != "ntsc-u" and not ("version.h" in text or v in L.VERSIONS and L.has_variant(text)):
                obj = ROOT / "build/ntsc-u" / o
            if s in left or a is None or not obj.exists():
                continue  # not built: the link step reports it
            checked += 1
            if not S.jump_tables(obj.read_bytes(), rom, a):
                wrong += 1
                print(f"{v}: the case labels of {o.with_suffix('.c')} do not lead where the original table does")
        print(f"{v}: jump tables of {checked} functions checked")
    sys.exit(1 if wrong else 0)


if __name__ == "__main__":
    main()
