#!/usr/bin/env python3
"""Check drafts once more and move those that match into src/main; their near-misses in src/nonmatching are removed.

  tools/install_match.py FILE.c ...     files named func_<address>.c

This proves the NTSC-U v2.01 function only. Run `make tracker` for the other versions.
"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import perm_batch
import srcpaths

for a in sys.argv[1:]:
    c = Path(a)
    text = c.read_text()
    near = Path("src/nonmatching") / c.name
    if not perm_batch.verify(near.resolve(), text):
        print(c.stem, "NOT verified")
        continue
    srcpaths.write(c.stem, text)
    near.unlink(missing_ok=True)
    print(c.stem, "installed")
