#!/usr/bin/env python3
"""Show whether a change to the source changes the compiled code of any version: the quick test for renaming, new types and
other cleanups. It compares objects with objects, so it says nothing about the original; `make tracker` does that.

  tools/check_objects.py save           build every version and remember the fingerprint of every object
  tools/check_objects.py                build again and list the files whose code, data or references changed
  tools/check_objects.py --restore      the same, and take the files that changed back from git (uncommitted edits in them are lost)

The fingerprint covers the sections, their relocations and the names they use. Not the numbers the compiler gives its own
labels (@123), and not whether a function is called func_<address> or by its name from tools/apply_names.py.
Overlay files are compiled here the way tools/link_overlay.py does it. Files that are new since `save` are listed as well.
"""
import hashlib
import json
import os
import re
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import apply_names
import permute

SAVED = ROOT / "build/objects.json"
MACROS = {"ntsc-u": "", "pal-dc": "VERSION_PAL", "ntsc-k": "VERSION_KR", "ntsc-j-saigo": "VERSION_SAIGO",
          "pal-2001": "VERSION_PAL VERSION_2001", "ntsc-u-2001": "VERSION_2001", "ntsc-j-2001": "VERSION_2001 VERSION_JP"}
OLD = {new: old for old, new in apply_names.code_names().values()}


def canonical(name):
    name = OLD.get(name, name)
    m = re.fullmatch(r"(func|D)_0*([0-9A-Fa-f]{5,8})", name)
    return f"{m[1]}_{m[2].zfill(8).upper()}" if m else name


def fingerprint(path):
    try:
        b = Path(path).read_bytes()
    except FileNotFoundError:
        return None
    u = struct.unpack_from
    start, (count, names) = u("<I", b, 32)[0], u("<2H", b, 48)
    sec = [u("<10I", b, start + 40 * i) for i in range(count)]  # name, type, flags, address, offset, size, link, info, ...

    def text(table, at):
        at += sec[table][4]
        return b[at:b.index(b"\0", at)].decode("latin-1")

    def section(i):
        return text(names, sec[i][0]) if 0 < i < count else str(i)

    symbols = []
    for s in sec:
        if s[1] == 2:  # SHT_SYMTAB
            for k in range(s[5] // 16):
                name, value, size, info, _, where = u("<3I2BH", b, s[4] + 16 * k)
                symbols.append((text(s[6], name), value, size, info, where))

    def target(i):
        name, value, size, info, where = symbols[i]
        if name[:1] == "@":  # the compiler's own label: what it stands for, not its number
            s = sec[where] if 0 < where < count else None
            return "@", value, size, info, hashlib.md5(b[s[4]:s[4] + s[5]]).hexdigest() if s and s[1] == 1 else where
        return canonical(name), value, size, info, section(where)

    out = []
    for i, s in enumerate(sec):
        if re.search(r"debug|\.line|comment|mwcats|pdr|symtab|strtab", section(i)):
            continue
        if s[1] == 1:
            out.append((section(i), b[s[4]:s[4] + s[5]]))
        elif s[1] == 8:
            out.append((section(i), s[5]))
        elif s[1] in (4, 9):  # SHT_RELA, SHT_REL
            step = 12 if s[1] == 4 else 8
            rows = []
            for at in range(s[4], s[4] + s[5], step):
                offset, info = u("<2I", b, at)
                rows.append((offset, info & 255, target(info >> 8), u("<i", b, at + 8)[0] if step == 12 else 0))
            out.append((section(i), rows))
    return hashlib.md5(repr(out).encode()).hexdigest()


def overlay(path):
    text = Path(path).read_text(encoding="latin-1")
    m = re.match(r"/\* CFLAGS: (.*?) \*/", text)
    flags, out = m[1] if m else "-O2,p", {}
    for v in MACROS if "version.h" in text or "VERSION" in text else ("ntsc-u",):
        with tempfile.TemporaryDirectory() as d:
            o = permute.compile_src(text, flags + "".join(" -d " + x for x in MACROS[v].split()), Path(d))
            out[v] = fingerprint(o) if o else None
    return str(path), out


def main_file(path):
    return path, {v: f for v in MACROS if (f := fingerprint(f"build/{v}/{path[:-2]}.o"))}


def build():
    others = [v.replace("pal-dc", "pal") + "-objs" for v in MACROS if v != "ntsc-u"]
    r = subprocess.run(["make", "-k", f"-j{os.cpu_count()}", "build", *others], capture_output=True, text=True, errors="replace")
    if r.returncode:
        print("\n".join(l for l in (r.stdout + r.stderr).splitlines() if "rror" in l)[:3000])
        for o in re.findall(r"\*\*\* \[[^\]]*?(build/\S+\.o)\] Error \d", r.stdout + r.stderr):
            Path(o).unlink(missing_ok=True)  # else the object from before the change would pass as the new one
    files = [p.as_posix() for d in ("main", "main_2001", "data") for p in Path("src", d).rglob("*.c")]
    with ProcessPoolExecutor() as pool:
        out = dict(pool.map(main_file, files, chunksize=32))
        out.update(pool.map(overlay, [p.as_posix() for p in Path("src/overlays").rglob("*.c")], chunksize=8))
    return out, r.returncode


def main():
    now, failed = build()
    if sys.argv[1:] == ["save"]:
        if failed:
            sys.exit("not saved: a file does not compile")
        SAVED.write_text(json.dumps(now))
        print(f"saved {len(now)} files, {sum(map(len, now.values()))} objects")
        return
    if not SAVED.exists():
        sys.exit("run `tools/check_objects.py save` before the change")
    was = json.loads(SAVED.read_text())
    bad = {p: [v for v in MACROS if was.get(p, {}).get(v) != o.get(v)] for p, o in now.items()}
    bad = {p: v for p, v in bad.items() if v}
    for p, v in sorted(bad.items()):
        print(p, "new" if p not in was else "differs in " + ", ".join(v))
    for p in sorted(was.keys() - now.keys()):
        print(p, "is gone")
    changed = [p for p in bad if p in was]
    print(f"{len(now)} files, {len(changed)} changed, {len(bad) - len(changed)} new, {len(was.keys() - now.keys())} gone")
    if "--restore" in sys.argv and changed:
        subprocess.run(["git", "checkout", "--", *changed], check=True)
        print("taken back from git:", len(changed))
    sys.exit(bool(bad or failed))


if __name__ == "__main__":
    main()
