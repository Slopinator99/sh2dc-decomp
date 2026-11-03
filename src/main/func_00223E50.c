/* enARMCheckFloor (src/Enemy/en_arm.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckFloor(void);
void enARMGetHandPos(void);
asm void enARMCheckFloor(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $a2, $a1, $zero
    addiu $a0, $sp, 0x20
    paddub $a1, $s0, $zero
    jal enARMGetHandPos
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a0, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal enCheckFloor
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
