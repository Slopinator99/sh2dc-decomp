#!/bin/sh
# Downloads the PS2 build tools into tools/. Needs wget, tar and xz-utils, no root.
# Run from the project root inside WSL / Linux:  sh tools/setup-toolchain.sh
#
# Versions are the ones the existing PS2 Silent Hill 2 decomp builds with
# (Metrowerks mwccps2 2.4 build 001213, run through wibo). Confirmed from that
# project's Makefile; re-check there if flags ever look wrong.
set -eu

WIBO_HOST=https://github.com/decompals/wibo/releases/download/1.0.1
COMPILERS_HOST=https://github.com/decompme/compilers/releases/download/compilers
BINUTILS_HOST=https://github.com/decompals/binutils-mips-ps2-decompals/releases/download/v0.10
MWCC_TAR=mwcps2-2.4-001213.tar.gz
MWCC233_TAR=mwcps2-2.3.3-000906.tar.gz  # older build, needed by two varargs functions (--mwcc233 in the Makefile)
BINUTILS_FLAVOR=mips-ps2-decompals
EEGCC_TAR=ee-gcc2.9-991111.tar.xz   # Linux build; the Windows .tar.gz gives different output
EEGCC01_TAR=ee-gcc2.9-991111-01.tar.xz  # the build Sony's libraries need for float division (tools/eegcc.py --cc01)
EEGCC296_TAR=ee-gcc2.96.tar.xz  # only its assembler is used (tools/eegcc.py --as296)

ARCH=$(uname -m)
[ "$ARCH" = x86_64 ] || { echo "only x86_64 Linux is handled here (got $ARCH)"; exit 1; }

mkdir -p tools

if [ ! -x tools/wibo-x86_64 ]; then
	wget -O tools/wibo-x86_64 "$WIBO_HOST/wibo-x86_64"
	chmod +x tools/wibo-x86_64
fi

if [ ! -f tools/mwcps2/mwccps2.exe ]; then
	mkdir -p tools/mwcps2
	wget -O- "$COMPILERS_HOST/$MWCC_TAR" | tar xzv -C tools/mwcps2
fi

if [ ! -f tools/mwcps2-2.3.3/mwccps2.exe ]; then
	mkdir -p tools/mwcps2-2.3.3
	wget -O- "$COMPILERS_HOST/$MWCC233_TAR" | tar xzv -C tools/mwcps2-2.3.3
fi

if [ ! -d tools/binutils-$BINUTILS_FLAVOR ]; then
	mkdir -p tools/binutils-$BINUTILS_FLAVOR
	wget -O- "$BINUTILS_HOST/binutils-$BINUTILS_FLAVOR-linux-x86-64.tar.gz" \
		| tar xzv -C tools/binutils-$BINUTILS_FLAVOR
	chmod +x tools/binutils-$BINUTILS_FLAVOR/*
fi

if [ ! -x tools/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc ]; then
	mkdir -p tools/ee-gcc/ee-gcc2.9-991111
	wget -O- "$COMPILERS_HOST/$EEGCC_TAR" | tar xJv -C tools/ee-gcc/ee-gcc2.9-991111
fi

if [ ! -x tools/ee-gcc/ee-gcc2.9-991111-01/bin/ee-gcc ]; then
	mkdir -p tools/ee-gcc/ee-gcc2.9-991111-01
	wget -O- "$COMPILERS_HOST/$EEGCC01_TAR" | tar xJv -C tools/ee-gcc/ee-gcc2.9-991111-01
fi

if [ ! -x tools/ee-gcc/ee-gcc2.96/bin/ee-as ]; then
	mkdir -p tools/ee-gcc/ee-gcc2.96
	wget -O- "$COMPILERS_HOST/$EEGCC296_TAR" | tar xJv -C tools/ee-gcc/ee-gcc2.96
fi

[ -e /lib/ld-linux.so.2 ] || echo "warning: ee-gcc is a 32-bit binary and /lib/ld-linux.so.2 is missing; install it with: sudo apt install libc6-i386"

echo "done. test: tools/wibo-x86_64 tools/mwcps2/mwccps2.exe -help"
