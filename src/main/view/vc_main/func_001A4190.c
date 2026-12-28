/* vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT (src/view/vc_main.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void vbApplyMatrixWithoutTr(void);
void vwVectorToAngle(void);
asm void vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    paddub $s2, $a2, $zero
    paddub $s1, $a3, $zero
    paddub $s0, $t0, $zero
    mov.s $f20, $f13
    addiu $a0, $sp, 0x70
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($s1)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
#ifndef VERSION_2001
    lwc1 $f0, 0x4($s1)
#else
    lwc1 $f0, 0x4($a3)
#endif
    sub.s $f0, $f12, $f0
    swc1 $f0, 0x74($sp)
    paddub $a1, $s2, $zero
    paddub $a2, $a0, $zero
    jal vbApplyMatrixWithoutTr
    nop
    paddub $a0, $s4, $zero
    addiu $a1, $sp, 0x70
    jal vwVectorToAngle
    nop
    addiu $a0, $sp, 0x70
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($s1)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x4($s1)
    sub.s $f0, $f20, $f0
    swc1 $f0, 0x74($sp)
    paddub $a1, $s2, $zero
    paddub $a2, $a0, $zero
    jal vbApplyMatrixWithoutTr
    nop
    paddub $a0, $s3, $zero
    addiu $a1, $sp, 0x70
    jal vwVectorToAngle
    nop
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
