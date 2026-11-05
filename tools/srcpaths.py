#!/usr/bin/env python3
"""Where matched main-executable C files live.

Matched functions are grouped by the original source file the beta debug symbols assign them to
(config/ntsc-u/symbol_names.txt): func_001000D0 from src/Chacter/anime.c goes to
src/main/Chacter/anime/func_001000D0.c. Functions with no known file stay in src/main/. Every tool finds matched
files through matched() and places new ones with place(), so the folder layout can change without touching them.

  srcpaths.py --move     move existing matched files into their folders
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MAIN = ROOT / "src/main"
_FOLDERS = None


def folders():
    """address -> folder below src/main, from the name map"""
    global _FOLDERS
    if _FOLDERS is None:
        _FOLDERS = {}
        p = ROOT / "config/ntsc-u/symbol_names.txt"
        if p.exists():
            for l in p.read_text(encoding="utf-8").split("\n"):
                m = re.match(r"0x([0-9A-F]{8}) \S+ (.+?) (exact|gap|fill|align)(?: nocode)?$", l)
                if not m:
                    continue
                f = m.group(2)
                if f.startswith("src/") and f.endswith(".c"):
                    f = f[4:-2]                                  # src/Chacter/anime.c -> Chacter/anime
                elif "Metrowerks" in f or f.startswith("Program"):
                    f = "lib/metrowerks"                         # the compiler's runtime library
                else:
                    f = re.sub(r"\.c$", "", f)
                if re.fullmatch(r"[\w./-]+", f):
                    _FOLDERS[int(m.group(1), 16)] = f
    return _FOLDERS


def matched():
    """func_XXXXXXXX stem -> path, for every matched main-executable C file (any folder)"""
    return {p.stem: p for p in MAIN.rglob("func_*.c")}


def place(stem):
    """path for a (new) matched file func_XXXXXXXX"""
    f = folders().get(int(stem[5:13], 16))
    return (MAIN / f / (stem + ".c")) if f else MAIN / (stem + ".c")


def write(stem, text):
    p = place(stem)
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text)
    return p


def move():
    n = 0
    for stem, p in matched().items():
        dst = place(stem)
        if dst != p:
            dst.parent.mkdir(parents=True, exist_ok=True)
            p.rename(dst)
            n += 1
    print(n, "files moved")


if __name__ == "__main__" and "--move" in sys.argv:
    move()
