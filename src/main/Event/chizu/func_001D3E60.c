/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* ChizuConnectArrowDraw (src/Event/chizu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_00369160[];
extern char D_00369161[];
extern char D_00369162[];
extern char D_00369163[];
extern char D_00369170[];
extern char D_00369174[];
extern char D_01137CC0[];
void shQzero(void);
void PictureDraw(void);
void PictureLoadImage(void);
void func_001D4230(void);
asm void ChizuConnectArrowDraw(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    .word 0x3C020113 /* lui $v0, %hi(D_01137CC0) */
    .word 0x24447CC0 /* addiu $a0, $v0, %lo(D_01137CC0) */
    addiu $a1, $zero, 0x4
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    la $v1, D_01137CC0
    sw $v1, 0x20($sp)
    addiu $v1, $zero, -1
    sw $v1, 0x24($sp)
    sw $v1, 0x28($sp)
    lh $v1, 0x62($sp)
    ori $v1, $v1, 0x1
    sh $v1, 0x62($sp)
    addiu $v1, $zero, 0x5
    sh $v1, 0x60($sp)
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
    lui $v1, (0x3F000000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010004 /* bc1t .L001D3EF4 */
    nop
    paddub $v1, $zero, $zero
    .word 0x1000000A /* b .L001D3F18 */
    nop
    lui $v1, (0x43800000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f0, $f0, $f1
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a0, $f0
    addiu $v1, $zero, 0x80
    subu $v1, $v1, $a0
    andi $v1, $v1, 0xFF
    sb $v1, 0x4F($sp)
    sb $zero, 0x50($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x51($sp)
    sb $zero, 0x52($sp)
    sb $v1, 0x53($sp)
    addiu $v1, $zero, 0x80
    sb $v1, 0x54($sp)
    lh $v1, 0x62($sp)
    ori $v1, $v1, 0x20
    sh $v1, 0x62($sp)
    paddub $s0, $zero, $zero
    .word V2001(0x100000B1, 0x100000B7) /* b .L001D4210 */
    nop
    addiu $a1, $zero, 0x3
    .word 0x1205001C /* beq $s0, $a1, .L001D3FC8 */
    nop
    addiu $a1, $zero, 0x2
    .word 0x12050013 /* beq $s0, $a1, .L001D3FB0 */
    nop
    addiu $a1, $zero, 0x1
    .word 0x1205000A /* beq $s0, $a1, .L001D3F98 */
    nop
    .word 0x12000001 /* beqz $s0, .L001D3F7C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2400E0 /* lw $a0, %lo(D_011800E0)($at) */
    paddub $a1, $zero, $zero
    jal func_001D4230
    nop
    .word 0x10000011 /* b .L001D3FD8 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2400E0 /* lw $a0, %lo(D_011800E0)($at) */
    jal func_001D4230
    nop
    .word 0x1000000B /* b .L001D3FD8 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2400E0 /* lw $a0, %lo(D_011800E0)($at) */
    jal func_001D4230
    nop
    .word 0x10000005 /* b .L001D3FD8 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2400E0 /* lw $a0, %lo(D_011800E0)($at) */
    jal func_001D4230
    nop
    .word V2001(0x1040008B, 0x10400091) /* beqz $v0, .L001D4208 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2200E0 /* lw $v0, %lo(D_011800E0)($at) */
    sll $v0, $v0, 2
    addu $v1, $s0, $v0
    addiu $v0, $zero, 0x2D
    .word 0x1062000F /* beq $v1, $v0, .L001D4034 */
    nop
    addiu $v0, $zero, 0x29
    .word 0x1062000C /* beq $v1, $v0, .L001D4034 */
    nop
    addiu $v0, $zero, 0x35
    .word 0x10620003 /* beq $v1, $v0, .L001D401C */
    nop
    .word 0x1000000D /* b .L001D404C */
    nop
    lui $v0, (0xC3700000 >> 16)
    mtc1 $v0, $f3
    lui $v0, (0x432C0000 >> 16)
    mtc1 $v0, $f4
    .word 0x10000012 /* b .L001D4078 */
    nop
    lui $v0, (0xC3580000 >> 16)
    mtc1 $v0, $f3
    lui $v0, (0x43170000 >> 16)
    mtc1 $v0, $f4
    .word 0x1000000C /* b .L001D4078 */
    nop
    sll $v1, $s0, 3
    la $v0, D_00369170
    addu $v0, $v0, $v1
    lwc1 $f3, 0x0($v0)
    la $v0, D_00369174
    addu $v0, $v0, $v1
    lwc1 $f4, 0x0($v0)
    nop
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
    div.s $f1, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180170) */
    .word 0xC4200170 /* lwc1 $f0, %lo(D_01180170)($at) */
    sub.s $f0, $f3, $f0
    mul.s $f0, $f1, $f0
    add.s $f3, $f3, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180168) */
    .word 0xC4200168 /* lwc1 $f0, %lo(D_01180168)($at) */
    sub.s $f0, $f4, $f0
    mul.s $f0, $f1, $f0
    add.s $f4, $f4, $f0
    sll $v0, $s0, 2
    la $v1, D_00369162
    addu $v1, $v1, $v0
    lbu $a0, 0x0($v1)
    la $v1, D_00369160
    addu $v1, $v1, $v0
    lbu $v1, 0x0($v1)
    subu $v1, $a0, $v1
    mtc1 $v1, $f2
#ifdef VERSION_2001
    nop
#endif
    cvt.s.w $f2, $f2
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f1, $f0, $f1
    mul.s $f0, $f1, $f2
    add.s $f2, $f3, $f0
    la $v1, D_00369163
    addu $v1, $v1, $v0
    lbu $a0, 0x0($v1)
    la $v1, D_00369161
    addu $v1, $v1, $v0
    lbu $v1, 0x0($v1)
    subu $v1, $a0, $v1
    mtc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
    add.s $f0, $f4, $f0
    mfc1 $v1, $f3
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x2C($sp)
    mfc1 $v1, $f4
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x2E($sp)
    mfc1 $v1, $f2
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x30($sp)
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x32($sp)
    lh $v1, 0x62($sp)
    ori $v1, $v1, 0x2
    sh $v1, 0x62($sp)
    la $v1, D_00369160
    addu $v1, $v1, $v0
    lbu $v1, 0x0($v1)
    sll $v1, $v1, 4
    sw $v1, 0x3C($sp)
    la $v1, D_00369161
    addu $v1, $v1, $v0
    lbu $v1, 0x0($v1)
    sll $v1, $v1, 4
    sw $v1, 0x40($sp)
    la $v1, D_00369162
    addu $v1, $v1, $v0
    lbu $v1, 0x0($v1)
    sll $v1, $v1, 4
    sw $v1, 0x44($sp)
    la $v1, D_00369163
    addu $v0, $v1, $v0
    lbu $v0, 0x0($v0)
    sll $v0, $v0, 4
    sw $v0, 0x48($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x62($sp)
    addiu $a0, $sp, 0x20
    jal PictureDraw
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x4
    .word V2001(0x1460FF4E, 0x1460FF48) /* bnez $v1, .L001D3F50 */
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
