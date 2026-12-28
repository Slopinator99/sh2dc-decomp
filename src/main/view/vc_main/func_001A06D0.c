/* CFLAGS: -O0 */
#include "version.h"
/* vcMakeFarWatchTgtPos (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003C3610[];
void shAngleRegulate(void);
void shAtanV(void);
void shSinF(void);
void shCosF(void);
void vcRetCirRadiusReduction(void);
asm void vcMakeFarWatchTgtPos(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
#ifndef VERSION_2001
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2277A0 /* lw $v0, %lo(stage)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C2257A0 /* lw %lo(D_011377A0) */
#else
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C22EAA0 /* lw %lo(D_011377A0) */
#endif
    lw $v1, 0x24($v0)
    addiu $v0, $zero, 0x1
    .word 0x14620017 /* bne $v1, $v0, .L001A0768 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x20($v0)
    lui $v0, (0xC69C4000 >> 16)
    ori $v0, $v0, (0xC69C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000C /* bc1t .L001A0768 */
    nop
    andi $v0, $a2, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C3610
    addu $v1, $v0, $v1
    lui $v0, (0x3FE00000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($v1)
    mul.s $f20, $f1, $f0
    .word V2001(0x10000029, 0x10000026) /* b .L001A0808 */
    nop
#ifndef VERSION_2001
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2277A0 /* lw $v0, %lo(stage)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C2257A0 /* lw %lo(D_011377A0) */
#else
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C22EAA0 /* lw %lo(D_011377A0) */
#endif
    lw $v1, 0x24($v0)
#ifndef VERSION_2001
    addiu $v0, $zero, 0x9
    .word 0x1062000A /* beq $v1, $v0, .L001A07A4 */
    nop
#endif
    addiu $v0, $zero, V2001(0xC, 0x9)
    .word 0x10620007 /* beq $v1, $v0, .L001A07A4 */
    nop
    addiu $v0, $zero, V2001(0xD, 0xC)
    .word 0x10620004 /* beq $v1, $v0, .L001A07A4 */
    nop
    addiu $v0, $zero, V2001(0x10, 0xD)
    .word 0x14620007 /* bne $v1, $v0, .L001A07BC */
    nop
    paddub $a0, $s0, $zero
    jal vcRetCirRadiusReduction
    nop
    mov.s $f20, $f0
    .word 0x10000014 /* b .L001A0808 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $v1, 0x4($v0)
    lui $v0, (0x20000 >> 16)
    and $v0, $v1, $v0
    .word 0x10400006 /* beqz $v0, .L001A07EC */
    nop
    lui $v0, (0x461F6000 >> 16)
    ori $v0, $v0, (0x461F6000 & 0xFFFF)
    mtc1 $v0, $f20
    .word 0x10000008 /* b .L001A0808 */
    nop
    andi $v0, $a2, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C3610
    addu $v0, $v0, $v1
    lwc1 $f20, 0x0($v0)
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21632($at)
    .word 0x14400006 /* bnez $v0, .L001A0830 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21620($at)
    .word 0x10400048 /* beqz $v0, .L001A094C */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v1, -21632($at)
    .word 0x10600007 /* beqz $v1, .L001A085C */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f3, -21628($at)
    mov.s $f2, $f3
    .word 0x10000008 /* b .L001A0878 */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v1, -21620($at)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f3, -21616($at)
    mov.s $f2, $f3
    lui $v0, (0x44548000 >> 16)
    ori $v0, $v0, (0x44548000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f3, $f1
    nop
    .word 0x4500000B /* bc1f .L001A08C0 */
    nop
    lui $v0, (0xC3AF0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f3
    div.s $f0, $f0, $f1
    nop
    nop
    nop
    .word 0x10000003 /* b .L001A08C8 */
    nop
    lui $v0, (0xC3AF0000 >> 16)
    mtc1 $v0, $f0
    add.s $f3, $f3, $f0
    c.le.s $f20, $f3
    nop
    .word 0x45010002 /* bc1t .L001A08E0 */
    nop
    mov.s $f20, $f3
    lui $v0, (0x43480000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000002 /* bc1f .L001A0900 */
    nop
    mov.s $f20, $f0
    lwc1 $f21, 0xA4($v1)
    lwc1 $f1, 0x1A4($s0)
    lui $v0, (0xC37A0000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f2, $f0
    nop
    add.s $f0, $f1, $f0
    c.le.s $f21, $f0
    nop
    .word 0x45010009 /* bc1t .L001A0960 */
    nop
    mov.s $f21, $f0
    .word 0x10000006 /* b .L001A0960 */
    nop
    lwc1 $f1, 0x1A4($s0)
    lui $v0, (0xC3E10000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f21, $f0, $f1
    lwc1 $f12, 0x1DC($s0)
    jal shSinF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A0($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    swc1 $f21, 0x4($s1)
    lwc1 $f12, 0x1DC($s0)
    jal shCosF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A8($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xC($s1)
    lwc1 $f1, 0x1DC($s0)
    .word 0x3C010121 /* lui $at, %hi(D_0120D9B4) */
    .word 0xC420D9B4 /* lwc1 $f0, %lo(D_0120D9B4)($at) */
    add.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    mov.s $f22, $f0
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $s0, 0x1A0
    addiu $v0, $s0, 0x70
    lwc1 $f0, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
#else
    lwc1 $f0, 0x1A0($s0)
    lwc1 $f8, 0x70($s0)
    lwc1 $f9, 0x1A8($s0)
    lwc1 $f10, 0x78($s0)
#endif
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    mov.s $f12, $f22
    jal shSinF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A0($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    mov.s $f12, $f22
    jal shCosF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A8($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    addiu $a0, $sp, 0x50
    addiu $v0, $s0, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($s1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal shAtanV
    nop
    mov.s $f23, $f0
    mov.s $f2, $f20
    mul.s $f2, $f2, $f20
    .word 0x3C010121 /* lui $at, %hi(D_0120D9B8) */
    .word 0xC421D9B8 /* lwc1 $f1, %lo(D_0120D9B8)($at) */
    sub.s $f1, $f21, $f1
    mul.s $f1, $f1, $f1
    add.s $f22, $f2, $f1
    .word 0x46160584 /* c1 0x160584 */
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f12, $f1, $f0
    jal shSinF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A0($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f23
    jal shCosF
    nop
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x1A8($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    swc1 $f21, 0x4($s1)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xC($s1)
    lwc1 $f1, 0x74($s0)
    lwc1 $f0, 0x4($s1)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v0, $s0, 0x70
    lwc1 $f0, 0x0($v0)
#else
    lwc1 $f0, 0x70($s0)
#endif
    lwc1 $f8, 0x0($s1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lwc1 $f9, 0x8($v0)
#else
    lwc1 $f9, 0x78($s0)
#endif
    lwc1 $f10, 0x8($s1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    swc1 $f0, 0x58($sp)
    addiu $a0, $sp, 0x50
    jal shAtanV
    nop
    mov.s $f20, $f0
    .word 0x3C010121 /* lui $at, %hi(D_0120D9B0) */
    .word 0xC42CD9B0 /* lwc1 $f12, %lo(D_0120D9B0)($at) */
    jal shSinF
    nop
    neg.s $f1, $f22
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x4($s1)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x4($s1)
    lwc1 $f1, 0x74($s0)
    lwc1 $f0, 0x4($s1)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v0, $s0, 0x70
    lwc1 $f0, 0x0($v0)
#else
    lwc1 $f0, 0x70($s0)
#endif
    lwc1 $f8, 0x0($s1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lwc1 $f9, 0x8($v0)
#else
    lwc1 $f9, 0x78($s0)
#endif
    lwc1 $f10, 0x8($s1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    swc1 $f0, 0x58($sp)
    addiu $a0, $sp, 0x50
    jal shAtanV
    nop
    sub.s $f0, $f0, $f20
    swc1 $f21, 0x4($s1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v0, $s0, 0x70
    lwc1 $f20, 0x0($v0)
#else
    lwc1 $f20, 0x70($s0)
#endif
    lwc1 $f8, 0x0($s1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lwc1 $f9, 0x4($v0)
#else
    lwc1 $f9, 0x74($s0)
#endif
    sub.s $f20, $f20, $f8
    lwc1 $f10, 0x4($s1)
    mula.s $f20, $f20
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lwc1 $f20, 0x8($v0)
#else
    lwc1 $f20, 0x78($s0)
#endif
    lwc1 $f8, 0x8($s1)
    sub.s $f9, $f9, $f10
    sub.s $f20, $f20, $f8
    madda.s $f9, $f9
    madd.s $f20, $f20, $f20
    .word 0x46140504 /* c1 0x140504 */
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
    nop
#endif
    mov.s $f12, $f0
    jal shSinF
    nop
    neg.s $f1, $f20
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x44($sp)
    add.s $f0, $f21, $f0
    swc1 $f0, 0x4($s1)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0xC($s1)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
