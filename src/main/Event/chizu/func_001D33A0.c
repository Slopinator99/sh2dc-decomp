/* CFLAGS: -O0 */
#include "version.h"
/* ChizuMarkerDraw (src/Event/chizu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_00368DD0[];
extern char D_00368DE0[];
extern char D_00368E10[];
extern char D_00368E20[];
extern char D_00368E40[];
extern char D_00368E50[];
extern char D_00368E60[];
extern char D_00368E70[];
extern char D_00368ED0[];
extern char D_00368EE0[];
extern char D_00368F10[];
extern char D_00368F20[];
extern char D_00368F50[];
extern char D_00368F60[];
extern char D_00368F90[];
extern char D_00368FA0[];
extern char D_00368FD0[];
extern char D_00368FE0[];
extern char D_00369010[];
extern char D_011377B0[];
void shQzero(void);
void PictureDraw(void);
void PictureLoadImage(void);
asm void ChizuMarkerDraw(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2300E0 /* lw $v1, %lo(D_011800E0)($at) */
#ifdef VERSION_SAIGO
    .word 0x1060012D /* beq v1,zero,0x4d4 */
#else
    .word V2001(0x10600129, 0x10600123) /* beqz $v1, .L001D3864 */
#endif
    nop
    .word 0x3C010114 /* lui $at, %hi(D_011444C0) */
    .word 0x8C2444C0 /* lw $a0, %lo(D_011444C0)($at) */
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x40
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    .word 0x3C010114 /* lui $at, %hi(D_011444C0) */
    .word 0x8C2344C0 /* lw $v1, %lo(D_011444C0)($at) */
    sw $v1, 0x40($sp)
    addiu $v1, $zero, -1
    sw $v1, 0x44($sp)
    sw $v1, 0x48($sp)
    lh $v1, 0x82($sp)
    ori $v1, $v1, 0x1
    sh $v1, 0x82($sp)
    addiu $v1, $zero, 0x3
    sh $v1, 0x80($sp)
    addiu $v1, $zero, 0x80
    sb $v1, 0x6F($sp)
    sb $zero, 0x70($sp)
    addiu $a1, $zero, 0x1
    sb $a1, 0x71($sp)
    sb $zero, 0x72($sp)
    sb $a1, 0x73($sp)
    sb $v1, 0x74($sp)
    lh $v1, 0x82($sp)
    ori $v1, $v1, 0x20
    sh $v1, 0x82($sp)
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2400E0 /* lw $a0, %lo(D_011800E0)($at) */
    .word V2001(0x1085006A, 0x10850061) /* beq $a0, $a1, .L001D35FC */
    nop
    addiu $v1, $zero, 0x11
    .word V2001(0x1083005F, 0x10830056) /* beq $a0, $v1, .L001D35DC */
    nop
    addiu $v1, $zero, 0x10
    .word V2001(0x1083005C, 0x10830053) /* beq $a0, $v1, .L001D35DC */
    nop
    addiu $v1, $zero, 0x21
    .word V2001(0x10830051, 0x10830048) /* beq $a0, $v1, .L001D35BC */
    nop
    addiu $v1, $zero, 0x20
    .word V2001(0x10830046, 0x1083003D) /* beq $a0, $v1, .L001D359C */
    nop
    addiu $v1, $zero, 0x1D
    .word V2001(0x1083003B, 0x10830032) /* beq $a0, $v1, .L001D357C */
    nop
    addiu $v1, $zero, 0x1C
    .word V2001(0x10830030, 0x10830027) /* beq $a0, $v1, .L001D355C */
    nop
    addiu $v1, $zero, 0xA
    .word V2001(0x10830025, 0x1083001C) /* beq $a0, $v1, .L001D353C */
    nop
    addiu $v1, $zero, 0x9
    .word V2001(0x1083001A, 0x10830011) /* beq $a0, $v1, .L001D351C */
    nop
    addiu $v1, $zero, 0x8
    .word V2001(0x1083000F, 0x10830006) /* beq $a0, $v1, .L001D34FC */
    nop
    addiu $v1, $zero, 0x7
    .word V2001(0x1083000C, 0x10830003) /* beq $a0, $v1, .L001D34FC */
    nop
#ifndef VERSION_2001
    addiu $v1, $zero, 0x24
    .word 0x10830003 /* beq $a0, $v1, .L001D34E4 */
    nop
    .word 0x1000004B /* b .L001D360C */
    nop
    la $v1, D_00369010
    sw $v1, 0x88($sp)
    sw $zero, 0x8C($sp)
#endif
    .word V2001(0x1000004D, 0x10000045) /* b .L001D362C */
    nop
    la $v1, D_00368E40
    sw $v1, 0x88($sp)
    la $v1, D_00368E50
    sw $v1, 0x8C($sp)
    .word 0x10000045 /* b .L001D362C */
    nop
    la $v1, D_00368E10
    sw $v1, 0x88($sp)
    la $v1, D_00368E60
    sw $v1, 0x8C($sp)
    .word 0x1000003D /* b .L001D362C */
    nop
    la $v1, D_00368E20
    sw $v1, 0x88($sp)
    la $v1, D_00368E70
    sw $v1, 0x8C($sp)
    .word 0x10000035 /* b .L001D362C */
    nop
    la $v1, D_00368F90
    sw $v1, 0x88($sp)
    la $v1, D_00368F10
    sw $v1, 0x8C($sp)
    .word 0x1000002D /* b .L001D362C */
    nop
    la $v1, D_00368FA0
    sw $v1, 0x88($sp)
    la $v1, D_00368F20
    sw $v1, 0x8C($sp)
    .word 0x10000025 /* b .L001D362C */
    nop
    la $v1, D_00368FD0
    sw $v1, 0x88($sp)
    la $v1, D_00368F50
    sw $v1, 0x8C($sp)
    .word 0x1000001D /* b .L001D362C */
    nop
    la $v1, D_00368FE0
    sw $v1, 0x88($sp)
    la $v1, D_00368F60
    sw $v1, 0x8C($sp)
    .word 0x10000015 /* b .L001D362C */
    nop
    la $v1, D_00368ED0
    sw $v1, 0x88($sp)
    la $v1, D_00368EE0
    sw $v1, 0x8C($sp)
    .word 0x1000000D /* b .L001D362C */
    nop
    la $v1, D_00368DE0
    sw $v1, 0x88($sp)
    sw $zero, 0x8C($sp)
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C2300E0 /* lw $v1, %lo(D_011800E0)($at) */
    sll $a0, $v1, 4
    la $v1, D_00368DD0
    addu $v1, $v1, $a0
    sw $v1, 0x88($sp)
    sw $zero, 0x8C($sp)
    paddub $s1, $zero, $zero
#ifdef VERSION_SAIGO
    .word 0x1000008D /* beq zero,zero,0x4c8 */
#else
    .word V2001(0x10000089, 0x1000008C) /* b .L001D3858 */
#endif
    nop
    sll $v1, $s1, 2
    addu $v1, $v1, $sp
    lw $s0, 0x88($v1)
#ifdef VERSION_SAIGO
    .word 0x12000086 /* beq s0,zero,0x4c0 */
#else
    .word V2001(0x12000082, 0x12000085) /* beqz $s0, .L001D3850 */
#endif
    nop
    lw $v1, 0x8($s0)
#ifdef VERSION_SAIGO
    .word 0x10600083 /* beq v1,zero,0x4c0 */
#else
    .word V2001(0x1060007F, 0x10600082) /* beqz $v1, .L001D3850 */
#endif
    nop
    addiu $s2, $zero, 0x1
#ifdef VERSION_SAIGO
    .word 0x1000007A /* beq zero,zero,0x4a8 */
#else
    .word V2001(0x10000076, 0x10000079) /* b .L001D3838 */
#endif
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
#ifdef VERSION_SAIGO
    .word 0x1060006B /* beq v1,zero,0x4a0 */
#else
    .word V2001(0x10600067, 0x1060006A) /* beqz $v1, .L001D3830 */
#endif
    nop
    sll $v1, $s2, 2
    lw $v0, 0x4($s0)
    addu $v0, $v0, $v1
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $a1, $v0, -4
#endif
    lw $a0, -4($v0)
    andi $v0, $a0, 0x3F
    sll $v1, $v0, 3
    lw $v0, 0x0($s0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addu $v0, $v0, $v1
    sra $v1, $a0, 19
    andi $v1, $v1, 0x1FFF
    addiu $v1, $v1, -4096
    qmtc2.ni $v1, $vf4
#else
    addu $a1, $v0, $v1
    sra $v0, $a0, 19
    andi $v0, $v0, 0x1FFF
    addiu $v0, $v0, -4096
    .word 0x48A22000 /* qmtc2 v0,$vf4 */
#endif
    vitof4.x $vf4, $vf4
    qmfc2.ni $t7, $vf4
    mtc1 $t7, $f4
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lw $v1, 0x0($a1)
    sra $v1, $v1, 6
    andi $v1, $v1, 0x1FFF
    addiu $v1, $v1, -4096
    qmtc2.ni $v1, $vf4
#else
    sra $v0, $a0, 6
    andi $v0, $v0, 0x1FFF
    addiu $v0, $v0, -4096
    .word 0x48A22000 /* qmtc2 v0,$vf4 */
#endif
    vitof4.x $vf4, $vf4
    qmfc2.ni $t7, $vf4
    mtc1 $t7, $f5
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f2
    .word 0x3C010118 /* lui $at, %hi(chz_mrk_dat_hotel_gbb) */
    .word 0xC42100F0 /* lwc1 $f1, %lo(chz_mrk_dat_hotel_gbb)($at) */
#elif defined(VERSION_PAL)
    lui $v0, 0x4000
    mtc1 $v0, $f2
    .word 0x3C010117 /* lui %hi(D_011800F0) */
    .word 0xC421E0F0 /* lwc1 %lo(D_011800F0) */
#else
    lui $v0, 0x4000
    mtc1 $v0, $f2
    .word 0x3C010116 /* lui %hi(D_011800F0) */
    .word 0xC42173F0 /* lwc1 %lo(D_011800F0) */
#endif
    sub.s $f0, $f2, $f1
    div.s $f1, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180170) */
    .word 0xC4200170 /* lwc1 $f0, %lo(D_01180170)($at) */
    sub.s $f0, $f4, $f0
    mul.s $f0, $f1, $f0
    add.s $f4, $f4, $f0
    .word 0x3C010118 /* lui $at, %hi(D_01180168) */
    .word 0xC4200168 /* lwc1 $f0, %lo(D_01180168)($at) */
    sub.s $f0, $f5, $f0
    mul.s $f0, $f1, $f0
    add.s $f5, $f5, $f0
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lh $a0, 0x4($v0)
    lh $v1, 0x0($v0)
    subu $v1, $a0, $v1
    mtc1 $v1, $f3
#else
    lh $v1, 0x4($a1)
    lh $v0, 0x0($a1)
    subu $v0, $v1, $v0
    mtc1 $v0, $f3
    nop
#endif
    cvt.s.w $f3, $f3
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
#else
    lui $v0, 0x3F80
    mtc1 $v0, $f0
#endif
    nop
    add.s $f1, $f0, $f1
    mul.s $f0, $f1, $f3
    div.s $f0, $f0, $f2
    add.s $f3, $f4, $f0
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    lh $a0, 0x6($v0)
    lh $v1, 0x2($v0)
    subu $v1, $a0, $v1
    mtc1 $v1, $f0
#else
    lh $v1, 0x6($a1)
    lh $v0, 0x2($a1)
    subu $v0, $v1, $v0
    mtc1 $v0, $f0
    nop
#endif
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    div.s $f0, $f0, $f2
    add.s $f0, $f5, $f0
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    mfc1 $v1, $f4
    qmtc2.ni $v1, $vf4
#else
    mfc1 $v0, $f4
    nop
    .word 0x48A22000 /* qmtc2 v0,$vf4 */
#endif
    vftoi4.x $vf4, $vf4
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    qmfc2.ni $v1, $vf4
    sh $v1, 0x4C($sp)
    mfc1 $v1, $f5
    qmtc2.ni $v1, $vf4
#else
    .word 0x48222000 /* qmfc2 v0,$vf4 */
    sh $v0, 0x4C($sp)
    mfc1 $v0, $f5
    nop
    .word 0x48A22000 /* qmtc2 v0,$vf4 */
#endif
    vftoi4.x $vf4, $vf4
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    qmfc2.ni $v1, $vf4
    sh $v1, 0x4E($sp)
    mfc1 $v1, $f3
    qmtc2.ni $v1, $vf4
#else
    .word 0x48222000 /* qmfc2 v0,$vf4 */
    sh $v0, 0x4E($sp)
    mfc1 $v0, $f3
    nop
    .word 0x48A22000 /* qmtc2 v0,$vf4 */
#endif
    vftoi4.x $vf4, $vf4
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    qmfc2.ni $v1, $vf4
    sh $v1, 0x50($sp)
    mfc1 $v1, $f0
    qmtc2.ni $v1, $vf4
#else
    .word 0x48222000 /* qmfc2 v0,$vf4 */
    sh $v0, 0x50($sp)
    mfc1 $v0, $f0
    nop
    .word 0x48A22000 /* qmtc2 v0,$vf4 */
#endif
    vftoi4.x $vf4, $vf4
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    qmfc2.ni $v1, $vf4
    sh $v1, 0x52($sp)
    lh $v1, 0x82($sp)
    ori $v1, $v1, 0x2
    sh $v1, 0x82($sp)
    lh $v1, 0x0($v0)
    sll $v1, $v1, 4
    sw $v1, 0x5C($sp)
    lh $v1, 0x2($v0)
    sll $v1, $v1, 4
    sw $v1, 0x60($sp)
    lh $v1, 0x4($v0)
    sll $v1, $v1, 4
    sw $v1, 0x64($sp)
    lh $v0, 0x6($v0)
#else
    .word 0x48222000 /* qmfc2 v0,$vf4 */
    sh $v0, 0x52($sp)
    lh $v0, 0x82($sp)
    ori $v0, $v0, 0x2
    sh $v0, 0x82($sp)
    lh $v0, 0x0($a1)
    sll $v0, $v0, 4
    sw $v0, 0x5C($sp)
    lh $v0, 0x2($a1)
    sll $v0, $v0, 4
    sw $v0, 0x60($sp)
    lh $v0, 0x4($a1)
    sll $v0, $v0, 4
    sw $v0, 0x64($sp)
    lh $v0, 0x6($a1)
#endif
    sll $v0, $v0, 4
    sw $v0, 0x68($sp)
    lh $v0, 0x82($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x82($sp)
    addiu $a0, $sp, 0x40
    jal PictureDraw
    nop
#ifdef VERSION_SAIGO
    nop
#endif
    addiu $s2, $s2, 0x1
    nop
    lw $a0, 0xC($s0)
    lw $v1, 0x8($s0)
    subu $v1, $a0, $v1
    slt $v1, $s2, $v1
#ifdef VERSION_SAIGO
    .word 0x1460FF82 /* bne v1,zero,0x2c4 */
#else
    .word V2001(0x1460FF86, 0x1460FF83) /* bnez $v1, .L001D3664 */
#endif
    nop
    addiu $s1, $s1, 0x1
    nop
    slti $v1, $s1, 0x2
#ifdef VERSION_SAIGO
    .word 0x1460FF72 /* bne v1,zero,0x298 */
#else
    .word V2001(0x1460FF76, 0x1460FF73) /* bnez $v1, .L001D3638 */
#endif
    nop
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
