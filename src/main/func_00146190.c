/* enCalcDirection (src/Enemy/en_common.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175200(void);
asm void func_00146190(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x0($sp)
    addiu $v0, $sp, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    paddub $a0, $v0, $zero
    jal func_00175200
    nop
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
