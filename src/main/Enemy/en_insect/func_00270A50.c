/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enINSCheckWall (src/Enemy/en_insect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyWall(void);
void shSinCosV_Scale(void);
asm void enINSCheckWall(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C020059 /* lui $v0, %hi(D_0058B2F0) */
    .word 0x2450B2F0 /* addiu $s0, $v0, %lo(D_0058B2F0) */
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    lw $v0, 0x20($a0)
    addiu $a0, $sp, 0x50
    lwc1 $f12, 0x34($v0)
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
    .word V2001(0x1483003C, 0x1483003B) /* bne $a0, $v1, .L00270BCC */
    nop
    addiu $v1, $sp, 0x30
#ifndef VERSION_2001
    addiu $a0, $s0, 0x10
#endif
    lwc1 $f0, 0x0($v1)
#ifndef VERSION_2001
    lwc1 $f8, 0x0($a0)
#else
    lwc1 $f8, 0x10($s0)
#endif
    lwc1 $f9, 0x8($v1)
#ifndef VERSION_2001
    lwc1 $f10, 0x8($a0)
#else
    lwc1 $f10, 0x18($s0)
#endif
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    lui $v1, (0x42480000 >> 16)
    mtc1 $v1, $f1
    nop
    sub.s $f2, $f0, $f1
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x45000026 /* bc1f .L00270BCC */
    nop
    addiu $v1, $sp, 0x50
    addiu $v0, $s0, 0x20
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $a2, $sp, 0x60
#ifndef VERSION_2001
    lqc2 $vf4, 0x0($a0)
#else
    addiu $v0, $s0, 0x10
    lqc2 $vf4, 0x0($v0)
#endif
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    paddub $a0, $s0, $zero
    jal clCheckHitEyesOnlyWall
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x1
    .word V2001(0x10830009, 0x10830008) /* beq $a0, $v1, .L00270BCC */
    nop
    lw $v1, 0x20($s1)
#ifndef VERSION_2001
    addiu $a0, $v1, 0x20
    addiu $v1, $sp, 0x60
    lq $t7, 0x0($v1)
    sd $t7, 0x0($a0)
#else
    addiu $a0, $sp, 0x60
    lq $t7, 0x0($a0)
    sd $t7, 0x20($v1)
#endif
    pcpyud $t7, $t7, $zero
#ifndef VERSION_2001
    sw $t7, 0x8($a0)
#else
    sw $t7, 0x28($v1)
#endif
    sq $zero, 0x40($s1)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
