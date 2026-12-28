/* CFLAGS: -O0 */
#include "saigo_as_e01.h"
#include "version.h"
/* enTYUCheckWall (src/Enemy/en_tyu.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyWall(void);
void enInitPath(void);
void shAtanV(void);
void shSinCosV_Scale(void);
asm void enTYUCheckWall(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    swc1 $f21, 0x4($sp)
#endif
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C020059 /* lui $v0, %hi(D_0058B2F0) */
    .word 0x2450B2F0 /* addiu $s0, $v0, %lo(D_0058B2F0) */
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    lw $v0, 0x20($a0)
    addiu $a0, $sp, 0x60
    lwc1 $f12, 0x34($v0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v0, $sp, 0x40
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x40
    .word 0x1040000C /* beqz $v0, .L0016CDF8 */
    nop
    lwc1 $f0, 0x44($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    .word 0x1000000A /* b .L0016CE1C */
    nop
    lwc1 $f0, 0x44($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x54($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x50
    jal clCheckHitEyesOnlyWall
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x1
#ifndef VERSION_2001
    .word 0x14830070 /* bne $a0, $v1, .L0016CFFC */
#elif defined(VERSION_PAL)
    .word 0x1483006D /* bne $a0, $v1, .L0016CFFC */
#else
    .word 0x1483005D /* bne $a0, $v1, .L0016CFFC */
#endif
    nop
    addiu $v1, $sp, 0x40
#ifndef VERSION_2001
    addiu $a1, $s0, 0x10
#endif
    lwc1 $f0, 0x0($v1)
#ifndef VERSION_2001
    lwc1 $f8, 0x0($a1)
#else
    lwc1 $f8, 0x10($s0)
#endif
    lwc1 $f9, 0x8($v1)
#ifndef VERSION_2001
    lwc1 $f10, 0x8($a1)
#else
    lwc1 $f10, 0x18($s0)
#endif
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    lui $v1, (0x42C80000 >> 16)
    mtc1 $v1, $f1
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x46010081 /* sub.s $f2,$f0,$f1 */
#else
    sub.s $f20, $f0, $f1
#endif
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x46001034 /* c.lt.s $f2,$f0 */
#else
    c.lt.s $f20, $f0
#endif
    nop
#ifndef VERSION_2001
    .word 0x4500005A /* bc1f .L0016CFFC */
#elif defined(VERSION_PAL)
    .word 0x45000058 /* bc1f 0x2b0 */
#else
    .word 0x45000048 /* bc1f 0x26c */
#endif
    nop
    addiu $v0, $sp, 0x60
    addiu $a0, $s0, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
#ifndef VERSION_2001
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($a1)
#else
    addiu $a1, $sp, 0x70
    addiu $v1, $s0, 0x10
    lqc2 $vf4, 0x0($v1)
#endif
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v1)
#else
    sqc2 $vf4, 0x0($a1)
#endif
    jal shAtanV
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x46000506 /* mov.s $f20,$f0 */
#else
    mov.s $f21, $f0
#endif
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#elif defined(VERSION_PAL)
    addiu $v1, $sp, 0x50
    lq $t7, 0x20($v0)
    sq $t7, 0x0($v1)
#else
    addiu $v1, $sp, 0x40
    lq $t7, 0x20($v0)
    sq $t7, 0x0($v1)
#endif
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x40
    .word 0x10400009 /* beqz $v0, .L0016CF38 */
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lwc1 $f1, 0x44($sp)
#else
    lwc1 $f1, 0x54($sp)
#endif
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    swc1 $f0, 0x44($sp)
#else
    swc1 $f0, 0x54($sp)
#endif
    .word 0x10000007 /* b .L0016CF50 */
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lwc1 $f1, 0x44($sp)
#else
    lwc1 $f1, 0x54($sp)
#endif
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    swc1 $f0, 0x44($sp)
#else
    swc1 $f0, 0x54($sp)
#endif
    paddub $a0, $s0, $zero
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    addiu $a1, $sp, 0x40
#else
    addiu $a1, $sp, 0x50
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    addiu $a2, $sp, 0x70
#else
    addiu $a2, $sp, 0x40
#endif
    jal clCheckHitEyesOnlyWall
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x1
#ifndef VERSION_2001
    .word 0x14830010 /* bne $a0, $v1, .L0016CFB0 */
    nop
    addiu $a0, $sp, 0x40
    addiu $v1, $s0, 0x10
    lwc1 $f0, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($a0)
    lwc1 $f10, 0x8($v1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    c.lt.s $f0, $f20
    nop
    .word 0x45000014 /* bc1f .L0016CFFC */
#elif defined(VERSION_PAL)
    .word 0x14830011 /* bne $a0, $v1, .L0016CFB0 */
    nop
    addiu $v1, $sp, 0x40
    lwc1 $f0, 0x0($v1)
    lwc1 $f8, 0x10($s0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x18($s0)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    nop
    nop
    c.lt.s $f0, $f20
    nop
    .word 0x45000011 /* bc1f 0x2b0 */
#else
    .word 0x10830011 /* beq a0,v1,0x26c */
#endif
    nop
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x70
    lq $t7, 0x0($v0)
    sd $t7, 0x0($v1)
#else
    addiu $v1, $sp, 0x70
    lq $t7, 0x0($v1)
    sd $t7, 0x20($v0)
#endif
    pcpyud $t7, $t7, $zero
#ifndef VERSION_2001
    sw $t7, 0x8($v1)
#else
    sw $t7, 0x28($v0)
#endif
    lw $v0, 0x20($s1)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $v0, 0xE0
    lq $t7, 0x0($v1)
#else
    lq $t7, 0x20($v0)
#endif
    sq $t7, V2001(0x0, 0xE0)($v0)
    sq $zero, 0x40($s1)
    lw $v0, 0x20($s1)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    swc1 $f20, 0x34($v0)
#else
    swc1 $f21, 0x34($v0)
#endif
    addiu $a0, $s1, 0x24
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x4600A306 /* mov.s $f12,$f20 */
#else
    mov.s $f12, $f21
#endif
    jal enInitPath
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lwc1 $f20, 0x0($sp)
#else
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
#endif
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
