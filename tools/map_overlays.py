#!/usr/bin/env python3
"""Map the v2.01 overlays to those of a 2001 release: where each function and each piece of data is.

  tools/map_overlays.py pal-2001        writes config/pal-2001/overlay_functions.txt and overlay_shifts.txt

The code of both files is aligned with addresses masked out. A v2.01 function belongs to the 2001 function that holds most
of its instructions. Data addresses come from the instructions and pointers that are at the same place in both files.
Addresses in the main program that disagree with config/<version>/shifts.txt are printed.
"""
import collections
import difflib
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import link_pal as L

HEADER = 0x40
LOADS = {9, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 46, 49, 55, 57, 63, 30, 31}
RELATIVE = LOADS | {8, 13, 15, 24, 25, 26, 27}
words = lambda b: struct.unpack(f"<{len(b) // 4}I", b[:len(b) // 4 * 4])
signed = lambda x: (x & 0xFFFF ^ 0x8000) - 0x8000


def mask(w):
    op = w >> 26
    return op << 26 if op in (2, 3) else w & 0xFFFF0000 if op in RELATIVE else w


def align(a, b):
    return {x + k: y + k for x, y, n in difflib.SequenceMatcher(None, a, b, False).get_matching_blocks() for k in range(n)}


def split(code):
    """(first word, end) of every function: up to the `jr $ra` that no branch before it passes"""
    out, i, n = [], 0, len(code)
    while i < n:
        if not code[i]:
            i += 1
            continue
        k, far = i, i
        while k < n:
            w = code[k]
            op, rt = w >> 26, w >> 16 & 31
            if op in (4, 5, 6, 7, 20, 21, 22, 23) or op == 1 and rt in (0, 1, 2, 3, 16, 17, 18, 19) or op in (16, 17, 18) and w >> 21 & 31 == 8:
                far = max(far, k + 1 + signed(w))
            if w == 0x03E00008 and k + 2 > far:
                k += 2
                break
            k += 1
        out.append((i, min(k, n)))
        i = k
    return out


class File:
    def __init__(self, data):
        self.data = data
        _, _, self.base, self.text, self.size, self.bss = struct.unpack("<6I", data[:24])
        self.code = words(data[HEADER:HEADER + self.text])
        self.rest = words(data[HEADER + self.text:])
        self.start, self.rest_at = self.base + HEADER, self.base + HEADER + self.text
        self.end = self.base + len(data) + self.bss


def references(u, p, m):
    """(address in u, address in p) for every lui + low half that is aligned"""
    hi = {}
    for k in range(len(u.code)):
        if k not in m:
            hi.clear()
            continue
        a, b = u.code[k], p.code[m[k]]
        op, rs, rt = a >> 26, a >> 21 & 31, a >> 16 & 31
        if op == 15:
            hi[rt] = (a << 16 & 0xFFFFFFFF, b << 16 & 0xFFFFFFFF)
            continue
        if op in LOADS and rs in hi:
            yield hi[rs][0] + signed(a), hi[rs][1] + signed(b)
        if a == 0x03E00008:
            hi.clear()
        elif op == 0 or op == 28:
            hi.pop(a >> 11 & 31, None)
        elif op in LOADS and op < 40 or op in (8, 13, 24, 25, 55):
            hi.pop(rt, None)


def main():
    version = sys.argv[1]
    L.select(version)
    move = L.Shifts(L.CFG / "shifts.txt")
    move.exact = {int(r[2], 0): int(r[0], 0) for l in (L.CFG / "functions.txt").read_text().splitlines()
                  if l[:1] == "0" and (r := l.split())[2] != "-"}
    funcs, shifts, gone, main_votes = [], [], [], collections.defaultdict(collections.Counter)
    for cfg in sorted((ROOT / "config/ntsc-u/overlays").glob("g[xyz]_*.yaml")):
        name = cfg.stem
        path = ROOT / re.search(r"target_path: (\S+)", cfg.read_text()).group(1).replace("ntsc-u", version)
        if not path.exists():
            continue
        u, p = File(Path(str(path).replace(version, "ntsc-u")).read_bytes()), File(path.read_bytes())
        m = align([mask(w) for w in u.code], [mask(w) for w in p.code])
        asm = (ROOT / f"asm/ntsc-u/overlays/{name}/text.s").read_text()
        starts = [int(x, 16) for x in re.findall(r"^nonmatching func_([0-9A-F]{8})", asm, re.M)]
        theirs = split(p.code)
        owner = {k: i for i, (s, e) in enumerate(theirs) for k in range(s, e)}
        taken = {}
        for s, e in zip(starts, starts[1:] + [u.rest_at]):
            i, j = (s - u.start) // 4, (e - u.start) // 4
            while j > i and not u.code[j - 1]:
                j -= 1
            if j > i and u.code[j - 1] == 0x03E00008:
                j += 1  # its delay slot is a nop
            hit = collections.Counter(owner[m[k]] for k in range(i, j) if k in m and m[k] in owner and u.code[k])
            if hit and (best := hit.most_common(1)[0])[1] * 4 >= j - i and (best[0] not in taken or taken[best[0]][1] < best[1]):
                taken[best[0]] = (s, best[1], j - i)
        for i, (s, e) in enumerate(theirs):
            v = taken.get(i)
            changed = v and (v[2] != e - s or any(m.get((v[0] - u.start) // 4 + k) != s + k for k in range(e - s)))
            funcs.append(f"{name} 0x{p.start + 4 * s:08X} 0x{4 * (e - s):X} " + (f"0x{v[0]:08X}" if v else "-") +
                         (" changed" if changed else ""))
        gone += [f"{name} 0x{s:08X}" for s in starts if s not in {v[0] for v in taken.values()} and any(u.code[(s - u.start) // 4:][:1])]
        votes = collections.defaultdict(collections.Counter)
        inside = lambda a: u.rest_at <= a <= u.end
        pairs = list(references(u, p, m))
        dm = align([1 if u.base <= w < u.end else w for w in u.rest], [1 if p.base <= w < p.end else w for w in p.rest])
        for k, q in dm.items():
            if (u.rest[k], p.rest[q]) != (0, 0):
                votes[u.rest_at + 4 * k][p.rest_at + 4 * q] += 1
            if L.VRAM <= u.rest[k] < L.LIMIT:
                pairs.append((u.rest[k], p.rest[q]))
        for a, b in pairs:
            if inside(a):
                votes[a][b] += 10
            elif L.VRAM <= a < u.base and a != b and move(a) != b:
                main_votes[a][b] += 1
        last = p.base - u.base
        for a in sorted(votes):
            b, n = votes[a].most_common(1)[0]
            if b - a != last and (n >= 10 or n == 1):
                shifts.append((name, a, b - a - last, n))
                last = b - a
    head = f"# written by tools/map_overlays.py {version}\n"
    (L.CFG / "overlay_functions.txt").write_text(
        head + "# overlay, address, size, NTSC-U v2.01 function (- if it has none), `changed` if the code differs\n" + "\n".join(funcs) + "\n")
    (L.CFG / "overlay_shifts.txt").write_text(
        head + "# overlay, first NTSC-U v2.01 data address, bytes the data from there on moved (on top of the load address)\n" +
        "".join(f"{n} 0x{a:08X} {'-' if d < 0 else ''}0x{abs(d):X}\n" for n, a, d, _ in shifts))
    rows = [f.split() for f in funcs]
    print(f"{version}: {len(funcs)} functions, {sum(r[3] == '-' for r in rows)} without a counterpart, "
          f"{sum(r[-1] == 'changed' for r in rows)} changed; {len(shifts)} data moves")
    print("not in this version:", " ".join(gone))
    run = []  # neighbours that moved by the same amount
    for a, c in sorted(main_votes.items()) + [(0, None)]:
        b, n = c.most_common(1)[0] if c else (0, 0)
        if run and b - a != run[-1][1]:
            print(f"  main 0x{run[0][0]:08X}-0x{run[-1][0]:08X}: {run[0][1]:#x}, table {move(run[0][0]) - run[0][0]:#x}, "
                  f"{len(run)} addresses, {sum(x[2] for x in run)} uses")
            run = []
        run.append((a, b - a, n))


if __name__ == "__main__":
    main()
