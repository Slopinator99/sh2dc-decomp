/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_00368DD0[];
extern char D_003691A0[];
extern char D_00369210[];
extern char D_011377B0[];
void shQzero(void);
void PictureDraw(void);
void PictureLoadImage(void);
asm void func_001D70E0(void) {
    addiu $sp, $sp, -160
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    .word 0x3C010114 /* lui $at, %hi(D_011444C0) */
    .word 0x8C2444C0 /* lw $a0, %lo(D_011444C0)($at) */
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x50
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    .word 0x3C010114 /* lui $at, %hi(D_011444C0) */
    .word 0x8C2344C0 /* lw $v1, %lo(D_011444C0)($at) */
    sw $v1, 0x50($sp)
    addiu $v1, $zero, -1
    sw $v1, 0x54($sp)
    sw $v1, 0x58($sp)
    lh $v1, 0x92($sp)
    ori $v1, $v1, 0x1
    sh $v1, 0x92($sp)
    addiu $v1, $zero, 0x3
    sh $v1, 0x90($sp)
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2300E0 /* lw $v1, %lo(D_011800E0)($at) */
    sll $a0, $v1, 4
    la $v1, D_00368DD0
    addu $v1, $v1, $a0
    sw $v1, 0x98($sp)
    sw $zero, 0x9C($sp)
    .word 0x3C010118 /* lui $at, %hi(D_01180120) */
    .word 0x8C230120 /* lw $v1, %lo(D_01180120)($at) */
    sll $a0, $v1, 2
    la $v1, D_00369210
    addu $v1, $v1, $a0
    lw $s3, 0x0($v1)
    paddub $s1, $zero, $zero
    .word V2001(0x100000C3, 0x100000C7) /* b .L001D74A0 */
    nop
    sll $v1, $s1, 2
    addu $v1, $v1, $sp
    lw $s0, 0x98($v1)
    .word V2001(0x120000BC, 0x120000C0) /* beqz $s0, .L001D7498 */
    nop
    lw $v1, 0x8($s0)
    .word V2001(0x106000B9, 0x106000BD) /* beqz $v1, .L001D7498 */
    nop
    addiu $s2, $zero, 0x1
    .word V2001(0x100000B0, 0x100000B4) /* b .L001D7480 */
    nop
    addiu $a0, $zero, 0x80
    sb $a0, 0x7F($sp)
    sb $zero, 0x80($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x81($sp)
    sb $zero, 0x82($sp)
    sb $v1, 0x83($sp)
    sb $a0, 0x84($sp)
    lh $v1, 0x92($sp)
    ori $v1, $v1, 0x20
    sh $v1, 0x92($sp)
    paddub $a2, $zero, $zero
    .word 0x10000018 /* b .L001D7258 */
    nop
    addiu $a1, $s2, -1
    sll $v1, $a2, 3
    addu $a0, $v1, $s3
    lbu $v1, 0x5($a0)
    .word 0x14A30010 /* bne $a1, $v1, .L001D7250 */
    nop
    lbu $v1, 0x4($a0)
    sb $v1, 0x7F($sp)
    sb $zero, 0x80($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x81($sp)
    sb $zero, 0x82($sp)
    sb $v1, 0x83($sp)
    addiu $v1, $zero, 0x80
    sb $v1, 0x84($sp)
    lh $v1, 0x92($sp)
    ori $v1, $v1, 0x20
    sh $v1, 0x92($sp)
    addiu $a2, $zero, -1
    .word 0x1000000D /* b .L001D7280 */
    nop
    addiu $a2, $a2, 0x1
    nop
    .word 0x3C010118 /* lui $at, %hi(D_01180120) */
    .word 0x8C230120 /* lw $v1, %lo(D_01180120)($at) */
    sll $a0, $v1, 2
    la $v1, D_003691A0
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    slt $v1, $a2, $v1
    .word 0x1460FFE0 /* bnez $v1, .L001D71FC */
    nop
    addiu $v1, $zero, -1
    .word 0x10C3000E /* beq $a2, $v1, .L001D72C0 */
    nop
    lw $v1, 0x8($s0)
    addu $a1, $s2, $v1
    sra $v1, $a1, 5
    sll $a0, $v1, 2
    la $v1, D_011377B0
    addu $v1, $v1, $a0
    andi $a0, $a1, 0x1F
    lw $v1, 0x0($v1)
    srlv $v1, $v1, $a0
    andi $v1, $v1, 0x1
    .word V2001(0x1060006F, 0x10600073) /* beqz $v1, .L001D7478 */
    nop
    sll $v1, $s2, 2
    lw $v0, 0x4($s0)
    addu $v0, $v0, $v1
#ifndef VERSION_2001
    addiu $a1, $v0, -4
#endif
    lw $a0, -4($v0)
    andi $v0, $a0, 0x3F
    sll $v1, $v0, 3
    lw $v0, 0x0($s0)
    addu $v0, $v0, $v1
    sra $v1, $a0, 19
    andi $v1, $v1, 0x1FFF
    addiu $v1, $v1, -4096
    qmtc2.ni $v1, $vf4
    vitof4.x $vf4, $vf4
    qmfc2.ni $t7, $vf4
    mtc1 $t7, $f5
#ifndef VERSION_2001
    lw $v1, 0x0($a1)
    sra $v1, $v1, 6
#else
    sra $v1, $a0, 6
#endif
    andi $v1, $v1, 0x1FFF
    addiu $v1, $v1, -4096
    qmtc2.ni $v1, $vf4
    vitof4.x $vf4, $vf4
    qmfc2.ni $t7, $vf4
    mtc1 $t7, $f6
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f2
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
    sub.s $f0, $f2, $f1
    div.s $f3, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180170) */
    .word 0xC4200170 /* lwc1 $f0, %lo(D_01180170)($at) */
    suba.s $f5, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180110) */
    .word 0xC4200110 /* lwc1 $f0, %lo(D_01180110)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_01180100) */
    .word 0xC4210100 /* lwc1 $f1, %lo(D_01180100)($at) */
    msub.s $f0, $f0, $f1
    mul.s $f0, $f3, $f0
    add.s $f5, $f5, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180168) */
    .word 0xC4200168 /* lwc1 $f0, %lo(D_01180168)($at) */
    suba.s $f6, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180108) */
    .word 0xC4200108 /* lwc1 $f0, %lo(D_01180108)($at) */
    msub.s $f0, $f0, $f1
    mul.s $f0, $f3, $f0
    add.s $f6, $f6, $f0
    lh $a0, 0x4($v0)
    lh $v1, 0x0($v0)
    subu $v1, $a0, $v1
    mtc1 $v1, $f4
#ifdef VERSION_2001
    nop
#endif
    cvt.s.w $f4, $f4
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f1, $f0, $f3
    mul.s $f0, $f1, $f4
    div.s $f0, $f0, $f2
    add.s $f3, $f5, $f0
    lh $a0, 0x6($v0)
    lh $v1, 0x2($v0)
    subu $v1, $a0, $v1
    mtc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
#ifndef VERSION_2001
    nop
#endif
    div.s $f0, $f0, $f2
    add.s $f0, $f6, $f0
    mfc1 $v1, $f5
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x5C($sp)
    mfc1 $v1, $f6
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x5E($sp)
    mfc1 $v1, $f3
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x60($sp)
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x62($sp)
    lh $v1, 0x92($sp)
    ori $v1, $v1, 0x2
    sh $v1, 0x92($sp)
    lh $v1, 0x0($v0)
    sll $v1, $v1, 4
    sw $v1, 0x6C($sp)
    lh $v1, 0x2($v0)
    sll $v1, $v1, 4
    sw $v1, 0x70($sp)
    lh $v1, 0x4($v0)
    sll $v1, $v1, 4
    sw $v1, 0x74($sp)
    lh $v0, 0x6($v0)
    sll $v0, $v0, 4
    sw $v0, 0x78($sp)
    lh $v0, 0x92($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x92($sp)
    addiu $a0, $sp, 0x50
    jal PictureDraw
    nop
#ifdef VERSION_2001
    nop
#endif
    addiu $s2, $s2, 0x1
    nop
    lw $a0, 0xC($s0)
    lw $v1, 0x8($s0)
    subu $v1, $a0, $v1
    slt $v1, $s2, $v1
    .word V2001(0x1460FF4C, 0x1460FF48) /* bnez $v1, .L001D71C4 */
    nop
    addiu $s1, $s1, 0x1
    nop
    slti $v1, $s1, 0x2
    .word V2001(0x1460FF3C, 0x1460FF38) /* bnez $v1, .L001D7198 */
    nop
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xA0
    jr $ra
    nop
}
