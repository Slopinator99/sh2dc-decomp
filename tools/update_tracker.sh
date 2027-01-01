#!/bin/sh
# Updates the progress tracker only if the matched code is proven:
#   1. make link                          main executable is byte-identical
#   2. tools/link_overlay.py --all        every overlay is byte-identical
#   3. make pal                           the Director's Cut matches (only if its files are there)
#   4. tools/link_pal.py pal-2001, ntsc-u-2001, ntsc-j-2001 and ntsc-j-saigo   counts what matches in the 2001 releases (in progress),
#                                         tools/link_overlay_pal.py does the same for their overlays
#   5. the same for ntsc-k              Korea matches
#   6. tools/check_data.py               data made from source is equal to the original, in every version
#   7. tools/progress.py --write ...      gauges, report and README links
# If a check fails, nothing is written. Nothing is committed or pushed.
# Needs `make split` and `make overlays` to have been run.
# Run from the project root inside WSL / Linux:  make tracker
set -eu

MAKE=${MAKE:-make}
PYTHON=${PYTHON_HOST:-python3}

fail() { echo "tracker NOT updated: $*" >&2; exit 1; }

# fingerprint of src/ (file names and contents)
snapshot() { find src -type f -exec sha1sum {} + | LC_ALL=C sort -k 2 | sha1sum; }

[ -f asm/ntsc-u/text.s ] || fail "asm/ntsc-u/text.s is missing (run: make split)"
[ -d asm/ntsc-u/overlays ] || fail "asm/ntsc-u/overlays is missing (run: make overlays)"

before=$(snapshot)

echo "== 1/3 main executable, 2/3 overlays (at the same time)"
"$PYTHON" tools/link_overlay.py --all > build/tracker-overlays.log 2>&1 &
overlays=$!
"$MAKE" link || fail "make link failed"
wait $overlays || { cat build/tracker-overlays.log >&2; fail "an overlay does not match"; }
echo "OK: $(grep -c '^OK' build/tracker-overlays.log) overlays are byte-identical to the original"

# the tracker counts whatever is in src/ now, so it must be what was just linked
if [ -f rom/pal-dc/SLES_511.56 ] && [ -d rom/pal-dc/disc ]; then
	echo "== Director's Cut"
	"$MAKE" pal-objs || fail "the Director's Cut variants do not compile"
	"$PYTHON" tools/link_overlay_pal.py --all &
	overlays=$!
	"$PYTHON" tools/link_pal.py || fail "the Director's Cut does not match"
	wait $overlays || fail "a Director's Cut overlay does not match"
else
	echo "no Director's Cut files in rom/pal-dc: its gauge is left as it was"
fi

if [ -f rom/pal-2001/SLES_503.82 ]; then
	echo "== Europe 2001 (in progress)"
	"$MAKE" pal-2001-objs || fail "the Europe 2001 variants do not compile"
	"$PYTHON" tools/link_overlay_pal.py pal-2001 --all &
	overlays=$!
	"$PYTHON" tools/link_pal.py pal-2001 || fail "Europe 2001 does not link"
	wait $overlays || fail "the Europe 2001 overlays do not link"
fi

if [ -f rom/ntsc-u-2001/SLUS_202.28 ]; then
	echo "== USA 2001 (in progress)"
	"$MAKE" ntsc-u-2001-objs || fail "the USA 2001 variants do not compile"
	"$PYTHON" tools/link_overlay_pal.py ntsc-u-2001 --all &
	overlays=$!
	"$PYTHON" tools/link_pal.py ntsc-u-2001 || fail "USA 2001 does not link"
	wait $overlays || fail "the USA 2001 overlays do not link"
fi

if [ -f rom/ntsc-j-2001/SLPM_650.51 ]; then
	echo "== Japan 2001 (in progress)"
	"$MAKE" ntsc-j-2001-objs || fail "the Japan 2001 variants do not compile"
	"$PYTHON" tools/link_overlay_pal.py ntsc-j-2001 --all &
	overlays=$!
	"$PYTHON" tools/link_pal.py ntsc-j-2001 || fail "Japan 2001 does not link"
	wait $overlays || fail "the Japan 2001 overlays do not link"
fi

if [ -f rom/ntsc-j-saigo/SLPM_650.98 ]; then
	echo "== Saigo no Uta (in progress)"
	"$MAKE" ntsc-j-saigo-objs || fail "the Saigo no Uta variants do not compile"
	"$PYTHON" tools/link_overlay_pal.py ntsc-j-saigo --all &
	overlays=$!
	"$PYTHON" tools/link_pal.py ntsc-j-saigo || fail "Saigo no Uta does not link"
	wait $overlays || fail "the Saigo no Uta overlays do not link"
fi

if [ -f rom/ntsc-k/SLKA_250.01 ]; then
	echo "== Korea"
	"$MAKE" ntsc-k-objs || fail "the Korean variants do not compile"
	"$PYTHON" tools/link_overlay_pal.py ntsc-k --all &
	overlays=$!
	"$PYTHON" tools/link_pal.py ntsc-k || fail "Korea does not link"
	wait $overlays || fail "the Korean overlays do not link"
	# finished: every line of a report is a difference
	if grep -h . build/ntsc-k/link/report.txt build/ntsc-k/overlays/report.txt; then fail "Korea does not match"; fi
fi

echo "== case labels against the original jump tables"
"$PYTHON" tools/check_tables.py || fail "a switch has wrong case labels"

echo "== data from source against the original, every version"
"$PYTHON" tools/check_data.py || fail "data from source does not match"

[ "$(snapshot)" = "$before" ] || fail "src/ changed during the checks (is a matching run still active?); run again"

echo "== 3/3 tracker"
"$PYTHON" tools/progress.py --write docs/progress-report.md >/dev/null || fail "tools/progress.py failed"
if grep '^WARNING' docs/progress-report.md; then
	echo "the tracker was written, but check the warning above before committing" >&2
	exit 1
fi
grep '^Main executable\|^Overlays:' docs/progress-report.md
echo "tracker updated (not committed): docs/progress/, docs/progress-report.md, README.md"
