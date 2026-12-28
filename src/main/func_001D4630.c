/* CFLAGS: -O0 */
#include "saigo_as_e01.h"
#include "jp_as_eu.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_00369190[];
extern char D_00369192[];
extern char D_00369194[];
extern char D_00369196[];
extern char D_01137CC0[];
void shSinF(void);
void shCosF(void);
void shQzero(void);
void PictureDraw(void);
void PictureLoadImage(void);
void RoomNameJms(void);
void func_001D4C80(void);
asm void func_001D4630(void) {
    addiu $sp, $sp, -208
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    jal RoomNameJms
    nop
    paddub $s0, $v0, $zero
#endif
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2300E0 /* lw $v1, %lo(D_011800E0)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    addiu $v0, $zero, 0x1
#else
    addiu $a0, $zero, 0x1
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1462001B /* bne $v1, $a0, .L001D46BC */
#else
    .word 0x14640018 /* bne $v1, $a0, .L001D46BC */
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    nop
    .word 0x0C06D8C4 /* jal func_001B8E10 */
#endif
    nop
    addiu $v1, $zero, 0xE
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1043000C /* beq $s0, $v1, .L001D4694 */
#else
    .word 0x1203000B /* beq $s0, $v1, .L001D4694 */
#endif
    nop
    addiu $v1, $zero, 0x3
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10430013 /* beq $s0, $v1, .L001D46BC */
#else
    .word 0x12030012 /* beq $s0, $v1, .L001D46BC */
#endif
    nop
    addiu $v1, $zero, 0x2
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10430010 /* beq $s0, $v1, .L001D46BC */
#else
    .word 0x1203000F /* beq $s0, $v1, .L001D46BC */
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    addiu $v1, $zero, 0x1
    .word 0x1043000D /* beq $s0, $a0, .L001D46BC */
#else
    .word 0x1204000D /* beq $s0, $a0, .L001D46BC */
#endif
    nop
    .word 0x10000009 /* b .L001D46B4 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_011377DC) */
    .word 0x8C2377DC /* lw $v1, %lo(D_011377DC)($at) */
    srl $v1, $v1, 29
    andi $v1, $v1, 0x1
#ifndef VERSION_2001
    .word 0x1060016D /* beqz $v1, .L001D4C5C */
#elif defined(VERSION_PAL)
    .word 0x10600165 /* beqz $v1, .L001D4C5C */
#else
    .word 0x1060013B /* beqz $v1, .L001D4C5C */
#endif
    nop
    .word 0x10000003 /* b .L001D46BC */
    nop
#ifndef VERSION_2001
    .word 0x10000169 /* b .L001D4C5C */
#elif defined(VERSION_PAL)
    .word 0x10000161 /* b .L001D4C5C */
#else
    .word 0x10000137 /* b .L001D4C5C */
#endif
    nop
    addiu $a0, $sp, 0xC8
    addiu $a1, $sp, 0xCC
    jal func_001D4C80
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2300E0 /* lw $v1, %lo(D_011800E0)($at) */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    addiu $v0, $zero, 0x10
    .word 0x1062000A /* beq $v1, $v0, .L001D4704 */
    nop
    addiu $v0, $zero, 0x11
    .word 0x10620007 /* beq $v1, $v0, .L001D4704 */
    nop
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    addiu $v0, $zero, 0x10
#else
    addiu $v0, $zero, 0x1
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10620004 /* beq $s0, $v0, .L001D4704 */
#else
    .word 0x12020004 /* beq $s0, $v0, .L001D4704 */
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    addiu $v0, $zero, 0x11
#else
    addiu $v0, $zero, 0x5
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x14620018 /* bne $s0, $v0, .L001D4760 */
#else
    .word 0x16020018 /* bne $s0, $v0, .L001D4760 */
#endif
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    jal shSinF
    nop
    mov.s $f20, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    jal shCosF
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000029 /* b .L001D488C */
#else
    .word 0x1000004C /* b .L001D488C */
#endif
    nop
    addiu $v0, $zero, 0x12
    .word 0x10620004 /* beq $v1, $v0, .L001D4778 */
    nop
    addiu $v0, $zero, 0x13
    .word 0x14620018 /* bne $v1, $v0, .L001D47D4 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal shSinF
    nop
    mov.s $f20, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    jal shCosF
    nop
    .word 0x1000002F /* b .L001D488C */
    nop
    addiu $v0, $zero, 0xA
    .word 0x1202000A /* beq $s0, $v0, .L001D4804 */
    nop
    addiu $v0, $zero, 0x9
    .word 0x12020007 /* beq $s0, $v0, .L001D4804 */
    nop
    addiu $v0, $zero, 0xB
    .word 0x12020004 /* beq $s0, $v0, .L001D4804 */
    nop
    addiu $v0, $zero, 0x5C
    .word 0x16020018 /* bne $s0, $v0, .L001D4860 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    jal shSinF
    nop
    mov.s $f20, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
#endif
    jal shCosF
    nop
    .word 0x1000000C /* b .L001D488C */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f12, 0x34($v0)
    jal shSinF
    nop
    mov.s $f20, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f12, 0x34($v0)
    jal shCosF
    nop
    lui $v0, (0xC1200000 >> 16)
    mtc1 $v0, $f4
    nop
    mula.s $f4, $f0
    lui $v0, (0xC1800000 >> 16)
    mtc1 $v0, $f2
    nop
    msub.s $f1, $f2, $f20
    swc1 $f1, 0x80($sp)
    mula.s $f4, $f20
    madd.s $f1, $f2, $f0
    swc1 $f1, 0x84($sp)
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f3
    nop
    mula.s $f3, $f0
    msub.s $f1, $f2, $f20
    swc1 $f1, 0x88($sp)
    mula.s $f3, $f20
    madd.s $f1, $f2, $f0
    swc1 $f1, 0x8C($sp)
    mula.s $f4, $f0
    lui $v0, (0x41800000 >> 16)
    mtc1 $v0, $f2
    nop
    msub.s $f1, $f2, $f20
    swc1 $f1, 0x90($sp)
    mula.s $f4, $f20
    madd.s $f1, $f2, $f0
    swc1 $f1, 0x94($sp)
    mula.s $f3, $f0
    msub.s $f1, $f2, $f20
    swc1 $f1, 0x98($sp)
    mula.s $f3, $f20
    madd.s $f0, $f2, $f0
    swc1 $f0, 0x9C($sp)
    paddub $s0, $zero, $zero
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000010 /* b .L001D4968 */
#else
    .word 0x10000011 /* b .L001D4968 */
#endif
    nop
    sll $v0, $s0, 3
    addu $v1, $v0, $sp
    lwc1 $f1, 0x80($v1)
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xA0($v1)
    lwc1 $f1, 0x84($v1)
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0xA4($v1)
    addiu $s0, $s0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    nop
#endif
    slti $v0, $s0, 0x4
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1440FFEF /* bnez $v0, .L001D4928 */
#else
    .word 0x1440FFEE /* bnez $v0, .L001D4928 */
#endif
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
#ifndef VERSION_2001
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xC42100F0 /* lwc1 $f1, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xC421E0F0 /* lwc1 %lo(D_011800F0) */
#else
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xC42173F0 /* lwc1 %lo(D_011800F0) */
#endif
    sub.s $f0, $f0, $f1
    div.s $f2, $f1, $f0
    nop
    nop
    paddub $s0, $zero, $zero
    .word 0x10000029 /* b .L001D4A40 */
    nop
    paddub $a0, $zero, $zero
    .word 0x10000022 /* b .L001D4A30 */
    nop
    sll $v0, $s0, 5
    addu $v1, $v0, $sp
    sll $v0, $a0, 3
    addu $v1, $v0, $v1
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0x80($v1)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x80($v1)
    mov.s $f1, $f0
    lwc1 $f0, 0xC8($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x80($v1)
    lwc1 $f1, 0x84($v1)
    lwc1 $f0, 0xCC($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x84($v1)
    lwc1 $f1, 0x80($v1)
    .word 0x3C010118 /* lui $at, %hi(D_01180170) */
    .word 0xC4200170 /* lwc1 $f0, %lo(D_01180170)($at) */
    sub.s $f0, $f1, $f0
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x80($v1)
    lwc1 $f1, 0x84($v1)
    .word 0x3C010118 /* lui $at, %hi(D_01180168) */
    .word 0xC4200168 /* lwc1 $f0, %lo(D_01180168)($at) */
    sub.s $f0, $f1, $f0
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x84($v1)
    addiu $a0, $a0, 0x1
    slti $v0, $a0, 0x4
    .word 0x1440FFDD /* bnez $v0, .L001D49AC */
    nop
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x2
    .word 0x1440FFD6 /* bnez $v0, .L001D49A0 */
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_01137CC0) */
    .word 0x24447CC0 /* addiu $a0, $v0, %lo(D_01137CC0) */
    addiu $a1, $zero, 0x6
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    la $v1, D_01137CC0
    sw $v1, 0x30($sp)
    addiu $v1, $zero, -1
    sw $v1, 0x34($sp)
    sw $v1, 0x38($sp)
    lh $v1, 0x72($sp)
    ori $v1, $v1, 0x1
    sh $v1, 0x72($sp)
    addiu $a0, $zero, 0x80
    sb $a0, 0x5F($sp)
    sb $zero, 0x60($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x61($sp)
    sb $zero, 0x62($sp)
    sb $v1, 0x63($sp)
    sb $a0, 0x64($sp)
    lh $v1, 0x72($sp)
    ori $v1, $v1, 0x20
    sh $v1, 0x72($sp)
    paddub $s0, $zero, $zero
    .word V2001(0x10000060, 0x10000058) /* b .L001D4C50 */
    nop
    addiu $v0, $zero, 0x8
    subu $v0, $v0, $s0
    sh $v0, 0x70($sp)
    sll $v0, $s0, 5
    addu $v1, $v0, $sp
#ifndef VERSION_2001
    lwc1 $f0, 0x80($v1)
#else
    lw $v0, 0x80($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x3C($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x84($v1)
#else
    lw $v0, 0x84($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x3E($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x88($v1)
#else
    lw $v0, 0x88($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x40($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x8C($v1)
#else
    lw $v0, 0x8C($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x42($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x2
    sh $v0, 0x72($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x90($v1)
#else
    lw $v0, 0x90($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x44($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x94($v1)
#else
    lw $v0, 0x94($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x46($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x98($v1)
#else
    lw $v0, 0x98($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x48($sp)
#ifndef VERSION_2001
    lwc1 $f0, 0x9C($v1)
#else
    lw $v0, 0x9C($v1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x4A($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x80
    sh $v0, 0x72($sp)
    sll $v1, $s0, 3
    la $v0, D_00369190
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    sw $v0, 0x4C($sp)
    la $v0, D_00369192
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    sw $v0, 0x50($sp)
    la $v0, D_00369194
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    sw $v0, 0x54($sp)
    la $v0, D_00369196
    addu $v0, $v0, $v1
    lh $v0, 0x0($v0)
    sw $v0, 0x58($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    jal PictureDraw
    nop
    addiu $s0, $s0, 0x1
    slti $v1, $s0, 0x2
    .word V2001(0x1460FF9F, 0x1460FFA7) /* bnez $v1, .L001D4AD4 */
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xD0
    jr $ra
    nop
}
