#!/usr/bin/env python3
"""Compile every header in include/ on its own, so that no file depends on the order of its #includes.

  tools/check_headers.py [HEADER ...]     names relative to include/; default: all of them except
include/overlay_shared, whose files are function bodies with macros set by the overlay that includes them, and headers for files built with ee-gcc
"""
import os
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)


def check(header):
    with tempfile.TemporaryDirectory() as d:
        c = Path(d, "x.c")
        c.write_text(f'#include "{header}"\nint x(void) {{ return 0; }}\n')
        r = subprocess.run(["tools/wibo-x86_64", "tools/mwcps2/mwccps2.exe", "-O2,p", "-sdatathreshold", "0", "-enum", "min", "-c", c,
                            "-o", c.with_suffix(".o")], env={**os.environ, "MWCIncludes": "include"}, capture_output=True, text=True,
                           errors="replace")
    return header, r.returncode, r.stdout + r.stderr


headers = sys.argv[1:] or sorted(p.relative_to("include").as_posix() for p in Path("include").rglob("*.h") if "overlay_shared" not in p.parts
                          and "for files built with ee-gcc" not in p.read_text())
with ThreadPoolExecutor(os.cpu_count()) as pool:
    bad = [(h, out) for h, rc, out in pool.map(check, headers) if rc]
for h, out in bad:
    print(f"== {h}\n" + "\n".join(l for l in out.splitlines() if l.strip())[:600])
print(f"{len(headers)} headers, {len(bad)} do not compile alone")
sys.exit(bool(bad))
