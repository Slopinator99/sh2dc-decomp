/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enSetTrans (src/Enemy/en_common.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2DC0[];
void enGetSkeletonVector(void);
asm void enSetTrans(void) {
    addiu $sp, $sp, -80
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lb $v1, 0x0($a0)
    sll $a0, $v1, 3
    la $v1, D_002D2DC0
    addu $s1, $v1, $a0
    lwc1 $f1, 0x4($s1)
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x4501001C /* bc1t .L0014A640 */
#else
    .word 0x4501001B /* bc1t 0xac */
#endif
    nop
    lh $a2, 0x0($s1)
    addiu $a0, $sp, 0x30
    paddub $a1, $s0, $zero
    jal enGetSkeletonVector
    nop
    lh $a2, 0x2($s1)
    addiu $a0, $sp, 0x40
    paddub $a1, $s0, $zero
    jal enGetSkeletonVector
    nop
    addiu $a0, $sp, 0x30
    addiu $v1, $sp, 0x40
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
#ifndef VERSION_2001
    lwc1 $f0, 0x4($s1)
#else
    lw $t7, 0x4($s1)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $t7, $f0
#endif
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x30($sp)
    swc1 $f0, 0x64($s0)
    lwc1 $f0, 0x38($sp)
    swc1 $f0, 0x68($s0)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x50
    jr $ra
    nop
}
