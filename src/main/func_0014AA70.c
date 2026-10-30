/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_0024C060(void);
asm void func_0014AA70(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x0($sp)
    paddub $v1, $a0, $zero
    lw $v0, 0x20($a0)
    addiu $v0, $v0, 0x20
    addiu $a0, $sp, 0x10
    lqc2 $vf4, 0x0($v0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0x14($sp)
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x14($sp)
    lw $a1, 0x20($v1)
    addiu $a2, $v1, 0x1C
    jal func_0024C060
    nop
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
