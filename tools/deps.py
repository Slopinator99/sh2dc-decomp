"""Write build/deps.mk: which headers each source file includes, so that a changed header compiles its users again.

Without it an object could stay as an older header had made it, and a build from scratch would differ.
"""
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
VERSIONS = ("ntsc-u", "pal-dc", "ntsc-k", "ntsc-j-saigo", "pal-2001", "ntsc-u-2001", "ntsc-j-2001")
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', re.M)
SEEN = {}


def headers(path):
    """every header a file includes, directly or not"""
    if path not in SEEN:
        SEEN[path] = set()
        for name in INCLUDE.findall(path.read_text(encoding="utf-8", errors="replace")):
            h = ROOT / "include" / name
            if h.exists():
                SEEN[path] |= {h} | headers(h)
    return SEEN[path]


def newest(path):
    """when a source file or a header of it last changed"""
    return max(p.stat().st_mtime for p in (path, *headers(path)))


def main():
    users = {}
    for d in ("src/main", "src/data", "src/overlays", "src/main_2001"):
        for p in sorted((ROOT / d).rglob("*.c")):
            if h := headers(p):
                users.setdefault(" ".join(sorted(x.relative_to(ROOT).as_posix() for x in h)), []).append(
                    p.relative_to(ROOT).with_suffix(".o").as_posix())
    text = "".join(f"{' '.join(f'build/{v}/{o}' for v in VERSIONS for o in objs)}: {h}\n" for h, objs in sorted(users.items()))
    out = ROOT / "build/deps.mk"
    if not out.exists() or out.read_text() != text:
        out.parent.mkdir(exist_ok=True)
        out.write_text(text)


if __name__ == "__main__":
    main()
