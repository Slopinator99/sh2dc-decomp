/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shQzero(void);
void spkResetOT(void);
void spkDmaKick(void);
void d1cSend(void);
void PictureDraw(void);
void PictureLoadImage(void);
void func_001D70E0(void);
void func_001EC130(void);
void shGetDT(void);
asm void func_001D6DB0(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0x8C230160 /* lw $v1, %lo(D_01180160)($at) */
    addiu $v0, $zero, 0x1
    .word 0x14620016 /* bne $v1, $v0, .L001D6E30 */
    nop
    jal shGetDT
    nop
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
    add.s $f1, $f1, $f0
#ifndef VERSION_2001
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xE42100F0 /* swc1 $f1, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xE421E0F0 /* swc1 %lo(D_011800F0) */
#else
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xE42173F0 /* swc1 %lo(D_011800F0) */
#endif
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010033 /* bc1t .L001D6EDC */
    nop
#ifndef VERSION_2001
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xAC2200F0 /* sw $v0, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xAC22E0F0 /* sw %lo(D_011800F0) */
#else
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xAC2273F0 /* sw %lo(D_011800F0) */
#endif
    addiu $v0, $zero, 0x2
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0xAC220160 /* sw $v0, %lo(D_01180160)($at) */
    .word 0x1000002C /* b .L001D6EDC */
    nop
    addiu $v0, $zero, 0x3
    .word 0x14620014 /* bne $v1, $v0, .L001D6E88 */
    nop
    jal shGetDT
    nop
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
    sub.s $f1, $f1, $f0
#ifndef VERSION_2001
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xE42100F0 /* swc1 $f1, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xE421E0F0 /* swc1 %lo(D_011800F0) */
#else
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xE42173F0 /* swc1 %lo(D_011800F0) */
#endif
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500001C /* bc1f .L001D6EDC */
    nop
#ifndef VERSION_2001
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xAC2000F0 /* sw $zero, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xAC20E0F0 /* sw %lo(D_011800F0) */
#else
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xAC2073F0 /* sw %lo(D_011800F0) */
#endif
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0xAC200160 /* sw $zero, %lo(D_01180160)($at) */
    .word 0x10000016 /* b .L001D6EDC */
    nop
    addiu $v0, $zero, 0x4
    .word 0x14620013 /* bne $v1, $v0, .L001D6EDC */
    nop
    jal shGetDT
    nop
    .word 0x3C010118 /* lui $at, %hi(D_01180100) */
    .word 0xC4210100 /* lwc1 $f1, %lo(D_01180100)($at) */
    add.s $f1, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180100) */
    .word 0xE4210100 /* swc1 $f1, %lo(D_01180100)($at) */
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010005 /* bc1t .L001D6EDC */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_01180100) */
    .word 0xAC220100 /* sw $v0, %lo(D_01180100)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0xAC200160 /* sw $zero, %lo(D_01180160)($at) */
    lui $v0, (0x43800000 >> 16)
    mtc1 $v0, $f3
    .word 0x3C010118 /* lui $at, %hi(D_01180170) */
    .word 0xC4200170 /* lwc1 $f0, %lo(D_01180170)($at) */
    adda.s $f3, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180110) */
    .word 0xC4200110 /* lwc1 $f0, %lo(D_01180110)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_01180100) */
    .word 0xC4210100 /* lwc1 $f1, %lo(D_01180100)($at) */
    madd.s $f0, $f0, $f1
#ifndef VERSION_2001
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xC42200F0 /* lwc1 $f2, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xC422E0F0 /* lwc1 %lo(D_011800F0) */
#else
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xC42273F0 /* lwc1 %lo(D_011800F0) */
#endif
    mul.s $f20, $f2, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180168) */
    .word 0xC4200168 /* lwc1 $f0, %lo(D_01180168)($at) */
    adda.s $f3, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180108) */
    .word 0xC4200108 /* lwc1 $f0, %lo(D_01180108)($at) */
    madd.s $f0, $f0, $f1
    mul.s $f21, $f2, $f0
    lui $v0, (0x44000000 >> 16)
    mtc1 $v0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f0, $f2
    mul.s $f0, $f1, $f0
    add.s $f22, $f20, $f0
    add.s $f23, $f21, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000002 /* bc1f .L001D6F6C */
    nop
    mov.s $f20, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000002 /* bc1f .L001D6F88 */
    nop
    mov.s $f21, $f0
    lui $v0, (0x447FC000 >> 16)
    ori $v0, $v0, (0x447FC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f22, $f0
    nop
    .word 0x45010002 /* bc1t .L001D6FAC */
    nop
    mov.s $f22, $f0
    lui $v0, (0x447FC000 >> 16)
    ori $v0, $v0, (0x447FC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f23, $f0
    nop
    .word 0x45010002 /* bc1t .L001D6FD0 */
    nop
    mov.s $f23, $f0
    jal spkResetOT
    nop
    jal func_001EC130
    nop
    paddub $a0, $v0, $zero
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    jal func_001EC130
    nop
    sw $v0, 0x20($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x24($sp)
    sw $v0, 0x28($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x1
    sh $v0, 0x62($sp)
    addiu $v0, $zero, 0x1
    sh $v0, 0x60($sp)
    mfc1 $v0, $f20
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x3C($sp)
    mfc1 $v0, $f21
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x40($sp)
    mfc1 $v0, $f22
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x44($sp)
    mfc1 $v0, $f23
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x48($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x62($sp)
    addiu $a0, $sp, 0x20
    jal PictureDraw
    nop
    jal func_001D70E0
    nop
    jal spkDmaKick
    nop
    paddub $a0, $v0, $zero
    jal d1cSend
    nop
    lq $ra, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
