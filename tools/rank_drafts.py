#!/usr/bin/env python3
"""Rank src/nonmatching drafts by closeness to the NTSC-U original (run in WSL from the repo root).

  python3 tools/rank_drafts.py [out.tsv] [only_stem ...]

Each draft is compiled through tools/permute.py compile_src with its own header flags plus the usual alternatives
(mwcc: -O0 -O1,p -O2,p -O3,p -O2,s, each with and without --orig-mfc1; ee-gcc: -O1/-O2 x -G0/-G8). Both the object's
.text and the original bytes are disassembled with the same objdump and normalised to opcode + register names
(immediates, offsets and relocated fields ignored). Score = len(a)+len(b)-2*matching (difflib), 0 = registers and
opcodes identical (immediates may still differ). The best flag per draft is kept.
"""
import os, re, sys, struct, subprocess, tempfile, difflib
from pathlib import Path
from multiprocessing import Pool

ROOT = Path.cwd()
sys.path.insert(0, str(ROOT / "tools"))
import permute as P

OBJDUMP = str(ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-objdump")
SIZES = {int(a, 16): int(s, 16) for a, s in re.findall(r"nonmatching func_([0-9A-F]{8}), (0x[0-9A-Fa-f]+)",
                                                        (ROOT / "asm/ntsc-u/text.s").read_text())}
REG = re.compile(r"^(zero|at|v[01]|a[0-3]|t\d|s[0-8]|k[01]|gp|sp|fp|s8|ra|\$?f\d+|vf\d+|vi\d+)$")
MW = ["-O0", "-O1,p", "-O2,p", "-O3,p", "-O2,s"]
GCCF = ["gcc:-O2 -G8", "gcc:-O1 -G8", "gcc:-O2 -G0", "gcc:-O1 -G0"]


def dis(raw):
    with tempfile.NamedTemporaryFile(suffix=".bin", delete=False) as f:
        f.write(raw)
    out = subprocess.run([OBJDUMP, "-b", "binary", "-m", "mips:5900", "-EL", "-D", "-z", f.name],
                         capture_output=True, text=True).stdout
    os.unlink(f.name)
    ins = []
    for l in out.split("\n"):
        m = re.match(r"\s+[0-9a-f]+:\s+[0-9a-f]{8}\s+(\S+)\s*(.*)", l)
        if m:
            ins.append(norm(m.group(1), m.group(2)))
    return ins


def norm(op, args):
    op = {"beqz": "beq", "bnez": "bne", "b": "beq"}.get(op, op)
    toks = [t for t in re.findall(r"\$?[A-Za-z_]\w*", args) if REG.match(t)]
    if op.startswith("j") and op not in ("jr", "jalr"):
        return op
    return op + " " + ",".join(toks)


def text_of(obj):
    mine, masks, relocs = P.elf_text(str(obj))
    return mine, relocs


def score_obj(obj, addr):
    mine, _ = text_of(obj)
    osz = SIZES.get(addr) or len(mine)
    off = addr - 0x100000 + 0x800
    orig = P.ROM[off:off + osz]
    a, b = dis(mine), dis(orig)
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    same = sum(t.size for t in sm.get_matching_blocks())
    return len(a) + len(b) - 2 * same, len(a), len(b)


def run(path):
    path = Path(path)
    stem = path.stem
    addr = int(stem[5:13], 16)
    text = path.read_text(errors="replace")
    first = text.split("\n", 1)[0]
    flags = []
    m = re.match(r"/\* CFLAGS: (.*?) \*/", first)
    g = re.match(r"/\* CC: ee-gcc (.*?) \*/", first)
    if g:
        flags = ["gcc:" + g.group(1)] + [f for f in GCCF if f != "gcc:" + g.group(1)]
    else:
        base = [m.group(1).replace(" --orig-mfc1", "")] if m else []
        for f in base + [f for f in MW if f not in base]:
            flags += [f, f + " --orig-mfc1"]
    best = None
    tmp = Path(tempfile.mkdtemp())
    for fl in flags:
        try:
            o = P.compile_src(text, fl, tmp)
        except Exception:
            o = None
        if not o:
            continue
        try:
            s = score_obj(o, addr)
        except Exception:
            continue
        if best is None or s[0] < best[0]:
            best = (s[0], fl, s[1], s[2])
        if s[0] == 0:
            break
    subprocess.run(["rm", "-rf", str(tmp)])
    if best is None:
        return (stem, 9999, "nocompile", 0, SIZES.get(addr, 0) // 4)
    return (stem, best[0], best[1], best[2], best[3])


if __name__ == "__main__":
    out = sys.argv[1] if len(sys.argv) > 1 else "build/rank_drafts.tsv"
    files = sorted((ROOT / os.environ.get("RANK_SRC", "src/nonmatching")).glob("func_*.c"))
    if len(sys.argv) > 2:
        files = [f for f in files if f.stem in sys.argv[2:]]
    with Pool(8) as p:
        res = p.map(run, files, chunksize=1)
    res.sort(key=lambda r: (r[1], r[4]))
    with open(out, "w") as f:
        f.write("stem\tscore\tflags\tmine_insns\torig_insns\n")
        for r in res:
            f.write("\t".join(map(str, r)) + "\n")
    print("wrote", out, len(res))
