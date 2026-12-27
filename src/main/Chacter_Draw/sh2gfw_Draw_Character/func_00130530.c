/* CFLAGS: -O0 */
#include "version.h"
/* Check_Draw_Chara (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C1010[];
extern char D_004C1020[];
void sh2gfw_Get_ChrClip_FLG(void);
void sh2gfw_Check_ClipOKChar(void);
void BgIsOut(void);
void func_002BDDF0(void);
asm void Check_Draw_Chara(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    jal sh2gfw_Get_ChrClip_FLG
    nop
    .word 0x14400004 /* bnez $v0, .L00130560 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x100000CA /* b .L00130884 */
    nop
    paddub $a0, $zero, $zero
    jal BgIsOut
    nop
    paddub $s0, $v0, $zero
    paddub $a0, $s1, $zero
    jal sh2gfw_Check_ClipOKChar
    nop
    .word 0x14400004 /* bnez $v0, .L00130590 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x100000BE /* b .L00130884 */
    nop
    addiu $a0, $sp, 0x30
    addiu $v1, $s1, 0x20
    la $v0, D_004C1010
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f2, 0x0($a0)
    lwc1 $f8, 0x4($a0)
    lwc1 $f9, 0x8($a0)
    mula.s $f2, $f2
    madda.s $f8, $f8
    madd.s $f2, $f9, $f9
    .word 0x46020084 /* c1 0x20084 */
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
#ifndef VERSION_2001
    .word 0x3C01004C /* lui $at, %hi(chr_clip_cos) */
    .word 0xC4201030 /* lwc1 $f0, %lo(chr_clip_cos)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C01004B /* lui %hi(D_004C1030) */
    .word 0xC420F030 /* lwc1 %lo(D_004C1030) */
#else
    .word 0x3C01004B /* lui %hi(D_004C1030) */
    .word 0xC42082B0 /* lwc1 %lo(D_004C1030) */
#endif
    add.s $f0, $f1, $f0
    c.le.s $f2, $f0
    nop
    .word 0x45010004 /* bc1t .L001305FC */
    nop
    paddub $v0, $zero, $zero
    .word 0x100000A3 /* b .L00130884 */
    nop
    lh $v1, 0x10($s1)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    slti $at, $v1, 0x12E
#else
    slti $at, $v1, 0x12F
#endif
    .word 0x10200046 /* beqz $at, .L00130720 */
    nop
    slti $at, $v1, 0x104
    .word 0x14200004 /* bnez $at, .L00130624 */
    nop
    addiu $v0, $zero, 0x105
    .word 0x14620007 /* bne $v1, $v0, .L0013063C */
    nop
    lui $v0, (0x3E19999A >> 16)
    ori $v0, $v0, (0x3E19999A & 0xFFFF)
    .word 0x3C01002D /* lui $at, %hi(D_002D2A40) */
    .word 0xAC222A40 /* sw $v0, %lo(D_002D2A40)($at) */
    .word 0x10000005 /* b .L0013064C */
    nop
    lui $v0, (0x3EAF1AA0 >> 16)
    ori $v0, $v0, (0x3EAF1AA0 & 0xFFFF)
    .word 0x3C01002D /* lui $at, %hi(D_002D2A40) */
    .word 0xAC222A40 /* sw $v0, %lo(D_002D2A40)($at) */
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x45000003 /* bc1f .L00130670 */
    nop
    .word 0x1200000B /* beqz $s0, .L00130698 */
    nop
    lui $v0, (0x459C3800 >> 16)
    ori $v0, $v0, (0x459C3800 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x45000040 /* bc1f .L0013078C */
    nop
    .word 0x1200003E /* beqz $s0, .L0013078C */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f12, $f0, $f2
    nop
    addiu $a0, $sp, 0x50
    addiu $a1, $sp, 0x30
    jal func_002BDDF0
    nop
    addiu $v1, $sp, 0x50
    la $v0, D_004C1020
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($v0)
    mula.s $f1, $f8
    lwc1 $f1, 0x8($v1)
    lwc1 $f8, 0x8($v0)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
    .word 0x3C01002D /* lui $at, %hi(D_002D2A40) */
    .word 0xC4202A40 /* lwc1 $f0, %lo(D_002D2A40)($at) */
    c.lt.s $f1, $f0
    nop
    .word 0x45000005 /* bc1f .L00130714 */
    nop
    addiu $v0, $zero, 0x1
    movn $v0, $zero, $s0
    .word 0x1000005D /* b .L00130884 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1000005A /* b .L00130884 */
    nop
    slti $v0, $v1, 0x300
    .word 0x1440000F /* bnez $v0, .L00130764 */
    nop
    slti $at, $v1, 0x30D
    .word 0x1020000C /* beqz $at, .L00130764 */
    nop
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x4500000E /* bc1f .L0013078C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000049 /* b .L00130884 */
    nop
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x45000004 /* bc1f .L0013078C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1000003F /* b .L00130884 */
    nop
    addiu $v1, $sp, 0x40
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    la $v0, D_004C1020
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x4($v1)
    lwc1 $f10, 0x4($v0)
    mula.s $f1, $f8
    lwc1 $f1, 0x8($v1)
    lwc1 $f8, 0x8($v0)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
    .word 0x12000011 /* beqz $s0, .L00130828 */
    nop
    lui $v0, (0x459C4000 >> 16)
    ori $v0, $v0, (0x459C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f2, $f0
    nop
    .word 0x45000005 /* bc1f .L00130818 */
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C103C) */
    .word 0xC420103C /* lwc1 $f0, %lo(D_004C103C)($at) */
    .word 0x10000014 /* b .L00130864 */
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C1044) */
    .word 0xC4201044 /* lwc1 $f0, %lo(D_004C1044)($at) */
    .word 0x10000010 /* b .L00130864 */
    nop
    lui $v0, (0x453B8000 >> 16)
    ori $v0, $v0, (0x453B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f2, $f0
    nop
    .word 0x45000005 /* bc1f .L00130858 */
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C103C) */
    .word 0xC420103C /* lwc1 $f0, %lo(D_004C103C)($at) */
    .word 0x10000004 /* b .L00130864 */
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C1044) */
    .word 0xC4201044 /* lwc1 $f0, %lo(D_004C1044)($at) */
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010004 /* bc1t .L00130880 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L00130884 */
    nop
    paddub $v0, $zero, $zero
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
