/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enMakeRotVector(void);
void enCheckHitEyes(void);
asm void func_00149200(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    addiu $a0, $sp, 0x30
    paddub $a1, $a2, $zero
    jal enMakeRotVector
    nop
    addiu $a2, $sp, 0x30
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($a2)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    paddub $a0, $s1, $zero
    paddub $a1, $s0, $zero
    jal enCheckHitEyes
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
