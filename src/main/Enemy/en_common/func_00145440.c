/* enSetHitBack (src/Enemy/en_common.c, beta debug symbols, gap) */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void enSetHitBack(void) {
    addiu $sp, $sp, -16
#ifndef VERSION_2001
    lw $v1, 0x20($a0)
    addiu $a2, $v1, 0x110
    lw $a1, 0x100($v1)
    addiu $v1, $zero, 0x6
    .word 0x14A30005 /* bne $a1, $v1, .L0014546C */
    nop
    sw $zero, 0x60($a0)
    sw $zero, 0x2C($a2)
    .word 0x10000015 /* b .L001454BC */
    nop
    addiu $a1, $sp, 0x0
    addiu $v1, $a2, 0x10
#else
    lw $a1, 0x20($a0)
    addiu $v1, $a1, 0x110
    addiu $a2, $sp, 0x0
    addiu $v1, $v1, 0x10
#endif
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a1)
#else
    sqc2 $vf4, 0x0($a2)
#endif
    lwc1 $f0, 0x0($sp)
    swc1 $f0, 0x58($a0)
    lwc1 $f0, 0x8($sp)
    swc1 $f0, 0x5C($a0)
    lui $v1, (0x40000000 >> 16)
    mtc1 $v1, $f1
#ifndef VERSION_2001
    lwc1 $f0, 0x2C($a2)
#else
    lwc1 $f0, 0x13C($a1)
#endif
    mul.s $f0, $f1, $f0
    swc1 $f0, 0x60($a0)
#ifndef VERSION_2001
    sw $zero, 0x2C($a2)
#else
    sw $zero, 0x13C($a1)
#endif
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
