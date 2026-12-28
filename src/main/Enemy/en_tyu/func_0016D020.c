/* enTYUCheckUnderWall (src/Enemy/en_tyu.c, beta debug symbols, fill) */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyWall(void);
void func_00145A10(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
asm void enTYUCheckUnderWall(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C020059 /* lui $v0, %hi(D_0058B2F0) */
    .word 0x2450B2F0 /* addiu $s0, $v0, %lo(D_0058B2F0) */
    lw $v0, 0x20($a0)
    lwc1 $f0, 0x38($v0)
    neg.s $f12, $f0
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x50
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x30
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $a2, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    paddub $a0, $s0, $zero
    jal clCheckHitEyesOnlyWall
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x1
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x14830020 /* bne $a0, $v1, .L0016D12C */
#else
    .word 0x1483001F /* bne $a0, $v1, .L0016D12C */
#endif
    nop
    addiu $a0, $sp, 0x50
    addiu $v1, $s0, 0x20
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lui $v1, (0x42480000 >> 16)
    mtc1 $v1, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    addiu $v1, $s0, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x50($sp)
    lw $v1, 0x20($s1)
    swc1 $f0, 0x20($v1)
    lwc1 $f0, 0x58($sp)
    lw $v1, 0x20($s1)
    swc1 $f0, 0x28($v1)
#ifdef VERSION_2001
    .word 0x10000007 /* the 2001 releases give up at once: no pushing back, no sixth try */
#elif defined(VERSION_SAIGO)
    .word 0x10000047 /* b .L0016D240 */
#else
    .word 0x10000046 /* b .L0016D240 */
#endif
    nop
#ifndef VERSION_2001
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0xE0
    addiu $v0, $v0, 0x20
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lwc1 $f1, 0x24($s1)
    lui $v0, (0x3F860A92 >> 16)
    ori $v0, $v0, (0x3F860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    swc1 $f0, 0x28($s1)
    swc1 $f0, 0x24($s1)
    lw $v1, 0xE4($s1)
    addiu $v1, $v1, 0x1
    sw $v1, 0xE4($s1)
    slti $at, $v1, 0x6
#ifdef VERSION_SAIGO
    .word 0x14200029 /* bnez $at, .L0016D240 */
#else
    .word 0x14200028 /* bnez $at, .L0016D240 */
#endif
    nop
    lw $v0, 0x20($s1)
    addiu $s0, $v0, 0x20
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $a0, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($s0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    sw $zero, 0x5C($sp)
    sw $zero, 0x54($sp)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lui $v1, (0x42480000 >> 16)
    mtc1 $v1, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lw $v1, 0x20($s1)
    addiu $v1, $v1, 0x20
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    sw $zero, 0xE4($s1)
#endif
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    addiu $v1, $zero, -1
    sb $v1, 0x3($s1)
#ifdef VERSION_2001
    nop
#endif
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
