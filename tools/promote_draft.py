#!/usr/bin/env python3
"""promote_draft.py file.c FLAGS [--move]: write a matched draft to its src/main home with a CFLAGS (or CC: ee-gcc)
header in place of its old one. --move deletes the source file (use it for src/nonmatching drafts).
Prove the result with make link afterwards."""
import sys, re
from pathlib import Path
sys.path.insert(0, "tools")
import srcpaths
src, fl = Path(sys.argv[1]), sys.argv[2]
t = re.sub(r"\A/\* (CFLAGS|CC):[^\n]*\*/\n", "", src.read_text())
hdr = "/* CC: ee-gcc %s */\n" % fl[4:] if fl.startswith("gcc:") else "/* CFLAGS: %s */\n" % fl
print(srcpaths.write(src.stem, hdr + t))
if "--move" in sys.argv:
    src.unlink()
