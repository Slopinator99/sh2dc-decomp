/* CFLAGS: -O0 */
/* enTYUCtrlStraight (src/Enemy/en_tyu.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001451B0(void);
void func_00145610(void);
void func_00145A10(void);
void func_00146040(void);
void func_00146190(void);
void func_00147170(void);
void func_00148680(void);
void func_001486C0(void);
void func_0014AD20(void);
void func_0016CD40(void);
void func_0016D260(void);
void func_0016D390(void);
void func_0016D3C0(void);
void func_0016D440(void);
void func_0016D5C0(void);
void func_001751B0(void);
void func_001755A0(void);
void func_001757A0(void);
asm void func_0016AB20(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal func_001451B0
    nop
    .word 0x10400006 /* beqz $v0, .L0016AB54 */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000E5 /* b .L0016AEE4 */
    nop
    lb $v0, 0x3($s0)
    .word 0x14400010 /* bnez $v0, .L0016AB9C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_0016D3C0
    nop
    paddub $a0, $s0, $zero
    jal func_00146040
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal func_00148680
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x2
    .word 0x14620030 /* bne $v1, $v0, .L0016AC68 */
    nop
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x20
    addiu $a0, $s0, 0xC0
    jal func_00146190
    nop
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    jal func_0016D440
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x40
    lwc1 $f12, 0x34($v0)
    mov.s $f13, $f0
    jal func_001755A0
    nop
    lw $a0, 0x20($s0)
    addiu $a1, $a0, 0x20
    addiu $v1, $s0, 0xC0
    lwc1 $f0, 0x0($a1)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($a1)
    lwc1 $f10, 0x8($v1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    lui $v1, (0x42C80000 >> 16)
    mtc1 $v1, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x4500000C /* bc1f .L0016AC60 */
    nop
    lwc1 $f0, 0x24($a0)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x24($a0)
    lw $v1, 0x10($s0)
    ori $v1, $v1, 0x2
    sw $v1, 0x10($s0)
    addiu $v1, $zero, 0x3
    sb $v1, 0x4($s0)
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000A0 /* b .L0016AEE4 */
    nop
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x20
    addiu $a0, $zero, 0x3
    jal func_0014AD20
    nop
    .word 0x10400007 /* beqz $v0, .L0016AC9C */
    nop
    sw $v0, 0xE0($s0)
    addiu $v1, $zero, 0x2
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000093 /* b .L0016AEE4 */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x3B449BA6 >> 16)
    ori $v0, $v0, (0x3B449BA6 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000012 /* bc1f .L0016AD08 */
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
    lw $v1, 0x20($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    lwc1 $f12, 0x34($v1)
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
    .word 0x10400012 /* beqz $v0, .L0016ADA0 */
    nop
    lb $v1, 0x4($s0)
    addiu $a1, $zero, 0x2
    .word 0x1465000E /* bne $v1, $a1, .L0016ADA0 */
    nop
    .word 0x3C030059 /* lui $v1, %hi(D_0058B2F0) */
    .word 0x2466B2F0 /* addiu $a2, $v1, %lo(D_0058B2F0) */
    lw $a0, 0x0($a2)
    addiu $v1, $zero, 0x1
    .word 0x14830008 /* bne $a0, $v1, .L0016ADA0 */
    nop
    addiu $a0, $s0, 0xC0
    addiu $v1, $a2, 0x10
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    sb $a1, 0x3($s0)
    .word 0x10000052 /* b .L0016AEE4 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x469C4000 >> 16)
    ori $v0, $v0, (0x469C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010013 /* bc1t .L0016AE0C */
    nop
    .word 0x3C010059 /* lui $at, %hi(D_0058B2DC) */
    .word 0x8C22B2DC /* lw $v0, %lo(D_0058B2DC)($at) */
    andi $v0, $v0, 0x2
    .word 0x1040000E /* beqz $v0, .L0016AE0C */
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    lwc1 $f0, 0x0($v0)
    lw $v1, 0x20($s0)
    swc1 $f0, 0xE0($v1)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x20($v1)
    lwc1 $f0, 0x8($v0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0xE8($v0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x28($v0)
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
    jal func_0016D260
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430006 /* bne $v0, $v1, .L0016AE74 */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000006 /* b .L0016AE88 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x14430003 /* bne $v0, $v1, .L0016AE88 */
    nop
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    paddub $a0, $s0, $zero
    jal func_00145610
    nop
    .word 0x1040000A /* beqz $v0, .L0016AEC0 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x43960000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000002 /* bc1f .L0016AEC0 */
    nop
    sq $zero, 0x40($s0)
    paddub $a0, $s0, $zero
    jal func_0016D390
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
