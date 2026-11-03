/* CFLAGS: -O0 */
/* EFCTTinyThreeDWorkFlame (src/Effect/ef_flame.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shMulMatrix(void);
void HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(void);
void func_002BDCD0(void);
void func_002BDE48(void);
asm void EFCTTinyThreeDWorkFlame(void) {
    addiu $sp, $sp, -560
    sq $ra, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    addiu $a0, $sp, 0xE0
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24456CD0 /* addiu $a1, $v0, %lo(D_010F6CD0) */
    jal func_002BDE48
    nop
    sw $zero, 0x118($sp)
    sw $zero, 0x114($sp)
    sw $zero, 0x110($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x11C($sp)
    sw $zero, 0xF0($sp)
    sw $zero, 0xE4($sp)
    sw $v0, 0xF4($sp)
    sw $zero, 0x104($sp)
    sw $zero, 0xF8($sp)
    addiu $a0, $sp, 0x60
    addiu $a1, $sp, 0xE0
    jal func_002BDCD0
    nop
    addiu $v1, $sp, 0x60
    addiu $v0, $s3, 0x40
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf4, 0x30($v1)
    lq $t7, 0x0($v1)
    lq $t6, 0x10($v1)
    sq $t7, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($v1)
    lq $t7, 0x20($v1)
    sq $t7, 0x20($v1)
    sqc2 $vf4, 0x30($v1)
    addiu $v0, $s3, 0x20
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf4, 0x30($v1)
    lq $t7, 0x0($v1)
    lq $t6, 0x10($v1)
    sq $t7, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($v1)
    lq $t7, 0x20($v1)
    sq $t7, 0x20($v1)
    sqc2 $vf4, 0x30($v1)
    addiu $a0, $sp, 0x120
    .word 0x3C0200E8 /* lui $v0, %hi(D_00E82A20) */
    .word 0x24452A20 /* addiu $a1, $v0, %lo(D_00E82A20) */
    jal func_002BDE48
    nop
    addiu $a0, $sp, 0xA0
    addiu $a1, $sp, 0x120
    addiu $a2, $sp, 0x60
    jal shMulMatrix
    nop
    addiu $a0, $sp, 0x1A0
    .word 0x3C0200E8 /* lui $v0, %hi(D_00E829E0) */
    .word 0x244529E0 /* addiu $a1, $v0, %lo(D_00E829E0) */
    jal func_002BDE48
    nop
    addiu $a0, $sp, 0x1E0
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24456CD0 /* addiu $a1, $v0, %lo(D_010F6CD0) */
    addiu $a2, $sp, 0x60
    jal shMulMatrix
    nop
    addiu $a0, $sp, 0x160
    addiu $a1, $sp, 0x1A0
    addiu $a2, $sp, 0x1E0
    jal shMulMatrix
    nop
    paddub $s0, $zero, $zero
    .word 0x10000033 /* b .L002185D8 */
    nop
    addiu $s2, $zero, 0x1
    paddub $s1, $zero, $zero
    .word 0x1000001B /* b .L00218588 */
    nop
    sll $v0, $s0, 2
    addu $v1, $s1, $v0
    sll $v0, $v1, 1
    addu $v0, $v0, $v1
    sll $v1, $v0, 5
    lw $v0, 0x54($s3)
    addu $t0, $v0, $v1
    addiu $a0, $t0, 0x20
    addiu $a1, $sp, 0x22C
    addiu $a2, $sp, 0xA0
    addiu $a3, $sp, 0x160
    jal HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip
    nop
    .word 0x10400002 /* beqz $v0, .L00218560 */
    nop
    paddub $s2, $zero, $zero
    lwc1 $f0, 0x22C($sp)
    lw $a1, 0x54($s3)
    sll $v1, $s0, 2
    addu $a0, $s1, $v1
    sll $v1, $a0, 1
    addu $v1, $v1, $a0
    sll $v1, $v1, 5
    addu $v1, $v1, $a1
    swc1 $f0, 0x48($v1)
    addiu $s1, $s1, 0x1
    slti $v1, $s1, 0x4
    .word 0x1460FFE4 /* bnez $v1, .L00218520 */
    nop
    paddub $s1, $zero, $zero
    .word 0x1000000B /* b .L002185C8 */
    nop
    lw $a1, 0x54($s3)
    sll $v1, $s0, 2
    addu $a0, $s1, $v1
    sll $v1, $a0, 1
    addu $v1, $v1, $a0
    sll $v1, $v1, 5
    addu $v1, $v1, $a1
    sh $s2, 0x50($v1)
    addiu $s1, $s1, 0x1
    nop
    slti $v1, $s1, 0x4
    .word 0x1460FFF4 /* bnez $v1, .L002185A0 */
    nop
    addiu $s0, $s0, 0x1
    sltu $v1, $s0, $s4
    .word 0x1460FFCC /* bnez $v1, .L00218510 */
    nop
    lq $ra, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x230
    jr $ra
    nop
}
