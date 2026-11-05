#!/usr/bin/env python3
"""Retry near-miss C files with their switch case labels reordered.

mwcc builds a switch's compare tree from the order of the case labels, and m2c does not reproduce the original
order. For each run of consecutive case labels sharing one body this tries the run reversed, sorted ascending and
sorted descending (all runs at once, then one run at a time), and keeps a result only if it compiles byte-identical
with the exact size.

  caseorder.py [FILE...]     default: every near-miss file with a switch
"""
import os, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import perm_batch as B

CASE = re.compile(r"^(\s*)case (-?(?:0x[0-9A-Fa-f]+|\d+)):\s*$")


def runs(lines):
    """[(start, end)] of 2+ consecutive case lines with the same indentation"""
    out, i = [], 0
    while i < len(lines):
        m = CASE.match(lines[i])
        if not m:
            i += 1
            continue
        j = i
        while j + 1 < len(lines) and CASE.match(lines[j + 1]) and CASE.match(lines[j + 1]).group(1) == m.group(1):
            j += 1
        if j > i:
            out.append((i, j))
        i = j + 1
    return out


def reorder(lines, rs, how):
    lines = list(lines)
    for s, e in rs:
        block = lines[s:e + 1]
        key = lambda l: int(CASE.match(l).group(2), 0)
        if how == "rev":
            block = block[::-1]
        elif how == "asc":
            block = sorted(block, key=key)
        else:
            block = sorted(block, key=key, reverse=True)
        lines[s:e + 1] = block
    return lines


def variants(t):
    lines = t.split("\n")
    rs = runs(lines)
    if not rs:
        return []
    out = []
    for how in ("rev", "asc", "desc"):
        out.append("\n".join(reorder(lines, rs, how)))
        if len(rs) > 1:
            out += ["\n".join(reorder(lines, [r], how)) for r in rs]
    return [v for v in dict.fromkeys(out) if v != t]


def main():
    files = [Path(a) for a in sys.argv[1:]] or \
        sorted(Path("src/nonmatching").glob("func_*.c")) + sorted(Path("src/overlays_nonmatching").glob("*/func_*.c"))
    n = 0
    for c in files:
        t = c.read_text()
        if "switch" not in t:
            continue
        for v in variants(t):
            if B.verify(c.resolve(), v):
                ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
                if ovl:
                    (Path("src/overlays") / ovl / c.name).write_text(v)
                else:
                    import srcpaths
                    srcpaths.write(c.stem, v)
                c.unlink()
                n += 1
                print(c, "MATCHED", flush=True)
                break
    print("matched", n)


if __name__ == "__main__":
    main()
