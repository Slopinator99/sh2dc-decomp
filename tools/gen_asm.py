#!/usr/bin/env python3
"""Emit `asm` C files for functions that splat marks as handwritten in the original that have no symbol references or labels.

  tools/gen_asm.py [max_instructions]

mwcc accepts the assembler syntax splat prints, so the body is copied as is. Only functions that
are not yet in src/main or src/nonmatching are written; `make diff` decides which ones match.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
src = (ROOT / "tools/gen_simple.py").read_text().replace("\nmain()\n", "\n")
ns = {"__file__": str(ROOT / "tools/gen_simple.py")}
exec(compile(src, "gen_simple", "exec"), ns)

hand = set()
for f in ("text.s", "text2.s"):
    prev = ""
    for line in (ROOT / "asm/ntsc-u" / f).read_text(errors="replace").splitlines():
        m = re.match(r"nonmatching (func_[0-9A-F]+)", line)
        if m and "Handwritten function" in prev:
            hand.add(m.group(1))
        if line.strip():
            prev = line

def fold_la(body):
    """lui r, %hi(S) directly followed by addiu r, r, %lo(S) becomes the `la r, S` pseudo-instruction."""
    out, i = [], 0
    while i < len(body):
        m = re.match(r"lui\s+(\$\w+), %hi\((\w+)\)$", body[i])
        if m and i + 1 < len(body) and re.match(r"addiu\s+%s, %s, %%lo\(%s\)$" % (re.escape(m[1]), re.escape(m[1]), m[2]), body[i + 1]):
            out.append("la %s, %s" % (m[1], m[2]))
            i += 2
        else:
            out.append(body[i])
            i += 1
    return out


have = {p.stem for d in ("main", "nonmatching") for p in (ROOT / "src" / d).glob("func_*.c")}
maxlen = int(sys.argv[1]) if len(sys.argv) > 1 else 6
n = 0
for f in ("text.s", "text2.s"):
    for name, body in ns["split_function"]((ROOT / "asm/ntsc-u" / f).read_text(errors="replace").splitlines()):
        if name in have or name not in hand or not 0 < len(body) <= maxlen:
            continue
        body = fold_la(body)
        if any(re.search(r"%|\.L|\.word|jtbl|:", i) for i in body):
            continue
        text = "asm void %s(void) {\n%s\n}\n" % (name, "\n".join("    " + i for i in body))
        (ROOT / "src/main" / (name + ".c")).write_text(text)
        n += 1
print(n, "files written")
