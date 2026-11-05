#!/usr/bin/env python3
"""Matched share of the main executable per roadmap milestone and per original source directory.

  areas.py            milestone table, then every source directory
  areas.py --md       milestone table as Markdown (for docs/roadmap.md)

Directories come from the beta debug symbols (config/ntsc-u/symbol_names.txt); functions without a known source
file count as "(unmapped)", and the ee-gcc region from 0x23F4B0 up (Sony SDK and libraries) as "(SDK)".
"""
import os, re, sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import srcpaths

GCC_START = 0x23F4B0
MILESTONES = [
    ("M1 boot and main loop", "main sh2_init sh2gfw_all_sysinit sh2gfw_drawloop_main taskman Heap SH2_common Multi_thr lib"),
    ("M2 files, input, save, sound", "FilesList LoadBg MC DS_Pad sound"),
    ("M3 graphics framework", "GFW shGs sh2shd Chacter_Draw"),
    ("M4 gameplay", "Chacter Enemy Collision view Event Item pause select logo DBG"),
    ("M5 effects and presentation", "Effect Effect2 Fog Lens Font movie"),
    ("M6 SDK and libraries (port replaces)", "(SDK)"),
    ("Unmapped (no source file known)", "(unmapped)"),
]


def table():
    t = (ROOT / "asm/ntsc-u/text.s").read_text()
    done, fo = set(srcpaths.matched()), srcpaths.folders()
    tot = defaultdict(lambda: [0, 0, 0, 0])
    for m in re.finditer(r"nonmatching (func_([0-9A-F]{8})), (0x[0-9A-Fa-f]+)", t):
        a, s = int(m.group(2), 16), int(m.group(3), 16)
        f = fo.get(a)
        k = f.split("/")[0] if f else ("(SDK)" if a >= GCC_START else "(unmapped)")
        r = tot[k]
        r[0] += 1; r[1] += s
        if m.group(1) in done:
            r[2] += 1; r[3] += s
    return tot


def main():
    tot = table()
    allb = sum(r[1] for r in tot.values())
    rows = []
    for name, dirs in MILESTONES:
        r = [sum(tot[d][i] for d in dirs.split() if d in tot) for i in range(4)]
        rows.append((name, r))
    if "--md" in sys.argv:
        print("| Milestone | Functions | Code | Share of main | Matched (functions) | Matched (code) |")
        print("|---|---:|---:|---:|---:|---:|")
        for name, r in rows:
            print("| %s | %d | %d KB | %.1f%% | %.1f%% | %.1f%% |" % (name, r[0], r[1] // 1024, 100 * r[1] / allb,
                                                                  100 * r[2] / r[0], 100 * r[3] / r[1]))
        return
    for name, r in rows:
        print("%-38s %5d fn %5d KB  %5.1f%% fn  %5.1f%% code" % (name, r[0], r[1] // 1024, 100 * r[2] / r[0], 100 * r[3] / r[1]))
    print()
    for k, r in sorted(tot.items(), key=lambda kv: -kv[1][1]):
        print("%-22s %5d fn %6d B  %5.1f%% fn  %5.1f%% code" % (k, r[0], r[1], 100 * r[2] / r[0], 100 * r[3] / r[1]))


if __name__ == "__main__":
    main()
