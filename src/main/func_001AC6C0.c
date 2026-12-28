/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void sh2gde_getspotParams_for_Shadow(void);
void vwGetViewPosition(void);
asm void func_001AC6C0(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x0($sp)
    lhu $v1, 0x4($a0)
    slti $v0, $v1, 0x100
    .word 0x14400004 /* bnez $v0, .L001AC6E4 */
    nop
    slti $at, $v1, 0x104
    .word V2001A(0x14200061, 0x14200060) /* bnez $at, .L001AC864 */
    nop
    lhu $v1, 0x4($a0)
    slti $v0, $v1, 0x800
    .word 0x14400004 /* bnez $v0, .L001AC700 */
    nop
    slti $at, $v1, V2001(0x80B, 0x809)
    .word V2001A(0x1420005A, 0x14200059) /* bnez $at, .L001AC864 */
    nop
    lw $v0, 0x0($a0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x70
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
#else
    addiu $v1, $sp, 0x70
    lq $t7, 0x20($v0)
    sq $t7, 0x0($v1)
#endif
    addiu $a0, $sp, 0x10
    addiu $a1, $sp, 0x20
    addiu $a2, $sp, 0x30
    jal sh2gde_getspotParams_for_Shadow
    nop
    addiu $a0, $sp, 0x80
    jal vwGetViewPosition
    nop
    sw $zero, 0x74($sp)
    sw $zero, 0x14($sp)
    sw $zero, 0x84($sp)
    addiu $a0, $sp, 0x40
    addiu $v1, $sp, 0x70
    addiu $v0, $sp, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    addiu $a2, $sp, 0x50
    addiu $a1, $sp, 0x80
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    lqc2 $vf4, 0x0($a2)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a2)
    lwc1 $f1, 0x0($a0)
    lwc1 $f8, 0x0($a2)
    lwc1 $f9, 0x4($a0)
    lwc1 $f10, 0x4($a2)
    mula.s $f1, $f8
    lwc1 $f1, 0x8($a0)
    lwc1 $f8, 0x8($a2)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500001E /* bc1f .L001AC864 */
    nop
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x4($a0)
    lwc1 $f10, 0x4($v1)
    mula.s $f1, $f8
    lwc1 $f1, 0x8($a0)
    lwc1 $f8, 0x8($v1)
    madda.s $f9, $f10
    madd.s $f1, $f1, $f8
    c.le.s $f1, $f0
    nop
    .word 0x45010004 /* bc1t .L001AC864 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L001AC868 */
    nop
    paddub $v0, $zero, $zero
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
