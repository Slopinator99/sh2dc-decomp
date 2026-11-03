/* enTYUCtrlOnCeiling (src/Enemy/en_tyu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001451B0(void);
void func_00147170(void);
void func_00148680(void);
void func_001486C0(void);
void func_0016CD40(void);
void func_0016D440(void);
void func_0016D5C0(void);
void func_001751B0(void);
void func_001755A0(void);
void func_001757A0(void);
asm void func_0016B7C0(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal func_001451B0
    nop
    .word 0x10400008 /* beqz $v0, .L0016B7FC */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    addiu $v1, $zero, -1
    sb $v1, 0x3($s0)
    .word 0x10000059 /* b .L0016B95C */
    nop
    lb $v0, 0x3($s0)
    .word 0x14400014 /* bnez $v0, .L0016B854 */
    nop
    lw $v0, 0x10($s0)
    ori $v0, $v0, 0x42
    sw $v0, 0x10($s0)
    sw $zero, 0x74($s0)
    lw $v0, 0x20($s0)
    sw $zero, 0x30($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v1, $v0, (0x40490FDB & 0xFFFF)
    sw $v1, 0x78($s0)
    lw $v0, 0x20($s0)
    sw $v1, 0x38($v0)
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal func_00148680
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    jal func_001757A0
    nop
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000012 /* bc1f .L0016B8C0 */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    nop
    lwc1 $f0, 0x24($s0)
    add.s $f12, $f0, $f1
    jal func_001751B0
    nop
    swc1 $f0, 0x24($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    lwc1 $f12, 0x24($s0)
    jal func_001755A0
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal func_001486C0
    nop
    lui $v0, (0x3DB2B8C2 >> 16)
    ori $v0, $v0, (0x3DB2B8C2 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal func_00147170
    nop
    jal func_0016D440
    nop
    lwc1 $f12, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f12, 0x34($v0)
    addiu $a0, $s0, 0x40
    mov.s $f13, $f0
    jal func_001755A0
    nop
    paddub $a0, $s0, $zero
    jal func_0016D5C0
    nop
    paddub $a0, $s0, $zero
    jal func_0016CD40
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
