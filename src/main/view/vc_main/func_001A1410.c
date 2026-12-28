/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcMakeIdealCamPosForFixAngCam (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAngleRegulate(void);
void shSinF(void);
void shCosF(void);
void vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(void);
void vcGetXZSumDistFromLimArea(void);
void vcTransRotRoadArea(void);
void vcRotTransRoadArea(void);
asm void vcMakeIdealCamPosForFixAngCam(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0x94226DD8 /* lhu $v0, %lo(D_010F6DD8)($at) */
    andi $v0, $v0, 0x20
    .word 0x10400005 /* beqz $v0, .L001A1458 */
    nop
    sw $zero, 0x1E8($s0)
    sw $zero, 0x1EC($s0)
    sw $zero, 0x1F0($s0)
    sw $zero, 0x1F4($s0)
    addiu $v0, $sp, 0x40
    sqc2 $vf0, 0x0($v0)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f0, 0x70($v0)
    swc1 $f0, 0x40($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x74($v0)
    lwc1 $f0, 0x1EC($s0)
    add.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    swc1 $f0, 0x44($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f1, -21944($at)
    lwc1 $f0, 0x1F0($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f1, -21940($at)
    lwc1 $f0, 0x1F0($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f1, -21936($at)
    lwc1 $f0, 0x1F4($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x58($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f1, -21932($at)
    lwc1 $f0, 0x1F4($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x5C($sp)
    addiu $a0, $sp, 0x70
    ori $at, $zero, 0xAA80
    addu $a1, $s0, $at
    addiu $a2, $s0, 0x1A0
    jal vcTransRotRoadArea
    nop
    addiu $a0, $sp, 0x88
    addiu $a1, $sp, 0x8C
    lwc1 $f12, 0x70($sp)
    lwc1 $f13, 0x78($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f14, -21944($at)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f15, -21940($at)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f16, -21936($at)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lwc1 $f17, -21932($at)
    paddub $a2, $zero, $zero
    jal vcGetXZSumDistFromLimArea
    nop
    lwc1 $f0, 0x88($sp)
    abs.s $f0, $f0
    swc1 $f0, 0x88($sp)
    lwc1 $f0, 0x8C($sp)
    abs.s $f0, $f0
    swc1 $f0, 0x8C($sp)
    lwc1 $f1, 0x88($sp)
    max.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f0, $f1
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v1, -21968($at)
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x7C($v1)
    div.s $f1, $f0, $f1
    lui $v0, (0x43AF0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f21, $f0, $f1
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f2, $f0, $f1
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
#ifndef VERSION_2001
    addiu $v1, $s0, 0x1A0
    addiu $v0, $s0, 0x70
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
#else
    lwc1 $f1, 0x1A0($s0)
    lwc1 $f8, 0x70($s0)
    lwc1 $f9, 0x1A8($s0)
    lwc1 $f10, 0x78($s0)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
#ifdef VERSION_2001
    nop
    nop
#endif
    c.lt.s $f1, $f2
    nop
    .word 0x45010004 /* bc1t .L001A1638 */
    nop
    mtc1 $zero, $f21
    .word 0x1000000B /* b .L001A1660 */
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000003 /* bc1f .L001A1650 */
    nop
    .word 0x10000005 /* b .L001A1660 */
    nop
    sub.s $f1, $f1, $f2
    sub.s $f0, $f0, $f2
    div.s $f0, $f1, $f0
    mul.s $f21, $f0, $f21
    lwc1 $f12, 0x1DC($s0)
    jal shSinF
    nop
    mul.s $f1, $f21, $f0
    lwc1 $f0, 0x1A0($s0)
    add.s $f22, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x44($sp)
    add.s $f12, $f1, $f0
    jal shSinF
    nop
    mul.s $f0, $f20, $f0
    add.s $f0, $f22, $f0
    swc1 $f0, 0x0($s1)
    lwc1 $f12, 0x1DC($s0)
    jal shCosF
    nop
    mul.s $f1, $f21, $f0
    lwc1 $f0, 0x1A8($s0)
    add.s $f21, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x44($sp)
    add.s $f12, $f1, $f0
    jal shCosF
    nop
    mul.s $f0, $f20, $f0
    add.s $f0, $f21, $f0
    swc1 $f0, 0x8($s1)
    lwc1 $f0, 0x1A4($s0)
    swc1 $f0, 0x4($s1)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x78($v0)
    lwc1 $f0, 0x1B4($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x1B4($s0)
    paddub $a0, $s1, $zero
    ori $at, $zero, 0xAA80
    addu $a1, $s0, $at
    paddub $a2, $s1, $zero
    jal vcTransRotRoadArea
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $s1, 0x8
    addiu $a2, $sp, 0x50
    jal vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST
    nop
    paddub $a0, $s1, $zero
    ori $at, $zero, 0xAAC0
    addu $a1, $s0, $at
    paddub $a2, $s1, $zero
    jal vcRotTransRoadArea
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
