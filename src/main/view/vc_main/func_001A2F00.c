/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcCamTgtMvVecIsFlipedFromCharaFront (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002E2BE0[];
void shAtanV(void);
void shSinCosV(void);
void vcGetNearestNEAR_ROAD_DATA(void);
void vcFlipFromCamExclusionArea(void);
void vcTransRotRoadArea(void);
void vcRotTransRoadArea(void);
void vcGetMinInRoadDist(void);
asm void vcCamTgtMvVecIsFlipedFromCharaFront(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x40($sp)
    sq $s1, 0x30($sp)
    sq $s0, 0x20($sp)
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    mov.s $f20, $f12
    paddub $t0, $a2, $zero
    addiu $a2, $sp, 0x50
    addiu $v0, $s0, 0x60
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    sw $zero, 0x54($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x5C($sp)
    addiu $a0, $sp, 0xA8
    addiu $a1, $s0, 0xA0
    addiu $a3, $s0, 0x1A0
    lwc1 $f12, 0x1DC($s0)
    jal vcFlipFromCamExclusionArea
    nop
    mov.s $f22, $f0
    mtc1 $zero, $f0
    nop
    c.le.s $f22, $f0
    nop
#ifndef VERSION_2001
    .word 0x450100B5 /* bc1t .L001A325C */
#else
    .word 0x450100B7 /* bc1t 0x364 */
#endif
    nop
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f21
    nop
    c.le.s $f22, $f21
    nop
    .word 0x45010003 /* bc1t .L001A2FB0 */
    nop
    .word 0x10000002 /* b .L001A2FB4 */
    nop
    mov.s $f21, $f22
    addiu $a0, $sp, 0x80
    sq $zero, 0x0($a0)
    lwc1 $f12, 0xA8($sp)
    jal shSinCosV
    nop
    addiu $v1, $sp, 0x60
    addiu $v0, $sp, 0x80
    mfc1 $t7, $f21
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $a3, $sp, 0x50
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v1, -21968($at)
    lw $v0, 0x44($v1)
    andi $v0, $v0, 0x80
    .word 0x14400006 /* bnez $v0, .L001A3028 */
    nop
    ori $at, $zero, 0xAA30
    addu $v0, $s0, $at
    sw $v0, 0xAC($sp)
    .word 0x10000019 /* b .L001A3088 */
    nop
    lbu $a2, 0x4C($v1)
    addiu $a0, $sp, 0xAC
    paddub $a1, $zero, $zero
    paddub $t0, $s0, $zero
    addiu $t1, $zero, 0x1
    jal vcGetNearestNEAR_ROAD_DATA
    nop
    lw $v0, 0xAC($sp)
    .word 0x14400006 /* bnez $v0, .L001A3064 */
    nop
    la $v0, D_002E2BE0
    sw $v0, 0xAC($sp)
    .word 0x1000000A /* b .L001A3088 */
    nop
    mtc1 $zero, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L001A3088 */
    nop
    ori $at, $zero, 0xAA30
    addu $v0, $s0, $at
    sw $v0, 0xAC($sp)
    addiu $v1, $sp, 0x70
    addiu $v0, $sp, 0x80
    mfc1 $t7, $f22
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    jal vcGetMinInRoadDist
    nop
    lw $v0, 0xAC($sp)
    lwc1 $f1, 0x18($v0)
    add.s $f21, $f1, $f0
    lwc1 $f1, 0x1C($v0)
    sub.s $f22, $f1, $f0
    lwc1 $f1, 0x20($v0)
    add.s $f23, $f1, $f0
    lwc1 $f1, 0x24($v0)
    sub.s $f24, $f1, $f0
    c.le.s $f21, $f22
    nop
    .word 0x45010007 /* bc1t .L001A310C */
    nop
    add.s $f1, $f21, $f22
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f22, $f1, $f0
    mov.s $f21, $f22
    c.le.s $f23, $f24
    nop
    .word 0x45010007 /* bc1t .L001A3134 */
    nop
    add.s $f1, $f23, $f24
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f24, $f1, $f0
    mov.s $f23, $f24
    lw $v0, 0xAC($sp)
    addiu $a0, $sp, 0x90
    addiu $a1, $v0, 0x50
    addiu $a2, $sp, 0x70
    jal vcTransRotRoadArea
    nop
    lwc1 $f0, 0x90($sp)
    c.lt.s $f0, $f21
    nop
    .word 0x45000003 /* bc1f .L001A3168 */
    nop
    .word 0x10000009 /* b .L001A3188 */
    nop
    c.le.s $f0, $f22
    nop
    .word 0x45010003 /* bc1t .L001A3180 */
    nop
    .word 0x10000002 /* b .L001A3184 */
    nop
    mov.s $f22, $f0
    mov.s $f21, $f22
    swc1 $f21, 0x90($sp)
    lwc1 $f0, 0x98($sp)
    c.lt.s $f0, $f23
    nop
    .word 0x45000003 /* bc1f .L001A31A8 */
    nop
    .word 0x10000009 /* b .L001A31C8 */
    nop
    c.le.s $f0, $f24
    nop
    .word 0x45010003 /* bc1t .L001A31C0 */
    nop
    .word 0x10000002 /* b .L001A31C4 */
    nop
    mov.s $f24, $f0
    mov.s $f23, $f24
    swc1 $f23, 0x98($sp)
    lw $v0, 0xAC($sp)
    addiu $a0, $sp, 0x70
    addiu $a1, $v0, 0x90
    addiu $a2, $sp, 0x90
    jal vcRotTransRoadArea
    nop
    lwc1 $f1, 0x60($s0)
    lwc1 $f0, 0x70($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x0($s1)
    lwc1 $f1, 0x68($s0)
    lwc1 $f0, 0x78($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    lwc1 $f0, 0x0($s1)
    lwc1 $f8, 0x8($s1)
    mula.s $f0, $f0
    madd.s $f0, $f8, $f8
    .word 0x46000004 /* c1 0x4 */
#ifdef VERSION_2001
    nop
    nop
#endif
    c.le.s $f0, $f20
    nop
    .word 0x4501000E /* bc1t .L001A325C */
    nop
    paddub $a0, $s1, $zero
    jal shAtanV
    nop
    addiu $a0, $sp, 0x80
    mov.s $f12, $f0
    jal shSinCosV
    nop
    addiu $v1, $sp, 0x80
    mfc1 $t7, $f20
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($s1)
    lq $ra, 0x40($sp)
    lq $s1, 0x30($sp)
    lq $s0, 0x20($sp)
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
