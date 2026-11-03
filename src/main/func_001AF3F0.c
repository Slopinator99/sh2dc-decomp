/* vcRotTransRoadArea (src/view/vc_calc.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void vbApplyMatrixWithoutTr(void);
asm void vcRotTransRoadArea(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    jal vbApplyMatrixWithoutTr
    nop
    addiu $v1, $s0, 0x30
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s1)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
