# Run inside WSL/Linux (Ubuntu 24.04 recommended: the downloaded binutils need glibc >= 2.38).
#
#   make setup    download wibo, mwccps2 and binutils into tools/ (no root needed)
#   make setup-helpers  optional: m2c and decomp-permuter into build/ for the matching helpers
#   make split    run splat on the NTSC-U executable (writes asm/ntsc-u, build/ntsc-u)
#   make overlays split every overlay in config/ntsc-u/overlays (needs rom/ntsc-u/disc, see tools/extract_disc_files.py)
#   make test-cc  compile a tiny C file with the project flags to prove the compiler works
#   make clean
#
#   make build    compile every src/main/*.c with the project flags
#   make link     link matched C and the remaining asm into the full segment, compare with the original
#   make overlays-link   the same for the overlays (after make overlays)
#   make pal | ntsc-k | ntsc-j-saigo | pal-2001 | ntsc-u-2001 | ntsc-j-2001   the other versions, compared with rom/<version>
#   make all-versions    all of these whose files are in rom/, and the data
#   make data     compare the data that is defined in the source with the original, in every version that is built
#   make tracker  all checks, then update the progress numbers in the README and docs/
#   make report   write docs/progress-report.md (matched vs total functions and bytes)
#   make diff     compare each compiled function with the original bytes (address is in
#                 the function name: func_00109020 -> vram 0x109020)

SERIAL    := SLUS_202.28
ROM       := rom/ntsc-u/$(SERIAL)
VENV      ?= .venv-linux
PYTHON    ?= $(VENV)/bin/python3
TOOLS     := tools
WIBO      := $(TOOLS)/wibo-x86_64
MWCC      := $(TOOLS)/mwcps2/mwccps2.exe
# The older build 2.3.3 (000906), used by files with --mwcc233 in their CFLAGS comment (see docs/handmatch-plan.md)
MWCC233   := $(TOOLS)/mwcps2-2.3.3/mwccps2.exe
BINUTILS  := $(TOOLS)/binutils-mips-ps2-decompals/mips-ps2-decompals

# Flags from the existing PS2 Silent Hill 2 decomp's public Makefile (see docs/progress.md)
CC_FLAGS  := -sym=on,elf -sdatathreshold 0 -str readonly -enum min -d DEBUG -cwd source
# EE gcc 2.9 builds compile the Sony library region (see docs/progress.md); downloaded into tools/ee-gcc/
EEGCC     := $(TOOLS)/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc
AS_FLAGS  := -EL -march=r5900 -mabi=eabi -G=0

.PHONY: all setup setup-helpers venv split overlays gen-overlays test-cc build diff link report clean

all: split

$(ROM):
	@echo "Missing $(ROM): put your own NTSC-U executable there (see "Building" in README.md)"; exit 1

setup:
	sh $(TOOLS)/setup-toolchain.sh

setup-helpers:
	sh $(TOOLS)/setup-helpers.sh

venv: $(VENV)/bin/python3

$(VENV)/bin/python3:
	python3 -m venv $(VENV)
	$(VENV)/bin/python3 -m pip install -r requirements.txt

split: $(ROM) venv
	$(PYTHON) -m splat split config/ntsc-u.yaml

gen-overlays: venv
	$(PYTHON) $(TOOLS)/gen_overlay_configs.py ntsc-u

overlays: venv
	for c in config/ntsc-u/overlays/*.yaml; do $(PYTHON) -m splat split $$c || exit 1; done

test-cc:
	@mkdir -p build
	@printf 'int add(int a, int b) { return a + b; }\n' > build/test.c
	MWCIncludes=build $(WIBO) $(MWCC) -O2,p $(CC_FLAGS) -c build/test.c -o build/test.o
	$(BINUTILS)-objdump -d build/test.o

# functions (src/main) and the data that does not come with a function (src/data, checked by tools/check_data.py)
SRCS := $(shell find src/main src/data -name '*.c')
OBJS := $(SRCS:src/%.c=build/ntsc-u/src/%.o)

build: $(OBJS)

# the headers each object depends on, worked out again on every run
$(shell python3 $(TOOLS)/deps.py)
-include build/deps.mk

define COMPILE
@mkdir -p $(dir $@)
@if head -1 $< | grep -q '^/\* CC: ee-gcc'; then \
  opt=$$(sed -n '1s|^/\* CC: ee-gcc \(.*\) \*/.*|\1|p' $<); \
  echo "ee-gcc $$opt $<"; t=$$(mktemp -d); cp $< $$t/in.c; \
  python3 $(abspath $(TOOLS)/eegcc.py) $$opt $(VDEF) -I$(abspath include) -c $$t/in.c -o $$t/in.o && cp $$t/in.o $@ && rm -rf $$t || exit 1; \
else \
  opt=$$(sed -n '1s|^/\* CFLAGS: \(.*\) \*/.*|\1|p' $<); opt=$${opt:--O2,p}; \
  if [ -n "$(V2001)" ]; then opt=$$(echo " $$opt " | sed 's/ --orig-mfc1 / /;s/^ *//;s/ *$$//'); fi; \
  if [ -n "$(findstring VERSION_PAL,$(VDEF))" ]; then pal=$$(sed -n 's|^/\* PAL CFLAGS: \(.*\) \*/.*|\1|p' $< | head -1); opt=$${pal:-$$opt}; fi; \
  if [ "$(filter -DVERSION_PAL -DVERSION_2001,$(VDEF))" = "-DVERSION_PAL -DVERSION_2001" ]; then pal=$$(sed -n 's|^/\* E01 CFLAGS: \(.*\) \*/.*|\1|p' $< | head -1); opt=$${pal:-$$opt}; fi; \
  if [ -n "$(findstring VERSION_KR,$(VDEF))" ]; then pal=$$(sed -n 's|^/\* KR CFLAGS: \(.*\) \*/.*|\1|p' $< | head -1); opt=$${pal:-$$opt}; fi; \
  if [ -n "$(findstring VERSION_JP,$(VDEF))" ]; then pal=$$(sed -n 's|^/\* JP CFLAGS: \(.*\) \*/.*|\1|p' $< | head -1); opt=$${pal:-$$opt}; fi; \
  cc="$(MWCC)"; case " $$opt " in *" --mwcc233 "*) cc="$(MWCC233)"; opt=$$(echo " $$opt " | sed 's/ --mwcc233 / /;s/^ *//;s/ *$$//');; esac; \
  post=; case " $$opt " in *" --orig-mfc1 "*) post="--mfc1"; opt=$$(echo " $$opt " | sed 's/ --orig-mfc1 / /;s/^ *//;s/ *$$//');; esac; \
  case " $$opt " in *" --asm-mark "*) post="$$post --mark"; opt=$$(echo " $$opt " | sed 's/ --asm-mark / /;s/^ *//;s/ *$$//');; esac; \
  case " $$opt " in *" --tu-context "*) post="$$post --tu-context"; opt=$$(echo " $$opt " | sed 's/ --tu-context / /;s/^ *//;s/ *$$//');; esac; \
  case " $$opt " in *" --tu-callee "*) post="$$post --tu-callee"; opt=$$(echo " $$opt " | sed 's/ --tu-callee / /;s/^ *//;s/ *$$//');; esac; \
  echo "mwccps2 $$opt $<"; MWCIncludes=include $(WIBO) $$cc $$opt $(CC_FLAGS) $(VDEF_MW) -c $< -o $@ || exit 1; \
  if [ -n "$$post" ]; then python3 $(TOOLS)/mwcc_post.py $$post $@ $@ || exit 1; fi; \
fi
@case $@ in */src/main/*) if grep -q '"' $<; then python3 $(TOOLS)/literals.py $@; else rm -f $(@:.o=.raw.o); fi;; esac
endef

build/ntsc-u/src/%.o: src/%.c
	$(COMPILE)

# PAL Director's Cut (SLES_511.56): the same source; only files that mention the version are compiled again.
PAL_SRCS := $(shell grep -rl 'version\.h' src/main src/data --include='*.c')
PAL_OBJS := $(PAL_SRCS:src/%.c=build/pal-dc/src/%.o)

build/pal-dc/src/%.o: VDEF := -DVERSION_PAL
build/pal-dc/src/%.o: VDEF_MW := -d VERSION_PAL
build/pal-dc/src/%.o: src/%.c include/version.h
	$(COMPILE)

# Link the Director's Cut from the same objects and compare it with the original (needs rom/pal-dc/SLES_511.56 and,
# for the overlays, rom/pal-dc/disc).
.PHONY: pal pal-objs
pal-objs: $(PAL_OBJS)
pal: overlays-link pal-objs
	python3 $(TOOLS)/link_pal.py
	python3 $(TOOLS)/link_overlay_pal.py --all

# The 2001 releases, Europe (SLES_503.82) and USA (SLUS_202.28, VER 1.20)
# (needs rom/pal-2001 or rom/ntsc-u-2001: the executable, and disc/ for the overlays). The 2001 code
# has the hazard nops our compiler emits, so --orig-mfc1 does not apply to it.
E01_SRCS := $(sort $(PAL_SRCS) $(shell grep -rl -e '^/\* CFLAGS:.* --orig-mfc1' -e 'asm_mark\.h' src/main --include='*.c'))
# functions only the 2001 releases have (config/<version>/extra.txt)
O01_SRCS := $(wildcard src/main_2001/*.c)
E01_OBJS := $(E01_SRCS:src/%.c=build/pal-2001/src/%.o)
build/pal-2001/src/%.o: VDEF := -DVERSION_PAL -DVERSION_2001
build/pal-2001/src/%.o: VDEF_MW := -d VERSION_PAL -d VERSION_2001
build/pal-2001/src/%.o: V2001 := 1
build/pal-2001/src/%.o: src/%.c include/version.h include/asm_mark.h
	$(COMPILE)

U01_OBJS := $(E01_SRCS:src/%.c=build/ntsc-u-2001/src/%.o)
build/ntsc-u-2001/src/%.o: VDEF := -DVERSION_2001
build/ntsc-u-2001/src/%.o: VDEF_MW := -d VERSION_2001
build/ntsc-u-2001/src/%.o: V2001 := 1
build/ntsc-u-2001/src/%.o: src/%.c include/version.h include/asm_mark.h
	$(COMPILE)

# Japan 2001 (SLPM_650.51, VER 1.50): nearly USA 2001.
J01_OBJS := $(E01_SRCS:src/%.c=build/ntsc-j-2001/src/%.o)
build/ntsc-j-2001/src/%.o: VDEF := -DVERSION_2001 -DVERSION_JP
build/ntsc-j-2001/src/%.o: VDEF_MW := -d VERSION_2001 -d VERSION_JP
build/ntsc-j-2001/src/%.o: V2001 := 1
build/ntsc-j-2001/src/%.o: src/%.c include/version.h include/asm_mark.h
	$(COMPILE)

# Saigo no Uta (SLPM_650.98, VER 1.50): v2.01, but like the 2001 code it has the hazard nops of the assembler.
S_OBJS := $(E01_SRCS:src/%.c=build/ntsc-j-saigo/src/%.o)
build/ntsc-j-saigo/src/%.o: VDEF := -DVERSION_SAIGO
build/ntsc-j-saigo/src/%.o: VDEF_MW := -d VERSION_SAIGO
build/ntsc-j-saigo/src/%.o: V2001 := 1
build/ntsc-j-saigo/src/%.o: src/%.c include/version.h include/asm_mark.h
	$(COMPILE)

# The Korean release (SLKA_250.01, VER 1.01): v2.01 with a few changes and its files linked in another order.
K_OBJS := $(PAL_SRCS:src/%.c=build/ntsc-k/src/%.o)
build/ntsc-k/src/%.o: VDEF := -DVERSION_KR
build/ntsc-k/src/%.o: VDEF_MW := -d VERSION_KR
build/ntsc-k/src/%.o: src/%.c include/version.h
	$(COMPILE)

.PHONY: ntsc-k ntsc-k-objs
ntsc-k-objs: $(K_OBJS)
ntsc-k: overlays-link ntsc-k-objs
	python3 $(TOOLS)/link_pal.py ntsc-k
	python3 $(TOOLS)/link_overlay_pal.py ntsc-k --all

.PHONY: ntsc-u-2001 ntsc-u-2001-objs
ntsc-u-2001-objs: $(O01_SRCS:src/%.c=build/ntsc-u-2001/src/%.o) $(U01_OBJS)
ntsc-u-2001: overlays-link ntsc-u-2001-objs
	python3 $(TOOLS)/link_pal.py ntsc-u-2001
	python3 $(TOOLS)/link_overlay_pal.py ntsc-u-2001 --all

.PHONY: ntsc-j-saigo ntsc-j-saigo-objs
ntsc-j-saigo-objs: $(S_OBJS)
ntsc-j-saigo: overlays-link ntsc-j-saigo-objs
	python3 $(TOOLS)/link_pal.py ntsc-j-saigo
	python3 $(TOOLS)/link_overlay_pal.py ntsc-j-saigo --all

.PHONY: ntsc-j-2001 ntsc-j-2001-objs
ntsc-j-2001-objs: $(O01_SRCS:src/%.c=build/ntsc-j-2001/src/%.o) $(J01_OBJS)
ntsc-j-2001: overlays-link ntsc-j-2001-objs
	python3 $(TOOLS)/link_pal.py ntsc-j-2001
	python3 $(TOOLS)/link_overlay_pal.py ntsc-j-2001 --all

.PHONY: pal-2001 pal-2001-objs
pal-2001-objs: $(O01_SRCS:src/%.c=build/pal-2001/src/%.o) $(E01_OBJS)
pal-2001: overlays-link pal-2001-objs
	python3 $(TOOLS)/link_pal.py pal-2001
	python3 $(TOOLS)/link_overlay_pal.py pal-2001 --all

diff: build
	@rc=0; for o in $(OBJS); do \
	  n=$$(basename $$o .o); a=$${n#func_}; \
	  printf '%s: ' $$n; python3 $(TOOLS)/check_match.py $$o 0x$$a || rc=1; \
	done; exit $$rc

# Link the whole main executable (matched C + remaining asm) and compare it with the original.
link: build
	python3 $(TOOLS)/link.py

# The same for the overlays. The other versions start from the layouts both of these write.
.PHONY: overlays-link
overlays-link: link
	python3 $(TOOLS)/link_overlay.py --all > build/overlays-link.log || { grep -v '^OK' build/overlays-link.log; exit 1; }
	@echo "OK: $$(grep -c '^OK' build/overlays-link.log) overlays are byte-identical to the original"

# Every version whose files are in rom/, one after the other, and the data of all of them.
.PHONY: all-versions
ROMS := $(filter-out ntsc-u,$(notdir $(patsubst %/disc,%,$(wildcard rom/*/disc))))
all-versions: overlays-link $(subst pal-dc,pal,$(ROMS)) data

# Progress numbers from the splat asm and src/main (run `make link` first: it proves the matched set is correct).
report:
	python3 $(TOOLS)/progress.py --write docs/progress-report.md

clean:
	rm -rf build asm/ntsc-u

# make data: compare the data that comes from source with the original, in every version that is built
.PHONY: data
data: build
	python3 $(TOOLS)/check_data.py

# make tracker: prove the matched code (main and overlays), then update the progress numbers; see the script.
.PHONY: tracker
tracker:
	sh $(TOOLS)/update_tracker.sh

# make port-test: run the original instructions and the portable C of port/ on the same inputs; see docs/portable.md
.PHONY: port-test
port-test: build/port/exact build/port/close build/port/vu_wrappers.bin
	build/port/exact $(ROM)
	build/port/close $(ROM)
PORT_FILES := $(wildcard port/src/* port/include/* port/test/*)
PORT_CXX := g++ -std=c++17 -O1 -Wall -Wextra -Iport/include -Iport/test
build/port/ee_emu.o: port/test/ee_emu.c port/test/ee_emu.h
	@mkdir -p $(@D)
	gcc -O2 -Wall -c $< -o $@
build/port/vu_wrappers.bin: port/test/vu_wrappers.c include/sh_vu_inline.h include/sh_vu_inline2.h include/version.h
	@mkdir -p $(@D)
	MWCIncludes=include $(WIBO) $(MWCC) -O2,p $(CC_FLAGS) -c $< -o build/port/vu_wrappers.o
	$(BINUTILS)-ld -EL -e 0 -Ttext 0x01C00000 build/port/vu_wrappers.o -o build/port/vu_wrappers.elf
	$(BINUTILS)-objcopy -O binary -j .text build/port/vu_wrappers.elf $@
	$(BINUTILS)-nm build/port/vu_wrappers.elf > build/port/vu_wrappers.sym
build/port/exact: $(PORT_FILES) build/port/ee_emu.o
	$(PORT_CXX) -DPORT_EXACT port/test/test_main.cpp build/port/ee_emu.o -o $@
build/port/close: $(PORT_FILES) build/port/ee_emu.o
	$(PORT_CXX) port/test/test_main.cpp build/port/ee_emu.o -o $@
