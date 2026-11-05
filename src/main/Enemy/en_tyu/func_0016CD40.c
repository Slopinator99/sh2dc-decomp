/* CFLAGS: -O0 */
/* enTYUCheckWall (src/Enemy/en_tyu.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyWall(void);
void enInitPath(void);
void shAtanV(void);
void shSinCosV_Scale(void);
asm void enTYUCheckWall(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C020059 /* lui $v0, %hi(D_0058B2F0) */
    .word 0x2450B2F0 /* addiu $s0, $v0, %lo(D_0058B2F0) */
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    lw $v0, 0x20($a0)
    addiu $a0, $sp, 0x60
    lwc1 $f12, 0x34($v0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v0, $sp, 0x40
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lw $v0, 0x20($s1)
    addiu $a0, $v0, 0x20
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x40
    .word 0x1040000C /* beqz $v0, .L0016CDF8 */
    nop
    lwc1 $f0, 0x44($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f0, $f1
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    .word 0x1000000A /* b .L0016CE1C */
    nop
    lwc1 $f0, 0x44($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x54($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x50
    jal clCheckHitEyesOnlyWall
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x1
    .word 0x14830070 /* bne $a0, $v1, .L0016CFFC */
    nop
    addiu $v1, $sp, 0x40
    addiu $a1, $s0, 0x10
    lwc1 $f0, 0x0($v1)
    lwc1 $f8, 0x0($a1)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($a1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    lui $v1, (0x42C80000 >> 16)
    mtc1 $v1, $f1
    nop
    sub.s $f20, $f0, $f1
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x4500005A /* bc1f .L0016CFFC */
    nop
    addiu $v0, $sp, 0x60
    addiu $a0, $s0, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    jal shAtanV
    nop
    mov.s $f21, $f0
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x40
    .word 0x10400009 /* beqz $v0, .L0016CF38 */
    nop
    lwc1 $f1, 0x54($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    .word 0x10000007 /* b .L0016CF50 */
    nop
    lwc1 $f1, 0x54($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x54($sp)
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x50
    addiu $a2, $sp, 0x40
    jal clCheckHitEyesOnlyWall
    nop
    lw $a0, 0x0($s0)
    addiu $v1, $zero, 0x1
    .word 0x14830010 /* bne $a0, $v1, .L0016CFB0 */
    nop
    addiu $a0, $sp, 0x40
    addiu $v1, $s0, 0x10
    lwc1 $f0, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($a0)
    lwc1 $f10, 0x8($v1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    c.lt.s $f0, $f20
    nop
    .word 0x45000014 /* bc1f .L0016CFFC */
    nop
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x70
    lq $t7, 0x0($v0)
    sd $t7, 0x0($v1)
    pcpyud $t7, $t7, $zero
    sw $t7, 0x8($v1)
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $v0, 0xE0
    lq $t7, 0x0($v1)
    sq $t7, 0x0($v0)
    sq $zero, 0x40($s1)
    lw $v0, 0x20($s1)
    swc1 $f21, 0x34($v0)
    addiu $a0, $s1, 0x24
    mov.s $f12, $f21
    jal enInitPath
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
