/* Hand-written layout of SLUS_202.28's main LOAD segment. splat's generated script
   groups all text first and cannot express the code island (text2) inside .data, so the
   addresses come from config/ntsc-u.yaml instead. */
ENTRY(func_00100008)
SECTIONS
{
    . = 0x100000;
    .text_main  : { build/ntsc-u/asmobj/text.o(.text) }
    . = 0x2c1e30;
    .data_main  : { build/ntsc-u/asmobj/data.data.o(.data) }
    . = 0x3b09f8;
    .text_isle  : { build/ntsc-u/asmobj/text2.o(.text) }
    . = 0x3b1f40;
    .data_two   : { build/ntsc-u/asmobj/data2.data.o(.data) }
    . = 0x3bd800;
    .rodata_all : { build/ntsc-u/asmobj/rodata.rodata.o(.rodata) }
    . = 0x3ff4f0;
    .sdata_all  : { build/ntsc-u/asmobj/sdata.sdata.o(.sdata) }
    . = 0x3ff600;
    .bss_all (NOLOAD) : { build/ntsc-u/asmobj/bss.bss.o(.bss) }
    /DISCARD/ : { *(.reginfo) *(.MIPS.abiflags) *(.pdr) *(.gnu.attributes) *(.mdebug*) *(.comment) *(.note*) }
}
