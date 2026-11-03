#!/usr/bin/env python3
"""Map function names from the Silent Hill 2 debug-symbol dump onto our NTSC-U functions.

  sym_import.py [DUMP_DIR]     default: build/refs/sh2_source (git clone of Palm-Studios/sh2_source)

The dump (dwarf2cpp output of a PS2 build's DWARF data) gives, per function, its name, source file, signature and
start address and end address in that build. That build is not our retail executable, so addresses differ. Both lists are
sorted by address and compared by size (the dump's exact size from its "Func End" line); a name is taken only inside a run of at
least MIN_RUN consecutive functions whose sizes agree exactly, in the same order. Everything else stays func_XXXXXXXX.

Writes build/sym_map.txt: `retail_addr name dump_addr exact|gap source_file signature`.
"""
import re
import sys
from difflib import SequenceMatcher
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DUMP = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT / "build/refs/sh2_source"
MIN_RUN = 3
EXACT = True
# size similarity a "local" pair needs; off by default (2): in uneven stretches about 20% of pairs contradict the
# argument-register check (tools/sym_check.py) even at 0.99, so size alone cannot place them
LOCAL = float(__import__("os").environ.get("SYM_LOCAL", "2"))
EXTRA = int(__import__("os").environ.get("SYM_EXTRA", "0"))
START = re.compile(r"^// Start address: (0x[0-9a-fA-F]+)\n(.+?)\n\{", re.M)


END = re.compile(r"// Func End, Address: (0x[0-9a-fA-F]+)")
SIZES = {}   # dump start address -> exact size from the "Func End" line (the gap to the next start includes padding)


def dump_functions():
    out = {}
    for c in sorted(DUMP.rglob("*.c")):
        t = c.read_text(encoding="utf-8", errors="replace")
        rel = c.relative_to(DUMP).as_posix()
        for m in START.finditer(t):
            sig = m.group(2).strip()
            name = re.search(r"(\w+)\s*\(", sig)
            if name:
                a = int(m.group(1), 16)
                out[a] = (name.group(1), rel, sig)
                e = END.search(t, m.end())
                if e:
                    SIZES[a] = int(e.group(1), 16) - a + EXTRA
    return out


def retail_functions():
    t = (ROOT / "asm/ntsc-u/text.s").read_text()
    return [(int(m.group(1), 16), int(m.group(2), 16))
            for m in re.finditer(r"nonmatching func_([0-9A-F]{8}), (0x[0-9A-Fa-f]+)", t)]


def sim(a, b):
    return 1 - abs(a - b) / max(a, b) if a and b else 0


def align(dsize, rsize, known, band=200, gap=-0.6, keep=0.9):
    """Order-preserving alignment of the two size lists (Needleman-Wunsch, banded around the line through the exact
    anchors). A pair is kept when its sizes are within 10% and both neighbours are aligned to each other as well:
    file order and function order inside a file survive between builds, sizes mostly do."""
    anchors = sorted((i, j) for i, j, _ in known) or [(0, 0)]
    anchors = [(0, 0)] + anchors + [(len(dsize), len(rsize))]

    def centre(i):
        for (i0, j0), (i1, j1) in zip(anchors, anchors[1:]):
            if i0 <= i <= i1:
                return j0 + (j1 - j0) * (i - i0) // max(1, i1 - i0)
        return i
    n, m = len(dsize), len(rsize)
    NEG = float("-inf")
    score = [dict() for _ in range(n + 1)]
    back = [dict() for _ in range(n + 1)]
    for i in range(n + 1):
        c = centre(i)
        for j in range(max(0, c - band), min(m, c + band) + 1):
            if i == 0 and j == 0:
                score[0][0] = 0
                continue
            best, how = NEG, None
            if i and j and j - 1 in score[i - 1]:
                v = score[i - 1][j - 1] + (2 * sim(dsize[i - 1], rsize[j - 1]) - 1)
                if v > best:
                    best, how = v, "m"
            if i and j in score[i - 1] and score[i - 1][j] + gap > best:
                best, how = score[i - 1][j] + gap, "d"
            if j and j - 1 in score[i] and score[i][j - 1] + gap > best:
                best, how = score[i][j - 1] + gap, "r"
            if how:
                score[i][j], back[i][j] = best, how
    j = max(score[n], key=score[n].get)
    i, path = n, []
    while i or j:
        how = back[i].get(j)
        if how == "m":
            path.append((i - 1, j - 1))
            i, j = i - 1, j - 1
        elif how == "d":
            i -= 1
        elif how == "r":
            j -= 1
        else:
            break
    path.reverse()
    pset = set(path)
    have = {i for i, _, _ in known}
    out = []
    for i, j in path:
        if i in have or sim(dsize[i] or 0, rsize[j]) < keep:
            continue
        if (i - 1, j - 1) in pset and (i + 1, j + 1) in pset:
            out.append((i, j, "align"))
    return out


def fill(dsize, rsize, known):
    """Stretches between two mapped pairs: same number of functions on both sides are paired in order when each size
    is within 50% ("fill"); otherwise a local alignment keeps pairs within 20% ("local")."""
    ps = sorted((i, j) for i, j, _ in known)
    out = []
    for (i0, j0), (i1, j1) in zip(ps, ps[1:]):
        a, b = list(range(i0 + 1, i1)), list(range(j0 + 1, j1))
        if not a or not b or j1 <= j0:
            continue
        if len(a) == len(b):
            if all(dsize[i] and sim(dsize[i], rsize[j]) >= 0.5 for i, j in zip(a, b)):
                out += [(i, j, "fill") for i, j in zip(a, b)]
            continue
        # small order-preserving alignment inside the stretch
        n, m = len(a), len(b)
        if n * m > 4000:
            continue
        sc = [[0.0] * (m + 1) for _ in range(n + 1)]
        for x in range(1, n + 1):
            for y in range(1, m + 1):
                s = sim(dsize[a[x - 1]] or 0, rsize[b[y - 1]])
                sc[x][y] = max(sc[x - 1][y], sc[x][y - 1], sc[x - 1][y - 1] + (s if s >= LOCAL else -1))
        x, y = n, m
        while x and y:
            s = sim(dsize[a[x - 1]] or 0, rsize[b[y - 1]])
            if s >= LOCAL and sc[x][y] == sc[x - 1][y - 1] + s:
                out.append((a[x - 1], b[y - 1], "local"))
                x, y = x - 1, y - 1
            elif sc[x][y] == sc[x - 1][y]:
                x -= 1
            else:
                y -= 1
    return out


def main():
    dump = dump_functions()
    da = sorted(dump)
    gap = [b - a for a, b in zip(da, da[1:])] + [None]
    dsize = [SIZES.get(a, g) if EXACT else g for a, g in zip(da, gap)]
    ret = retail_functions()
    rsize = [s for _, s in ret]
    sm = SequenceMatcher(None, dsize, rsize, autojunk=False)
    pairs = []   # (dump index, retail index, how)
    blocks = [b for b in sm.get_matching_blocks() if b.size >= MIN_RUN]
    for blk in blocks:
        pairs += [(blk.a + k, blk.b + k, "exact") for k in range(blk.size)]
    # between consecutive anchor runs: same number of functions on both sides, in order, sizes within 25%
    for b0, b1 in zip(blocks, blocks[1:]):
        ia, ib = b0.a + b0.size, b0.b + b0.size
        if b1.a - ia != b1.b - ib or b1.a <= ia:
            continue
        gap = [(ia + k, ib + k) for k in range(b1.a - ia)]
        if all(dsize[i] and abs(dsize[i] - rsize[j]) <= 0.25 * max(dsize[i], rsize[j]) for i, j in gap):
            pairs += [(i, j, "gap") for i, j in gap]
    pairs += align(dsize, rsize, pairs)
    pairs += fill(dsize, rsize, pairs)
    lines, n = [], 0
    for i, j, how in pairs:
        d, r = da[i], ret[j][0]
        name, rel, sig = dump[d]
        lines.append("%08X %s %08X %s %s %s" % (r, name, d, how, rel, sig))
        n += 1
    (ROOT / "build/sym_map.txt").write_text("\n".join(sorted(lines)) + "\n", encoding="utf-8")
    print("dump functions:", len(dump), " retail functions:", len(ret), " mapped:", n)


if __name__ == "__main__":
    main()
