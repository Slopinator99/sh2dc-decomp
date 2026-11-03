/* CFLAGS: -O0 */
/* clCheckHitEyesOnlyWall (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitSwordVectorWall(void);
void clCheckHitSwordVectorDynamicWall(void);
void clGetHitSectListVECHIT(void);
void clCheckHitEyeVectorWall(void);
void clCheckHitEyeVectorBGColumn(void);
asm void clCheckHitEyesOnlyWall(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    paddub $s2, $a2, $zero
    addiu $a3, $sp, 0x6C
    lqc2 $vf1, 0x0($s3)
    lqc2 $vf2, 0x0($s2)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($a3)
    sw $zero, 0x0($a0)
    jal clCheckHitSwordVectorDynamicWall
    nop
    paddub $a0, $s3, $zero
    paddub $a1, $s2, $zero
    jal clGetHitSectListVECHIT
    nop
    paddub $s0, $v0, $zero
    paddub $s1, $s0, $zero
    lw $v1, 0x0($v0)
    .word 0x10600043 /* beqz $v1, .L0013BDE8 */
    nop
    .word 0x10000011 /* b .L0013BD28 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x164($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x60($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s4, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitSwordVectorWall
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v1, 0x0($s0)
    .word 0x1460FFEE /* bnez $v1, .L0013BCE8 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000011 /* b .L0013BD80 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x168($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0xA0($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s4, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorWall
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v1, 0x0($s0)
    .word 0x1460FFEE /* bnez $v1, .L0013BD40 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000011 /* b .L0013BDD8 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x170($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x120($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s4, $zero
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorBGColumn
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v1, 0x0($s0)
    .word 0x1460FFEE /* bnez $v1, .L0013BD98 */
    nop
    nop
    lq $ra, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
