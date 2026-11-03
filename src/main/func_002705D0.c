/* enINSCtrlStay (src/Enemy/en_insect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00145A10(void);
void func_00145BB0(void);
void func_00148680(void);
void func_00149270(void);
void func_001755A0(void);
void func_001758C0(void);
void func_00270760(void);
asm void func_002705D0(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lb $v0, 0x3($a0)
    .word 0x14400011 /* bnez $v0, .L0027062C */
    nop
    lui $v0, (0xBF060A92 >> 16)
    ori $v0, $v0, (0xBF060A92 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    add.s $f12, $f1, $f0
    addiu $a0, $s0, 0x24
    jal func_00148680
    nop
    lui $v0, (0x43FA0000 >> 16)
    sw $v0, 0xE8($s0)
    .word 0x3C010059 /* lui $at, %hi(D_0058B33C) */
    .word 0x8C22B33C /* lw $v0, %lo(D_0058B33C)($at) */
    andi $v0, $v0, 0x1
    .word 0x10400032 /* beqz $v0, .L00270704 */
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    lw $v1, 0x20($s0)
    addiu $a1, $v1, 0x20
    paddub $a0, $s0, $zero
    paddub $a2, $v0, $zero
    jal func_00149270
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000023 /* bc1f .L00270704 */
    nop
    paddub $a0, $s0, $zero
    jal func_00145BB0
    nop
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    mov.s $f12, $f0
    jal func_001755A0
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $a1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    lwc1 $f0, 0xE4($v0)
    swc1 $f0, 0x24($sp)
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f14
    lui $v0, (0x3F666666 >> 16)
    ori $v0, $v0, (0x3F666666 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3E32B8C2 >> 16)
    ori $v0, $v0, (0x3E32B8C2 & 0xFFFF)
    mtc1 $v0, $f13
    paddub $a0, $s0, $zero
    jal func_00270760
    nop
    .word 0x1000000E /* b .L00270738 */
    nop
    lui $v0, (0x3F666666 >> 16)
    ori $v0, $v0, (0x3F666666 & 0xFFFF)
    mtc1 $v0, $f12
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0xE0
    lui $v0, (0x3DB2B8C2 >> 16)
    ori $v0, $v0, (0x3DB2B8C2 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f14
    paddub $a0, $s0, $zero
    jal func_00270760
    nop
    lui $v1, (0x40400000 >> 16)
    mtc1 $v1, $f1
    lwc1 $f0, 0x44($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x44($s0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
