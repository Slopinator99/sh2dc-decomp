/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
#include "version.h"
extern char D_0036E6E0[];
extern char D_0036E850[];
extern char D_0036E852[];
extern char D_0036E854[];
extern char D_0036EA30[];
extern char D_011811F0[];
void PictureDraw(void);
void func_002C1C60(void);
asm void func_001EA7E0(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x70($sp)
    sq $s5, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s5, $a1, $zero
    paddub $s4, $a2, $zero
    paddub $s3, $a3, $zero
    paddub $s2, $t0, $zero
    mov.s $f20, $f12
    paddub $s0, $zero, $zero
    .word 0x10000012 /* b .L001EA868 */
    nop
#if (defined(VERSION_2001) && defined(VERSION_PAL)) || defined(VERSION_KR)
    sll $a2, $s0, 1
    addu $v0, $a2, $s0
    sll $a1, $v0, 1
#else
    sll $a3, $s0, 1
    addu $v0, $a3, $s0
    sll $a2, $v0, 1
#endif
    la $v0, D_0036E854
#if (defined(VERSION_2001) && defined(VERSION_PAL)) || defined(VERSION_KR)
    addu $v0, $v0, $a1
#else
    addu $v0, $v0, $a2
#endif
    lh $v1, 0x0($v0)
    la $v0, D_0036E850
#if (defined(VERSION_2001) && defined(VERSION_PAL)) || defined(VERSION_KR)
    addu $v0, $v0, $a1
#else
    addu $v0, $v0, $a2
#endif
    lh $v0, 0x0($v0)
    subu $v1, $v1, $v0
    la $v0, D_011811F0
#if (defined(VERSION_2001) && defined(VERSION_PAL)) || defined(VERSION_KR)
    addu $v0, $v0, $a2
#else
    addu $v0, $v0, $a3
#endif
    sh $v1, 0x0($v0)
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x50
    .word 0x1440FFED /* bnez $v0, .L001EA824 */
    nop
    paddub $s0, $zero, $zero
    .word 0x10000009 /* b .L001EA8A0 */
    nop
    sll $v1, $s0, 2
    la $v0, D_0036EA30
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x10820006 /* beq $a0, $v0, .L001EA8B0 */
    nop
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x4F
    .word 0x1440FFF6 /* bnez $v0, .L001EA880 */
    nop
    nop
    lui $v0, (0x42800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    mfc1 $s1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $s1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $s1, $vf4
    sll $v1, $s0, 1
    la $v0, D_011811F0
    addu $v0, $v0, $v1
    lh $v1, 0x0($v0)
    sra $v0, $v1, 1
    .word 0x04610003 /* bgez $v1, .L001EA8F8 */
    nop
    addiu $v0, $v1, 0x1
    sra $v0, $v0, 1
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f1, $f20, $f0
    sll $v1, $s0, 2
    la $v0, D_0036E6E0
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sll $v0, $v0, 4
    subu $v0, $s5, $v0
    .word 0x3C010118 /* lui $at, %hi(D_0118129C) */
    .word 0xA422129C /* sh $v0, %lo(D_0118129C)($at) */
    sll $v1, $s0, 2
    la $v0, D_0036E6E0
    addu $v0, $v0, $v1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f1, $f0
    lwc1 $f0, 0x0($v0)
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    subu $v0, $s4, $v0
    .word 0x3C010118 /* lui $at, %hi(D_0118129E) */
    .word 0xA422129E /* sh $v0, %lo(D_0118129E)($at) */
    sll $v1, $s0, 1
    la $v0, D_011811F0
    addu $v0, $v0, $v1
    lh $v1, 0x0($v0)
    sra $v0, $v1, 1
    .word 0x04610003 /* bgez $v1, .L001EA998 */
    nop
    addiu $v0, $v1, 0x1
    sra $v0, $v0, 1
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f1, $f20, $f0
    sll $v1, $s0, 2
    la $v0, D_0036E6E0
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sll $v0, $v0, 4
    addu $v0, $s5, $v0
    .word 0x3C010118 /* lui $at, %hi(D_011812A0) */
    .word 0xA42212A0 /* sh $v0, %lo(D_011812A0)($at) */
    sll $v1, $s0, 2
    la $v0, D_0036E6E0
    addu $v0, $v0, $v1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f1, $f0
    lwc1 $f0, 0x0($v0)
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    addu $v0, $s4, $v0
    .word 0x3C010118 /* lui $at, %hi(D_011812A2) */
    .word 0xA42212A2 /* sh $v0, %lo(D_011812A2)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812D2) */
    .word 0x842212D2 /* lh $v0, %lo(D_011812D2)($at) */
    ori $v0, $v0, 0x2
    .word 0x3C010118 /* lui $at, %hi(D_011812D2) */
    .word 0xA42212D2 /* sh $v0, %lo(D_011812D2)($at) */
    sll $a1, $s0, 1
    addu $v0, $a1, $s0
    sll $a0, $v0, 1
    la $v0, D_0036E850
    addu $v0, $v0, $a0
    lh $v0, 0x0($v0)
    sll $v0, $v0, 4
    .word 0x3C010118 /* lui $at, %hi(D_011812AC) */
    .word 0xAC2212AC /* sw $v0, %lo(D_011812AC)($at) */
    la $v0, D_0036E852
    addu $v0, $v0, $a0
    lh $v0, 0x0($v0)
    sll $v0, $v0, 4
    .word 0x3C010118 /* lui $at, %hi(D_011812B0) */
    .word 0xAC2212B0 /* sw $v0, %lo(D_011812B0)($at) */
    la $v0, D_0036E850
    addu $v0, $v0, $a0
    lh $v1, 0x0($v0)
    la $v0, D_011811F0
    addu $v0, $v0, $a1
    lh $v0, 0x0($v0)
    addu $v0, $v1, $v0
    sll $v0, $v0, 4
    .word 0x3C010118 /* lui $at, %hi(D_011812B4) */
    .word 0xAC2212B4 /* sw $v0, %lo(D_011812B4)($at) */
    la $v0, D_0036E852
    addu $v0, $v0, $a0
    lh $v0, 0x0($v0)
    addiu $v0, $v0, 0x7F
    sll $v0, $v0, 4
    .word 0x3C010118 /* lui $at, %hi(D_011812B8) */
    .word 0xAC2212B8 /* sw $v0, %lo(D_011812B8)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812D2) */
    .word 0x842212D2 /* lh $v0, %lo(D_011812D2)($at) */
    ori $v0, $v0, 0x4
    .word 0x3C010118 /* lui $at, %hi(D_011812D2) */
    .word 0xA42212D2 /* sh $v0, %lo(D_011812D2)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812BC) */
    .word 0xA03312BC /* sb $s3, %lo(D_011812BC)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812BD) */
    .word 0xA03312BD /* sb $s3, %lo(D_011812BD)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812BE) */
    .word 0xA03312BE /* sb $s3, %lo(D_011812BE)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812D2) */
    .word 0x842212D2 /* lh $v0, %lo(D_011812D2)($at) */
    ori $v0, $v0, 0x10
    .word 0x3C010118 /* lui $at, %hi(D_011812D2) */
    .word 0xA42212D2 /* sh $v0, %lo(D_011812D2)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_011812D0) */
    .word 0xA43212D0 /* sh $s2, %lo(D_011812D0)($at) */
    .word 0x3C020118 /* lui $v0, %hi(D_01181290) */
    .word 0x24441290 /* addiu $a0, $v0, %lo(D_01181290) */
    jal PictureDraw
    nop
    lq $ra, 0x70($sp)
    lq $s5, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
