/* CFLAGS: -O0 */
/* clCheckHitEyesOnlyFloorThru (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clGetHitSectListVECHIT(void);
void clCheckHitEyeVectorWall(void);
void clCheckHitEyeVectorDynamicFloor(void);
asm void clCheckHitEyesOnlyFloorThru(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a2, $zero
    paddub $s1, $a3, $zero
    addiu $a3, $sp, 0x5C
    lqc2 $vf1, 0x0($s2)
    lqc2 $vf2, 0x0($s1)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($a3)
    sw $zero, 0x0($a0)
    paddub $a1, $s2, $zero
    paddub $a2, $s1, $zero
    jal clCheckHitEyeVectorDynamicFloor
    nop
    paddub $a0, $s2, $zero
    paddub $a1, $s1, $zero
    jal clGetHitSectListVECHIT
    nop
    paddub $s0, $v0, $zero
    lw $v1, 0x0($v0)
    .word 0x10600017 /* beqz $v1, .L0013BC38 */
    nop
    .word 0x10000011 /* b .L0013BC28 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x160($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x20($v0)
    addu $t1, $v1, $v0
    paddub $a0, $s3, $zero
    paddub $a1, $s2, $zero
    paddub $a2, $s1, $zero
    addiu $a3, $sp, 0x5C
    jal clCheckHitEyeVectorWall
    nop
    addiu $s0, $s0, 0x8
    nop
    lw $v1, 0x0($s0)
    .word 0x1460FFEE /* bnez $v1, .L0013BBE8 */
    nop
    nop
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
