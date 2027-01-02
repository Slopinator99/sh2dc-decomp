#!/usr/bin/env python3
"""Try random orders of a function's local declarations; mwcc gives registers out in that order.

  tools/declperm.py FILE.c [TRIES]     FILE.c is named func_<address>.c

Reports the best score (words that differ from the original, addresses aside) and writes the best variant to FILE.best.c.
"""
import sys, re, random, tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import permute as P
from dedupe import flags_of

c = Path(sys.argv[1])
n = int(sys.argv[2]) if len(sys.argv) > 2 else 60
text = c.read_text()
lines = text.split("\n")
fid = re.search(r"func_([0-9A-F]{8})", c.stem).group(1)
start = next(i for i, l in enumerate(lines) if re.match(r"^\S.*\(.*\) \{$", l) and i > 0 and "inline" not in l)
j = start + 1
decl = []
while j < len(lines) and re.match(r"^    [A-Za-z_][\w \*]*[\w\]\)];$", lines[j]) and "=" not in lines[j]:
    decl.append(lines[j]); j += 1
a = int(fid, 16) - P.LOAD_VRAM + P.LOAD_OFF


def score(t):
    o = P.compile_src(t, flags_of(t), Path(tempfile.mkdtemp()))
    if not o:
        return 10 ** 6
    mine, masks, relocs = P.elf_text(str(o))
    orig = P.ROM[a:a + len(mine)]
    m, g = P.apply_masks(mine, masks), P.apply_masks(orig, masks)
    d = sum(1 for k in range(0, min(len(m), len(g)), 4) if m[k:k + 4] != g[k:k + 4])
    return d + abs(len(m) - len(g))


best = (score(text), decl)
print("start", best[0], "decls", len(decl), flush=True)
for _ in range(n):
    p = decl[:]
    random.shuffle(p)
    s = score("\n".join(lines[:start + 1] + p + lines[j:]))
    if s < best[0]:
        best = (s, p)
        print("better", s, flush=True)
        if s == 0:
            break
out = "\n".join(lines[:start + 1] + best[1] + lines[j:])
Path(str(c)[:-2] + ".best.c").write_text(out)
print("best", best[0])
