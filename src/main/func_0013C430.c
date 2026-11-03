/* CFLAGS: -O0 */
/* clCheckHitEyeVectorAllNoThru (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001394C0(void);
void func_00139990(void);
void func_00139FF0(void);
void func_0013ACC0(void);
void func_0013C8A0(void);
void func_0013D0F0(void);
asm void func_0013C430(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x60($sp)
    sq $s5, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s5, $a0, $zero
    paddub $s4, $a1, $zero
    paddub $s3, $a2, $zero
    paddub $s2, $a3, $zero
    addiu $v0, $sp, 0x7C
    lqc2 $vf1, 0x0($s3)
    lqc2 $vf2, 0x0($s2)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($v0)
    sw $zero, 0x0($a0)
    paddub $a0, $s3, $zero
    paddub $a1, $s2, $zero
    jal func_0013ACC0
    nop
    paddub $s0, $v0, $zero
    paddub $s1, $s0, $zero
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_00139990
    nop
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_00139FF0
    nop
    lw $v0, 0x0($s0)
    .word 0x1040006F /* beqz $v0, .L0013C698 */
    nop
    .word 0x10000011 /* b .L0013C528 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x160($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x20($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_001394C0
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v0, 0x0($s0)
    .word 0x1440FFEE /* bnez $v0, .L0013C4E8 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000011 /* b .L0013C580 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x164($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x60($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_001394C0
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v0, 0x0($s0)
    .word 0x1440FFEE /* bnez $v0, .L0013C540 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000011 /* b .L0013C5D8 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x16C($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0xE0($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_001394C0
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v0, 0x0($s0)
    .word 0x1440FFEE /* bnez $v0, .L0013C598 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000011 /* b .L0013C630 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x168($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0xA0($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_001394C0
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v0, 0x0($s0)
    .word 0x1440FFEE /* bnez $v0, .L0013C5F0 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000011 /* b .L0013C688 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x170($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x120($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    jal func_0013C8A0
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v0, 0x0($s0)
    .word 0x1440FFEE /* bnez $v0, .L0013C648 */
    nop
    nop
    paddub $a0, $s5, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x7C
    paddub $t0, $s4, $zero
    jal func_0013D0F0
    nop
    lq $ra, 0x60($sp)
    lq $s5, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
