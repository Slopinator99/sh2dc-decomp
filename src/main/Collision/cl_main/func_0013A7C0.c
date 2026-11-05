/* CFLAGS: -O0 */
/* clCheckHitThrustGunVector (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C4910[];
void clCheckHitThrustGunVectorCharacter(void);
void clGetHitSectListVECHIT(void);
void clCheckHitEyeVectorWall(void);
void clCheckHitEyeVectorBGColumn(void);
void clCheckHitEyeVectorDynamicWall(void);
void clCheckHitEyeVectorDynamicFloor(void);
asm void clCheckHitThrustGunVector(void) {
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
    addiu $v0, $sp, 0x6C
    lqc2 $vf1, 0x0($s3)
    lqc2 $vf2, 0x0($s2)
    vsub.xyz $vf3, $vf1, $vf2
    vmul.xyz $vf3, $vf3, $vf3
    vaddz.x $vf3, $vf3, $vf3z
    vaddy.x $vf3, $vf3, $vf3y
    qmfc2.ni $t0, $vf3
    mtc1 $t0, $f12
    sw $t0, 0x0($v0)
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $v0, $v0, $v1
    sw $zero, 0x0($v0)
    paddub $a0, $s3, $zero
    paddub $a1, $s2, $zero
    jal clGetHitSectListVECHIT
    nop
    paddub $s0, $v0, $zero
    paddub $s1, $s0, $zero
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorDynamicWall
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorDynamicFloor
    nop
    lw $v0, 0x0($s0)
    .word 0x10400069 /* beqz $v0, .L0013AA48 */
    nop
    .word 0x10000015 /* b .L0013A900 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x160($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x20($v0)
    addu $t1, $v1, $v0
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorWall
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A8B0 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000015 /* b .L0013A968 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x164($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x60($v0)
    addu $t1, $v1, $v0
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorWall
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A918 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000015 /* b .L0013A9D0 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x168($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0xA0($v0)
    addu $t1, $v1, $v0
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorWall
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A980 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000015 /* b .L0013AA38 */
    nop
    lw $v1, 0x0($s0)
    lw $v0, 0x170($v1)
    addu $t0, $v1, $v0
    lbu $v0, 0x4($s0)
    sll $v0, $v0, 2
    addu $v0, $v1, $v0
    lw $v0, 0x120($v0)
    addu $t1, $v1, $v0
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s3, $zero
    paddub $a2, $s2, $zero
    addiu $a3, $sp, 0x6C
    jal clCheckHitEyeVectorBGColumn
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A9E8 */
    nop
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C245910 /* lw $a0, %lo(D_004C5910)($at) */
    sll $v1, $a0, 6
    la $v0, D_004C4910
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x10400004 /* beqz $v0, .L0013AA78 */
    nop
    addiu $v0, $a0, 0x1
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0xAC225910 /* sw $v0, %lo(D_004C5910)($at) */
    paddub $a0, $s3, $zero
    paddub $a1, $s2, $zero
    lwc1 $f12, 0x6C($sp)
    paddub $a2, $s4, $zero
    jal clCheckHitThrustGunVectorCharacter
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
