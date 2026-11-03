/* CFLAGS: -O0 */
/* clCheckHitThrustSwordVector (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C4910[];
void clCheckHitSwordVectorWall(void);
void clCheckHitSwordVectorDynamicWall(void);
void clCheckHitSwordVectorDynamicFloor(void);
void clCheckHitThrustGunVectorCharacter(void);
void clGetHitSectListVECHIT(void);
void clCheckHitEyeVectorBGColumn(void);
asm void clCheckHitThrustSwordVector(void) {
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
    paddub $s2, $zero, $zero
    addiu $v0, $sp, 0x7C
    lqc2 $vf1, 0x0($s4)
    lqc2 $vf2, 0x0($s3)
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
    paddub $a0, $s4, $zero
    paddub $a1, $s3, $zero
    jal clGetHitSectListVECHIT
    nop
    paddub $s0, $v0, $zero
    paddub $s1, $s0, $zero
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $sp, 0x7C
    jal clCheckHitSwordVectorDynamicWall
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C225910 /* lw $v0, %lo(D_004C5910)($at) */
    sll $v1, $v0, 6
    la $v0, D_004C4910
    addu $a0, $v0, $v1
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $sp, 0x7C
    jal clCheckHitSwordVectorDynamicFloor
    nop
    lw $v0, 0x0($s0)
    .word 0x10400069 /* beqz $v0, .L0013A710 */
    nop
    .word 0x10000015 /* b .L0013A5C8 */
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
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $sp, 0x7C
    jal clCheckHitSwordVectorWall
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A578 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000015 /* b .L0013A630 */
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
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $sp, 0x7C
    jal clCheckHitSwordVectorWall
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A5E0 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000015 /* b .L0013A698 */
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
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $sp, 0x7C
    jal clCheckHitSwordVectorWall
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A648 */
    nop
    paddub $s0, $s1, $zero
    .word 0x10000015 /* b .L0013A700 */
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
    paddub $a1, $s4, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $sp, 0x7C
    jal clCheckHitEyeVectorBGColumn
    nop
    addiu $s0, $s0, 0x8
    lw $v0, 0x0($s0)
    .word 0x1440FFEA /* bnez $v0, .L0013A6B0 */
    nop
    nop
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0x8C245910 /* lw $a0, %lo(D_004C5910)($at) */
    sll $v1, $a0, 6
    la $v0, D_004C4910
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x10400005 /* beqz $v0, .L0013A744 */
    nop
    addiu $v0, $a0, 0x1
    .word 0x3C01004C /* lui $at, %hi(D_004C5910) */
    .word 0xAC225910 /* sw $v0, %lo(D_004C5910)($at) */
    addiu $s2, $zero, 0x1
    paddub $a0, $s4, $zero
    paddub $a1, $s3, $zero
    lwc1 $f12, 0x7C($sp)
    paddub $a2, $s5, $zero
    jal clCheckHitThrustGunVectorCharacter
    nop
    paddub $v0, $s2, $zero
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
