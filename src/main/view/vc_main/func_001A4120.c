/* vcMakeOfsCamTgtAng (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void vbApplyMatrixWithoutTr(void);
void vwVectorToAngle(void);
asm void vcMakeOfsCamTgtAng(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a2, $zero
    addiu $a0, $sp, 0x30
    addiu $v1, $s0, 0xC0
    addiu $v0, $s0, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    paddub $a2, $a0, $zero
    jal vbApplyMatrixWithoutTr
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $sp, 0x30
    jal vwVectorToAngle
    nop
    lwc1 $f0, 0xD4($s0)
    swc1 $f0, 0x8($s1)
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
