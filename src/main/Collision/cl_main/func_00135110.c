/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clSetCharaHitColumn (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C68C0[];
extern char D_004C6920[];
extern char D_004C6950[];
extern char clswPerc[];
extern char D_004C6970[];
extern char D_004C6974[];
extern char D_004C6990[];
extern char D_004C6992[];
extern char D_004C6994[];
extern char D_004CA0C0[];
void shAtan2(void);
void func_002984B8(void);
asm void clSetCharaHitColumn(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    paddub $s0, $a3, $zero
    lwc1 $f1, 0x2C($a0)
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f1
    nop
    .word 0x45000015 /* bc1f .L001351A4 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a0, $v0, 5
    sll $v0, $a1, 3
    subu $v0, $v0, $a1
    sll $v1, $v0, 10
    la $v0, D_004C6990
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    sh $zero, 0x0($v0)
    .word 0x10000014 /* b .L001351F0 */
    nop
    addiu $a2, $zero, 0x1
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a0, $v0, 5
    sll $v0, $a1, 3
    subu $v0, $v0, $a1
    sll $v1, $v0, 10
    la $v0, D_004C6990
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    sh $a2, 0x0($v0)
    lwc1 $f1, 0x2C($s2)
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f1
    nop
    .word 0x45000015 /* bc1f .L0013525C */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a0, $v0, 5
    sll $v0, $a1, 3
    subu $v0, $v0, $a1
    sll $v1, $v0, 10
    la $v0, D_004C6992
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    sh $zero, 0x0($v0)
    .word 0x10000014 /* b .L001352A8 */
    nop
    addiu $a2, $zero, 0x1
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a0, $v0, 5
    sll $v0, $a1, 3
    subu $v0, $v0, $a1
    sll $v1, $v0, 10
    la $v0, D_004C6992
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    sh $a2, 0x0($v0)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a0, $v0, 5
    sll $v0, $a1, 3
    subu $v0, $v0, $a1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v0, $v0, $v1
    addu $a0, $a0, $v0
    paddub $a1, $s3, $zero
    addiu $a2, $zero, 0x30
    jal func_002984B8
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a0, $v0, 5
    sll $v0, $a1, 3
    subu $v0, $v0, $a1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v0, $v0, $v1
    addu $v0, $a0, $v0
    addiu $a0, $v0, 0x30
    paddub $a1, $s2, $zero
    addiu $a2, $zero, 0x30
    jal func_002984B8
    nop
    addiu $a1, $sp, 0x50
    addiu $a0, $s1, 0x20
    addiu $v1, $s1, 0xE0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C29A0C8 /* lw $t1, %lo(D_004CA0C8)($at) */
    sll $a3, $t1, 2
    la $a2, D_004CA0C0
    addu $a2, $a2, $a3
    lw $a3, 0x0($a2)
    sll $a2, $a3, 3
    subu $a2, $a2, $a3
    sll $t0, $a2, 5
    sll $a2, $t1, 3
    subu $a2, $a2, $t1
    sll $a3, $a2, 10
    la $a2, D_004C68C0
    addu $a2, $a2, $a3
    addu $a2, $t0, $a2
#ifndef VERSION_2001
    addiu $a3, $a2, 0x80
    addiu $a2, $s3, 0x10
    lqc2 $vf4, 0x0($a2)
#else
    addiu $a2, $a2, 0x80
    addiu $t2, $s3, 0x10
    lqc2 $vf4, 0x0($t2)
#endif
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a3)
#else
    sqc2 $vf4, 0x0($a2)
#endif
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
#ifndef VERSION_2001
    .word 0x8C2AA0C8 /* lw $t2, %lo(D_004CA0C8)($at) */
    sll $t0, $t2, 2
    la $a3, D_004CA0C0
    addu $a3, $a3, $t0
    lw $t0, 0x0($a3)
    sll $a3, $t0, 3
    subu $a3, $a3, $t0
    sll $t1, $a3, 5
    sll $a3, $t2, 3
    subu $a3, $a3, $t2
    sll $t0, $a3, 10
    la $a3, D_004C68C0
    addu $a3, $a3, $t0
    addu $a3, $t1, $a3
    addiu $a3, $a3, 0x10
    lqc2 $vf4, 0x0($a2)
#elif defined(VERSION_PAL)
    .word 0x8C2980C8 /* lw %lo(D_004CA0C8) */
    sll $a3, $t1, 2
    .word 0x3C06004C /* lui %hi(D_004CA0C0) */
    .word 0x24C680C0 /* addiu %lo(D_004CA0C0) */
    addu $a2, $a2, $a3
    lw $a3, 0x0($a2)
    sll $a2, $a3, 3
    subu $a2, $a2, $a3
    sll $t0, $a2, 5
    sll $a2, $t1, 3
    subu $a2, $a2, $t1
    sll $a3, $a2, 10
    .word 0x3C06004B /* lui %hi(D_004C68C0) */
    .word 0x24C648C0 /* addiu %lo(D_004C68C0) */
    addu $a2, $a2, $a3
    addu $a2, $t0, $a2
    addiu $a2, $a2, 0x10
    lqc2 $vf4, 0x0($t2)
#else
    .word 0x8C291348 /* lw %lo(D_004CA0C8) */
    sll $a3, $t1, 2
    .word 0x3C06004B /* lui %hi(D_004CA0C0) */
    .word 0x24C61340 /* addiu %lo(D_004CA0C0) */
    addu $a2, $a2, $a3
    lw $a3, 0x0($a2)
    sll $a2, $a3, 3
    subu $a2, $a2, $a3
    sll $t0, $a2, 5
    sll $a2, $t1, 3
    subu $a2, $a2, $t1
    sll $a3, $a2, 10
    .word 0x3C06004B /* lui %hi(D_004C68C0) */
    .word 0x24C6DB40 /* addiu %lo(D_004C68C0) */
    addu $a2, $a2, $a3
    addu $a2, $t0, $a2
    addiu $a2, $a2, 0x10
    lqc2 $vf4, 0x0($t2)
#endif
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a3)
#else
    sqc2 $vf4, 0x0($a2)
#endif
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
#ifndef VERSION_2001
    .word 0x8C29A0C8 /* lw $t1, %lo(D_004CA0C8)($at) */
    sll $a3, $t1, 2
#elif defined(VERSION_PAL)
    .word 0x8C2880C8 /* lw %lo(D_004CA0C8) */
    sll $a2, $t0, 2
#else
    .word 0x8C281348 /* lw %lo(D_004CA0C8) */
    sll $a2, $t0, 2
#endif
    la $a1, D_004CA0C0
#ifndef VERSION_2001
    addu $a1, $a1, $a3
    lw $a3, 0x0($a1)
    sll $a1, $a3, 3
    subu $a1, $a1, $a3
    sll $t0, $a1, 5
    sll $a1, $t1, 3
    subu $a1, $a1, $t1
    sll $a3, $a1, 10
#else
    addu $a1, $a1, $a2
    lw $a2, 0x0($a1)
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a3, $a1, 5
    sll $a1, $t0, 3
    subu $a1, $a1, $t0
    sll $a2, $a1, 10
#endif
    la $a1, D_004C68C0
#ifndef VERSION_2001
    addu $a1, $a1, $a3
    addu $a1, $t0, $a1
    addiu $a1, $a1, 0x70
    lq $t7, 0x0($a2)
#else
    addu $a1, $a1, $a2
    addu $a1, $a3, $a1
    lq $t7, 0x10($s3)
#endif
    sq $t7, V2001(0x0, 0x70)($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C28A0C8 /* lw $t0, %lo(D_004CA0C8)($at) */
    sll $a2, $t0, 2
    la $a1, D_004CA0C0
    addu $a1, $a1, $a2
    lw $a2, 0x0($a1)
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a3, $a1, 5
    sll $a1, $t0, 3
    subu $a1, $a1, $t0
    sll $a2, $a1, 10
    la $a1, D_004C6920
    addu $a1, $a1, $a2
    addu $a1, $a3, $a1
    sw $s1, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C28A0C8 /* lw $t0, %lo(D_004CA0C8)($at) */
    sll $a2, $t0, 2
    la $a1, D_004CA0C0
    addu $a1, $a1, $a2
    lw $a2, 0x0($a1)
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a3, $a1, 5
    sll $a1, $t0, 3
    subu $a1, $a1, $t0
    sll $a2, $a1, 10
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $a3, $a1
    addiu $a1, $a1, 0x90
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C27A0C8 /* lw $a3, %lo(D_004CA0C8)($at) */
    sll $a0, $a3, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a1, 0x0($v1)
    sll $v1, $a1, 3
    subu $v1, $v1, $a1
    sll $a2, $v1, 5
    sll $v1, $a3, 3
    subu $v1, $v1, $a3
    sll $v1, $v1, 10
    la $a1, D_004C6950
    addu $a1, $a1, $v1
    addu $a1, $a2, $a1
    lwc1 $f0, 0x0($a1)
    mtc1 $zero, $f1
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45000021 /* bc1f .L001355F4 */
    nop
    la $a1, D_004CA0C0
    addu $a1, $a1, $a0
    lw $a2, 0x0($a1)
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 5
    la $a1, clswPerc
    addu $a1, $a1, $v1
    addu $a1, $a2, $a1
    lwc1 $f0, 0x0($a1)
    c.eq.s $f1, $f0
    nop
    .word 0x45000011 /* bc1f .L001355F4 */
    nop
    lui $a1, (0x7F7FFFFF >> 16)
    ori $a2, $a1, (0x7F7FFFFF & 0xFFFF)
    la $a1, D_004CA0C0
    addu $a0, $a1, $a0
    lw $a1, 0x0($a0)
    sll $a0, $a1, 3
    subu $a0, $a0, $a1
    sll $a1, $a0, 5
    la $a0, D_004C6970
    addu $v1, $a0, $v1
    addu $v1, $a1, $v1
    sw $a2, 0x0($v1)
    .word 0x10000033 /* b .L001356BC */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $a2, $a0, 2
    la $v0, D_004CA0C0
    addu $v0, $v0, $a2
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 5
    sll $v0, $a0, 3
    subu $v0, $v0, $a0
    sll $a1, $v0, 10
    la $v0, D_004C6950
    addu $v0, $v0, $a1
    addu $a0, $v1, $v0
    la $v0, D_004CA0C0
    addu $v0, $v0, $a2
    lw $v1, 0x0($v0)
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 5
    la $v0, clswPerc
    addu $v0, $v0, $a1
    addu $v0, $v1, $v0
    lwc1 $f12, 0x0($a0)
    lwc1 $f13, 0x0($v0)
    jal shAtan2
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a0, $a2, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a0, 0x0($v1)
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 5
    sll $v1, $a2, 3
    subu $v1, $v1, $a2
    sll $a0, $v1, 10
    la $v1, D_004C6970
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    swc1 $f0, 0x0($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a0, $a2, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a0, 0x0($v1)
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 5
    sll $v1, $a2, 3
    subu $v1, $v1, $a2
    sll $a0, $v1, 10
    la $v1, D_004C68C0
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    sq $zero, 0xC0($v1)
    .word 0x16000017 /* bnez $s0, .L00135764 */
    nop
    .word 0x3C030013 /* lui $v1, %hi(clCollectCharaHeightNormal) */
#ifndef VERSION_2001
    .word 0x24677BD0 /* addiu $a3, $v1, %lo(clCollectCharaHeightNormal) */
#elif defined(VERSION_PAL)
    .word 0x24675BA0 /* addiu %lo(D_00137BD0) */
#else
    .word 0x246771D0 /* addiu %lo(D_00137BD0) */
#endif
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a0, $a2, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a0, 0x0($v1)
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 5
    sll $v1, $a2, 3
    subu $v1, $v1, $a2
    sll $a0, $v1, 10
    la $v1, D_004C6994
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    sw $a3, 0x0($v1)
    .word 0x10000013 /* b .L001357AC */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a0, $a2, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a0, 0x0($v1)
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 5
    sll $v1, $a2, 3
    subu $v1, $v1, $a2
    sll $a0, $v1, 10
    la $v1, D_004C6994
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    sw $s0, 0x0($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a0, $a2, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a0, 0x0($v1)
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 5
    sll $v1, $a2, 3
    subu $v1, $v1, $a2
    sll $a0, $v1, 10
    la $v1, D_004C68C0
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    sq $zero, 0xA0($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a0, $a2, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $a0, 0x0($v1)
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 5
    sll $v1, $a2, 3
    subu $v1, $v1, $a2
    sll $a0, $v1, 10
    la $v1, D_004C6974
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    sw $zero, 0x0($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $a0, $v1, 2
    la $v1, D_004CA0C0
    addu $a0, $v1, $a0
    lw $v1, 0x0($a0)
    addiu $v1, $v1, 0x1
    sw $v1, 0x0($a0)
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
