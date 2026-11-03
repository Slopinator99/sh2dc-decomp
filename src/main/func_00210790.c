/* enONICtrlWander (src/Enemy/en_oni.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001451B0(void);
void func_001453B0(void);
void func_00147170(void);
void func_00148680(void);
void func_001486C0(void);
void func_001755A0(void);
void func_00213170(void);
void func_00213520(void);
void func_00213A60(void);
void func_00213D60(void);
void func_00213F20(void);
asm void func_00210790(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal func_001451B0
    nop
    .word 0x10400010 /* beqz $v0, .L002107EC */
    nop
    paddub $a0, $s0, $zero
    jal func_00213170
    nop
    .word 0x1440004A /* bnez $v0, .L002108E8 */
    nop
    paddub $a0, $s0, $zero
    jal func_001453B0
    nop
    .word 0x10400006 /* beqz $v0, .L002107EC */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000040 /* b .L002108E8 */
    nop
    lb $v0, 0x3($s0)
    .word 0x1440000D /* bnez $v0, .L00210828 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_00213A60
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal func_00148680
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal func_00213D60
    nop
    lw $v1, 0x20($s0)
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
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
    jal func_00213F20
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal func_00147170
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal func_00213520
    nop
    slti $v1, $v0, 0x2
    .word 0x14600006 /* bnez $v1, .L002108D4 */
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000006 /* b .L002108E8 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x14430003 /* bne $v0, $v1, .L002108E8 */
    nop
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
