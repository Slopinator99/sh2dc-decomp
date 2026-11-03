/* SpecularRGBA_Calculator (src/Effect2/hh_class_glass_piece_00.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_0024A790(void);
asm void func_0024A8E0(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    paddub $a0, $a3, $zero
    jal func_0024A790
    nop
    lqc2 $vf30, 0x0($s1)
    lqc2 $vf31, 0x0($s0)
    mfc1 $t0, $f0
    nop
    qmtc2.ni $t0, $vf29
    vmulx.w $vf31, $vf31, $vf29x
    vadd.xyzw $vf31, $vf30, $vf31
    vftoi0.xyzw $vf29, $vf31
    sqc2 $vf29, 0x0($s2)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
