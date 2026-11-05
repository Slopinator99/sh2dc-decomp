/* CFLAGS: -O0 */
/* clCheckCrossLine2BoxXZ (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2C00[];
void clCheckCrossLine2LineXZ(void);
asm void clCheckCrossLine2BoxXZ(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    la $v0, D_002D2C00
    addiu $a0, $sp, 0x70
    lq $v1, 0x0($v0)
    lwc1 $f2, 0x10($v0)
    sq $v1, 0x0($a0)
    swc1 $f2, 0x10($a0)
    paddub $s0, $zero, $zero
    .word 0x10000022 /* b .L0013B1F0 */
    nop
    sll $v0, $s0, 2
    addu $v1, $v0, $sp
    lw $v0, 0x70($v1)
    sll $v0, $v0, 4
    addu $a0, $s3, $v0
    lw $v0, 0x74($v1)
    sll $v0, $v0, 4
    addu $v1, $s3, $v0
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x60
    sll $v0, $s0, 4
    addu $v0, $s3, $v0
    lqc2 $vf4, 0x0($s2)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x68($sp)
    mula.s $f1, $f0
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x60($sp)
    msub.s $f1, $f1, $f0
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L0013B200 */
    nop
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x4
    .word 0x1440FFDD /* bnez $v0, .L0013B16C */
    nop
    nop
    addiu $v0, $zero, 0x4
    .word 0x16020004 /* bne $s0, $v0, .L0013B218 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000049 /* b .L0013B338 */
    nop
    paddub $s0, $zero, $zero
    .word 0x10000022 /* b .L0013B2A8 */
    nop
    sll $v0, $s0, 2
    addu $v1, $v0, $sp
    lw $v0, 0x70($v1)
    sll $v0, $v0, 4
    addu $a0, $s3, $v0
    lw $v0, 0x74($v1)
    sll $v0, $v0, 4
    addu $v1, $s3, $v0
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x60
    sll $v0, $s0, 4
    addu $v0, $s3, $v0
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x68($sp)
    mula.s $f1, $f0
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x60($sp)
    msub.s $f1, $f1, $f0
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L0013B2B8 */
    nop
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x4
    .word 0x1440FFDD /* bnez $v0, .L0013B224 */
    nop
    nop
    addiu $v0, $zero, 0x4
    .word 0x16020004 /* bne $s0, $v0, .L0013B2D0 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1000001B /* b .L0013B338 */
    nop
    paddub $s0, $zero, $zero
    .word 0x10000014 /* b .L0013B328 */
    nop
    sll $v0, $s0, 2
    addu $v1, $v0, $sp
    lw $v0, 0x70($v1)
    sll $v0, $v0, 4
    addu $a2, $s3, $v0
    lw $v0, 0x74($v1)
    sll $v0, $v0, 4
    addu $a3, $s3, $v0
    paddub $a0, $s2, $zero
    paddub $a1, $s1, $zero
    jal clCheckCrossLine2LineXZ
    nop
    .word 0x10400004 /* beqz $v0, .L0013B320 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000007 /* b .L0013B338 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x4
    .word 0x1440FFEB /* bnez $v0, .L0013B2DC */
    nop
    paddub $v0, $zero, $zero
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
