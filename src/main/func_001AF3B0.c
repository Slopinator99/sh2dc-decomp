/* vcTransRotRoadArea (src/view/vc_calc.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void vbApplyMatrixWithoutTr(void);
asm void vcTransRotRoadArea(void) {
    addiu $sp, $sp, -16
    sq $ra, 0x0($sp)
    addiu $v0, $a1, 0x30
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    paddub $a2, $a0, $zero
    jal vbApplyMatrixWithoutTr
    nop
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
