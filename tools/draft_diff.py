#!/usr/bin/env python3
"""draft_diff.py file.c FLAGS [addr] [-v]: compile one draft, print the masked byte score and the differing
instructions side by side (mine | original). Run in WSL from the repo root.

FLAGS is an mwcc flag string ("-O2,p", "-O1,p --orig-mfc1") or "gcc:-O2 -G8". The address defaults to the one in the
file name. Lines: '*' differs in opcode or registers, '~' differs only in an immediate (relocated fields are
shown with their symbol and hidden unless -v). -v prints every instruction."""
import sys, re, tempfile, subprocess, difflib
from pathlib import Path
sys.path.insert(0, "tools")
import rank_drafts as R
import permute as P

src = Path(sys.argv[1]); fl = sys.argv[2]
addr = int(sys.argv[3], 16) if len(sys.argv) > 3 and sys.argv[3] != "-v" else int(re.search(r"func_([0-9A-F]{8})", src.name).group(1), 16)
tmp = Path(tempfile.mkdtemp())
o = P.compile_src(src.read_text(), fl, tmp)
if not o:
    sys.exit("compile failed")
print("permute score", P.score(o, addr))
mine, masks, relocs = P.elf_text(str(o))
osz = R.SIZES.get(addr) or len(mine)
off = addr - 0x100000 + 0x800
orig = P.ROM[off:off + osz]


def full(raw):
    with tempfile.NamedTemporaryFile(suffix=".bin", delete=False) as f:
        f.write(raw)
    out = subprocess.run([R.OBJDUMP, "-b", "binary", "-m", "mips:5900", "-EL", "-D", "-z", f.name], capture_output=True, text=True).stdout
    r = []
    for l in out.split("\n"):
        m = re.match(r"\s+([0-9a-f]+):\s+[0-9a-f]{8}\s+(.*)", l)
        if m:
            r.append(re.sub(r"\s+", " ", m.group(2)))
    return r


a, b = full(mine), full(orig)
na, nb = R.dis(mine), R.dis(orig)
rel = {o // 4: (t, n) for o, t, n in relocs}
for i in range(max(len(a), len(b))):
    x = a[i] if i < len(a) else ""; y = b[i] if i < len(b) else ""
    mark = " " if x == y else ("~" if (i < len(na) and i < len(nb) and na[i] == nb[i]) else "*")
    if i in rel:
        if mark == "~" and "-v" not in sys.argv: continue
        x += "  <%s>" % rel[i][1]
    if "-v" in sys.argv or mark != " ":
        print("%3d %s %-45s | %s" % (i, mark, x, y))
