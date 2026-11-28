#!/usr/bin/env python3
"""Rank the unmatched main functions by code bytes per unit of remaining work.

  tools/rank_bytes.py [--out FILE] DRAFT_DIR...      (run inside WSL from the repo root)

Every draft found (src/nonmatching first, then the given scratch folders; the first file per function wins) is
compiled with its own flags (`/* CFLAGS: */` or `/* CC: ee-gcc */` line) and scored with tools/permute.py's score
(differing words, relocations masked). Each unmatched function gets:

  size      its size in bytes
  score     the best draft's score (none: no draft, or it does not compile)
  ratio     score / (size / 4): the share of the function still wrong
  value     size / (score + 8): bytes gained per word to fix, the ranking key
  file      its original source file (config/ntsc-u/symbol_names.txt), if known

Output (default build/rank_bytes.tsv): one row per function, best value first, plus a per-source-file summary at the
end of the run on stdout. Scores are a guide, not a promise: a low score can hide a hard register problem.
"""
import re
import sys
import tempfile
from multiprocessing import Pool
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import permute as P


def unmatched():
    text = (ROOT / "asm/ntsc-u/text.s").read_text()
    funcs = {m.group(1): int(m.group(2), 16) for m in
             re.finditer(r"^nonmatching (func_[0-9A-F]{8}), (0x[0-9A-F]+)", text, re.M)}
    real, src = {}, {}
    for line in (ROOT / "config/ntsc-u/symbol_names.txt").read_text().split("\n"):
        p = line.split()
        if len(p) >= 3 and p[0].startswith("0x"):
            f = "func_%08X" % int(p[0], 16)
            real[p[1]] = f
            if p[2].endswith(".c"):
                src[f] = p[2]
    done = {p.stem for p in (ROOT / "src/main").rglob("func_*.c")}
    for p in (ROOT / "src/main").rglob("func_*.c"):
        for d in re.findall(r"^[^\s#/][^\n(]*?\b(\w+)\([^;{}\n]*\)[^{}\n]*\n?\{", p.read_text(errors="replace"), re.M):
            done.add(real.get(d, d))
    return {f: s for f, s in funcs.items() if f not in done}, src


def score_one(item):
    f, path = item
    flag, text = P.split_flag(Path(path).read_text(errors="replace"))
    tmp = Path(tempfile.mkdtemp())
    o = P.compile_src(text, flag, tmp)
    return f, (None if o is None else P.score(o, int(f[5:], 16))), path, flag


def main():
    args, out = sys.argv[1:], ROOT / "build/rank_bytes.tsv"
    if "--out" in args:
        i = args.index("--out")
        out = Path(args[i + 1])
        del args[i:i + 2]
    dirs = [ROOT / "src/nonmatching"] + [Path(a) for a in args]
    un, src = unmatched()
    drafts = {}
    for d in dirs:
        for p in sorted(Path(d).glob("func_*.c")):
            if p.stem in un and p.stem not in drafts:
                drafts[p.stem] = str(p)
    with Pool(8) as pool:
        res = {f: (s, path, flag) for f, s, path, flag in pool.imap_unordered(score_one, drafts.items())}
    rows = []
    for f, size in un.items():
        s, path, flag = res.get(f, (None, "", ""))
        ratio = None if s is None else s / max(1, size // 4)
        value = 0.0 if s is None else size / (s + 8)
        rows.append((value, f, size, s, ratio, src.get(f, ""), flag, path))
    rows.sort(key=lambda r: (-r[0], -r[2]))
    with out.open("w") as fh:
        fh.write("func\tsize\tscore\tratio\tvalue\tfile\tflags\tdraft\n")
        for value, f, size, s, ratio, file, flag, path in rows:
            fh.write("%s\t%#x\t%s\t%s\t%.1f\t%s\t%s\t%s\n" % (f, size, "" if s is None else s,
                     "" if ratio is None else "%.2f" % ratio, value, file, flag, path))
    tot = sum(r[2] for r in rows)
    scored = [r for r in rows if r[3] is not None]
    print("%d unmatched, %#x bytes; %d with a compiling draft (%#x bytes)" % (
        len(rows), tot, len(scored), sum(r[2] for r in scored)))
    for lo, hi in ((0, 0.1), (0.1, 0.25), (0.25, 0.5), (0.5, 1e9)):
        sel = [r for r in scored if lo <= r[4] < hi]
        print("  ratio %.2f-%s: %4d functions, %#8x bytes" % (lo, "%.2f" % hi if hi < 1e9 else "...", len(sel),
              sum(r[2] for r in sel)))
    print("wrote", out)


if __name__ == "__main__":
    main()
