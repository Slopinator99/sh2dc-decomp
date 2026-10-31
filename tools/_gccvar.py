"""Source-level variants tried for gcc-region candidates."""
import re

SDATA_LO, SDATA_HI = 0x3FF4F0, 0x407500


def absdata(t):
    """Symbols outside the gp window are addressed with lui/%lo (not gp-relative): give them a non-small section."""
    out = []
    for line in t.split("\n"):
        m = re.search(r"\b(D_([0-9A-F]{8}))\b", line)
        if line.startswith("extern ") and m and line.rstrip().endswith(";") and "(" not in line:
            if not SDATA_LO <= int(m.group(2), 16) < SDATA_HI:
                line = line.rstrip()[:-1] + ' __attribute__((section(".data")));'
        out.append(line)
    return "\n".join(out)


def volatile(t):
    t = re.sub(r"[*][(](?!volatile)([^*()]*?) [*][)]", lambda m: "*(volatile " + m.group(1) + " *)", t)
    return re.sub(r"^extern (?!volatile)", "extern volatile ", t, flags=re.M)
