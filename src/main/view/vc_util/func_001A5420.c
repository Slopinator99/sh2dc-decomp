/* CFLAGS: -O0 */
/* vcMakeHeroHeadPos (src/view/vc_util.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_0120D970[];
void vbApplyMatrixWithoutTr(void);
asm void vcMakeHeroHeadPos(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $a1, $sp, 0x20
    la $v0, D_0120D970
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($a1)
    sq $t7, 0x10($a1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($a1)
    sq $t7, 0x30($a1)
    addiu $a0, $sp, 0x60
    sq $zero, 0x0($a0)
    lui $v0, (0xC2480000 >> 16)
    sw $v0, 0x64($sp)
    paddub $a2, $a0, $zero
    jal vbApplyMatrixWithoutTr
    nop
    addiu $a0, $sp, 0x60
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s0)
    lwc1 $f1, 0x4($s0)
    lui $v1, (0xC3160000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x4($s0)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0xC($s0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
