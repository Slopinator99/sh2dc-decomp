/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F272F0(void) {
    addiu $sp, $sp, -48
    .word 0x7FBF0000 /* sq $ra, 0x0($sp) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_1F28180) */
    .word 0x24428180 /* addiu $v0, $v0, %lo(D_1F28180) */
    addiu $v1, $sp, 0x10
    .word 0x78420000 /* lq $v0, 0x0($v0) */
    .word 0x7C620000 /* sq $v0, 0x0($v1) */
    addiu $a0, $sp, 0x20
    .word 0x0C06986C /* jal func_1A61B0 */
    nop
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x10430006 /* beq $v0, $v1, .L01F27340 */
    nop
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    addiu $v1, $zero, 0x4
    .word 0x14430003 /* bne $v0, $v1, .L01F27348 */
    nop
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x1000006D /* b .L01F274F4 */
#else
    .word 0x1000006C /* b .L01F274F4 */
#endif
    nop
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    addiu $v1, $zero, 0x5A
    .word 0x1443004A /* bne $v0, $v1, .L01F27480 */
    nop
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28050) */
    .word 0xC42C8050 /* lwc1 $f12, %lo(D_01F28050)($at) */
    .word 0x0C05F0D4 /* jal func_17C350 */
    nop
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28058) */
    .word 0xC42C8058 /* lwc1 $f12, %lo(D_01F28058)($at) */
    .word 0x0C05F0D8 /* jal func_17C360 */
    nop
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28060) */
    .word 0xC4208060 /* lwc1 $f0, %lo(D_01F28060)($at) */
    lui $at, (0x2D6B38 >> 16)
#ifdef VERSION_SAIGO
    swc1 $f0, (0x6738 & 0xFFFF)($at)
#else
    swc1 $f0, (0x2D6B38 & 0xFFFF)($at)
#endif
    .word 0x3C02002D /* lui $v0, %hi(D_2D6C30) */
    .word 0x24446C30 /* addiu $a0, $v0, %lo(D_2D6C30) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28080) */
    .word 0x24458080 /* addiu $a1, $v0, %lo(D_01F28080) */
    .word 0x0C0AF78E /* jal func_2BDE38 */
    nop
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28068) */
    .word 0x90248068 /* lbu $a0, %lo(D_01F28068)($at) */
    lui $at, (0x2D6E00 >> 16)
#ifdef VERSION_SAIGO
    sb $a0, (0x6A00 & 0xFFFF)($at)
#else
    sb $a0, (0x2D6E00 & 0xFFFF)($at)
#endif
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28069) */
    .word 0x90238069 /* lbu $v1, %lo(D_01F28069)($at) */
    lui $at, (0x2D6E01 >> 16)
#ifdef VERSION_SAIGO
    sb $v1, (0x6A01 & 0xFFFF)($at)
#else
    sb $v1, (0x2D6E01 & 0xFFFF)($at)
#endif
    .word 0x3C0101F3 /* lui $at, %hi(D_01F2806A) */
    .word 0x9022806A /* lbu $v0, %lo(D_01F2806A)($at) */
    lui $at, (0x2D6E02 >> 16)
#ifdef VERSION_SAIGO
    sb $v0, (0x6A02 & 0xFFFF)($at)
#else
    sb $v0, (0x2D6E02 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E30 >> 16)
#ifdef VERSION_SAIGO
    sb $a0, (0x6A30 & 0xFFFF)($at)
#else
    sb $a0, (0x2D6E30 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E31 >> 16)
#ifdef VERSION_SAIGO
    sb $v1, (0x6A31 & 0xFFFF)($at)
#else
    sb $v1, (0x2D6E31 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E32 >> 16)
#ifdef VERSION_SAIGO
    sb $v0, (0x6A32 & 0xFFFF)($at)
#else
    sb $v0, (0x2D6E32 & 0xFFFF)($at)
#endif
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28040) */
    .word 0x24448040 /* addiu $a0, $v0, %lo(D_01F28040) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F28090) */
    .word 0x24458090 /* addiu $a1, $v0, %lo(D_01F28090) */
    addiu $a2, $zero, 0x1
    .word 0x0C060EB8 /* jal func_183AE0 */
    nop
    lui $at, (0x2D6E00 >> 16)
#ifdef VERSION_SAIGO
    lbu $a0, (0x6A00 & 0xFFFF)($at)
#else
    lbu $a0, (0x2D6E00 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E01 >> 16)
#ifdef VERSION_SAIGO
    lbu $a1, (0x6A01 & 0xFFFF)($at)
#else
    lbu $a1, (0x2D6E01 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E02 >> 16)
#ifdef VERSION_SAIGO
    lbu $a2, (0x6A02 & 0xFFFF)($at)
#else
    lbu $a2, (0x2D6E02 & 0xFFFF)($at)
#endif
    .word 0x0C05EFA4 /* jal func_17BE90 */
    nop
    lui $at, (0x2D6E30 >> 16)
#ifdef VERSION_SAIGO
    lbu $a0, (0x6A30 & 0xFFFF)($at)
#else
    lbu $a0, (0x2D6E30 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E31 >> 16)
#ifdef VERSION_SAIGO
    lbu $a1, (0x6A31 & 0xFFFF)($at)
#else
    lbu $a1, (0x2D6E31 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E32 >> 16)
#ifdef VERSION_SAIGO
    lbu $a2, (0x6A32 & 0xFFFF)($at)
#else
    lbu $a2, (0x2D6E32 & 0xFFFF)($at)
#endif
    lui $at, (0x2D6E33 >> 16)
#ifdef VERSION_SAIGO
    lbu $a3, (0x6A33 & 0xFFFF)($at)
#else
    lbu $a3, (0x2D6E33 & 0xFFFF)($at)
#endif
    .word 0x0C05EFB4 /* jal func_17BED0 */
    nop
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28070) */
    .word 0x90248070 /* lbu $a0, %lo(D_01F28070)($at) */
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28071) */
    .word 0x90258071 /* lbu $a1, %lo(D_01F28071)($at) */
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28072) */
    .word 0x90268072 /* lbu $a2, %lo(D_01F28072)($at) */
    .word 0x3C0101F3 /* lui $at, %hi(D_01F28073) */
    .word 0x90278073 /* lbu $a3, %lo(D_01F28073)($at) */
    .word 0x0C05C93C /* jal func_1724F0 */
    nop
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x1000001F /* b .L01F274F4 */
#else
    .word 0x1000001E /* b .L01F274F4 */
#endif
    nop
    .word 0x0C06CF80 /* jal func_1B3E00 */
    nop
    addiu $v1, $zero, 0x2
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x14430013 /* bne $v0, $v1, .L01F274D8 */
#else
    .word 0x14430012 /* bne $v0, $v1, .L01F274D8 */
#endif
    nop
    addiu $v1, $sp, 0x20
    addiu $v0, $sp, 0x10
    lwc1 $f12, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f13
    .word 0x0C7C9C44 /* jal func_01F27110 */
    nop
    .word 0x10000008 /* b .L01F274F4 */
    nop
    lui $v0, (0x461C4000 >> 16)
    .word 0x34424000 /* ori $v0, $v0, (0x461C4000 & 0xFFFF) */
    mtc1 $v0, $f12
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f13
    .word 0x0C7C9C44 /* jal func_01F27110 */
    nop
    .word 0x7BBF0000 /* lq $ra, 0x0($sp) */
    addiu $sp, $sp, 0x30
    .word 0x03E00008 /* jr $ra */
    nop
}
