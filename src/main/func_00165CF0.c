/* CFLAGS: -O0 */
/* enSCUCtrlWander (src/Enemy/en_scu.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001451B0(void);
void func_00145BE0(void);
void func_00146BD0(void);
void func_00146C30(void);
void func_00147170(void);
void func_00148680(void);
void func_001486C0(void);
void func_0014AD20(void);
void func_001693A0(void);
void func_001693F0(void);
void func_001697E0(void);
void func_00169C90(void);
void func_00169D00(void);
void func_0016A180(void);
void func_0016A480(void);
void func_001755A0(void);
void func_00175770(void);
void func_001757A0(void);
asm void func_00165CF0(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    jal func_001451B0
    nop
    .word 0x10400006 /* beqz $v0, .L00165D28 */
    nop
    addiu $v1, $zero, 0x8
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000170 /* b .L001662E4 */
    nop
    paddub $a0, $s1, $zero
    jal func_001693F0
    nop
    .word 0x10400006 /* beqz $v0, .L00165D50 */
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000166 /* b .L001662E4 */
    nop
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    addiu $a0, $zero, 0x1
    jal func_0014AD20
    nop
    .word 0x14400006 /* bnez $v0, .L00165D80 */
    nop
    paddub $a0, $s1, $zero
    jal func_00145BE0
    nop
    .word 0x10400006 /* beqz $v0, .L00165D94 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000155 /* b .L001662E4 */
    nop
    paddub $a0, $s1, $zero
    jal func_001693A0
    nop
    paddub $s0, $v0, $zero
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x3
    .word 0x10620100 /* beq $v1, $v0, .L001661B0 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x106200D7 /* beq $v1, $v0, .L00166118 */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10650027 /* beq $v1, $a1, .L00165E64 */
    nop
    .word 0x10600003 /* beqz $v1, .L00165DDC */
    nop
    .word 0x10000103 /* b .L001661E4 */
    nop
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    paddub $a0, $s1, $zero
    jal func_001697E0
    nop
    paddub $a0, $s1, $zero
    jal func_00169D00
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal func_00148680
    nop
    lw $v1, 0x20($s1)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x34($v1)
    jal func_001755A0
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $v1, $s1, 0xC0
    lwc1 $f12, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
    lb $v0, 0x4($s1)
    andi $v0, $v0, 0x1
    .word 0x10400014 /* beqz $v0, .L00165EF0 */
    nop
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f12, $f0
    nop
    .word 0x4501000C /* bc1t .L00165EF0 */
    nop
    addiu $v0, $s1, 0xD0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s1)
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x12C
    jal func_00146BD0
    nop
    .word 0x100000BE /* b .L001661E4 */
    nop
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xD0
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L00165F64 */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x3B03126F >> 16)
    ori $v0, $v0, (0x3B03126F & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500005C /* bc1f .L001660D0 */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x34($v0)
    add.s $f12, $f0, $f1
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal func_001755A0
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x4($s1)
    andi $v0, $v0, 0x1
    .word 0x1040007E /* beqz $v0, .L001661E4 */
    nop
    addiu $v0, $s1, 0xC0
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501006C /* bc1t .L001661E4 */
    nop
    jal func_00175770
    nop
    andi $v0, $v0, 0x8000
    .word 0x10400004 /* beqz $v0, .L00166058 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10000002 /* b .L0016605C */
    nop
    addiu $v1, $zero, -1
    lw $v0, 0x20($s1)
    lwc1 $f2, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $v1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    add.s $f12, $f2, $f0
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal func_001755A0
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    .word 0x10000046 /* b .L001661E4 */
    nop
    jal func_001757A0
    nop
    lui $v0, (0x38D1B717 >> 16)
    ori $v0, $v0, (0x38D1B717 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500003C /* bc1f .L001661E4 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x2
    jal func_001697E0
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s1)
    .word 0x10000034 /* b .L001661E4 */
    nop
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xC0
    lwc1 $f12, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f12, $f12, $f8
    sub.s $f9, $f9, $f10
    mula.s $f12, $f12
    madd.s $f12, $f9, $f9
    .word 0x460C0304 /* c1 0xC0304 */
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f12, $f0
    nop
    .word 0x45000005 /* bc1f .L00166178 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000001C /* b .L001661E4 */
    nop
    paddub $a0, $s1, $zero
    jal func_00146C30
    nop
    .word 0x1C400017 /* bgtz $v0, .L001661E4 */
    nop
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $s1, 0xC0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s1)
    .word 0x1000000E /* b .L001661E4 */
    nop
    lw $v1, 0x14($s1)
    addiu $v0, $zero, -1
    .word 0x1462000A /* bne $v1, $v0, .L001661E4 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1
    jal func_001697E0
    nop
    paddub $a0, $s1, $zero
    jal func_00169D00
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s1)
    lw $v0, 0x20($s1)
    addiu $a2, $v0, 0x20
    paddub $a0, $s1, $zero
    addiu $a1, $s1, 0xD0
    jal func_001486C0
    nop
    .word 0x1040000F /* beqz $v0, .L0016623C */
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x28($s1)
    jal func_001755A0
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v1, $s1, 0xD0
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    jal func_0016A180
    nop
    addiu $a0, $s1, 0x24
    mov.s $f12, $f0
    jal func_00147170
    nop
    lwc1 $f0, 0x24($s1)
    lw $v0, 0x20($s1)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s1, $zero
    jal func_00169C90
    nop
    addiu $v0, $zero, 0x3
    .word 0x12020012 /* beq $s0, $v0, .L001662BC */
    nop
    addiu $v1, $zero, 0x2
    .word 0x1203000A /* beq $s0, $v1, .L001662A8 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x12020003 /* beq $s0, $v0, .L00166298 */
    nop
    .word 0x10000011 /* b .L001662D8 */
    nop
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x1000000D /* b .L001662D8 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x10000008 /* b .L001662D8 */
    nop
    lbu $v0, 0xA($s1)
    .word 0x10400005 /* beqz $v0, .L001662D8 */
    nop
    addiu $v0, $zero, 0x7
    sb $v0, 0x2($s1)
    sb $zero, 0x3($s1)
    nop
    paddub $a0, $s1, $zero
    jal func_0016A480
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
