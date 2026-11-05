/* CFLAGS: -O0 */
/* enTYUCheckNearWall (src/Enemy/en_tyu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void clCheckHitEyesOnlyWall(void);
void enFlagResetRotFloorJust(void);
void enInitPath(void);
void shAngleRegulate(void);
void shAtanV(void);
void shSinCosV_Scale(void);
asm void enTYUCheckNearWall(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C020059 /* lui $v0, %hi(D_0058B2F0) */
    .word 0x2450B2F0 /* addiu $s0, $v0, %lo(D_0058B2F0) */
    lui $v0, (0x7F7FFFFF >> 16)
    ori $v0, $v0, (0x7F7FFFFF & 0xFFFF)
    mtc1 $v0, $f21
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x60
    lwc1 $f12, 0x24($s1)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x40
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $a2, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    paddub $a0, $s0, $zero
    jal clCheckHitEyesOnlyWall
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x14620026 /* bne $v1, $v0, .L0016C924 */
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $v1, $s0, 0x10
    lwc1 $f21, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f21, $f21, $f8
    sub.s $f9, $f9, $f10
    mula.s $f21, $f21
    madd.s $f21, $f9, $f9
    .word 0x46150544 /* c1 0x150544 */
    addiu $a1, $sp, 0x60
    addiu $a0, $s0, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    jal shAtanV
    nop
    mov.s $f20, $f0
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x20($v0)
    lwc1 $f2, 0x68($sp)
    add.s $f0, $f0, $f2
    swc1 $f0, 0x40($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x28($v0)
    lwc1 $f1, 0x60($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x48($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x20($v0)
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x50($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x28($v0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x50
    jal clCheckHitEyesOnlyWall
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x1462002B /* bne $v1, $v0, .L0016CA38 */
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $v1, $s0, 0x10
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    c.lt.s $f0, $f21
    nop
    .word 0x4500001B /* bc1f .L0016CA38 */
    nop
    mov.s $f21, $f0
    addiu $a1, $sp, 0x60
    addiu $a0, $s0, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    jal shAtanV
    nop
    mov.s $f20, $f0
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x20($v0)
    lwc1 $f2, 0x68($sp)
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x40($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x28($v0)
    lwc1 $f1, 0x60($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x48($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x20($v0)
    add.s $f0, $f0, $f2
    swc1 $f0, 0x50($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x28($v0)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x50
    jal clCheckHitEyesOnlyWall
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x1462002B /* bne $v1, $v0, .L0016CB4C */
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $v1, $s0, 0x10
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    c.lt.s $f0, $f21
    nop
    .word 0x4500001B /* bc1f .L0016CB4C */
    nop
    mov.s $f21, $f0
    addiu $a1, $sp, 0x60
    addiu $a0, $s0, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    jal shAtanV
    nop
    mov.s $f20, $f0
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x20($v0)
    lwc1 $f2, 0x60($sp)
    add.s $f0, $f0, $f2
    swc1 $f0, 0x40($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x28($v0)
    lwc1 $f1, 0x68($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x48($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x20($v0)
    sub.s $f0, $f0, $f2
    swc1 $f0, 0x50($sp)
    lw $v0, 0x20($s1)
    lwc1 $f0, 0x28($v0)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x40
    addiu $a2, $sp, 0x50
    jal clCheckHitEyesOnlyWall
    nop
    lw $v1, 0x0($s0)
    addiu $v0, $zero, 0x1
    .word 0x1462002B /* bne $v1, $v0, .L0016CC60 */
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $v1, $s0, 0x10
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
    sub.s $f0, $f0, $f8
    sub.s $f9, $f9, $f10
    mula.s $f0, $f0
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    c.lt.s $f0, $f21
    nop
    .word 0x4500001B /* bc1f .L0016CC60 */
    nop
    mov.s $f21, $f0
    addiu $a1, $sp, 0x60
    addiu $a0, $s0, 0x20
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a1)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    jal shAtanV
    nop
    mov.s $f20, $f0
    lui $v0, (0x7F7FFFFF >> 16)
    ori $v0, $v0, (0x7F7FFFFF & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.eq.s $f0, $f21
    nop
    .word 0x45000004 /* bc1f .L0016CC8C */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000023 /* b .L0016CD14 */
    nop
    paddub $a0, $s1, $zero
    jal enFlagResetRotFloorJust
    nop
    lw $v0, 0x10($s1)
    ori $v0, $v0, 0x22
    sw $v0, 0x10($s1)
    lw $v0, 0x20($s1)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v1)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v1, $v0, (0x3FC90FDB & 0xFFFF)
    sw $v1, 0x74($s1)
    lw $v0, 0x20($s1)
    sw $v1, 0x30($v0)
    lw $v0, 0x20($s1)
    sw $zero, 0x34($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f0, $f20
    jal shAngleRegulate
    nop
    swc1 $f0, 0x78($s1)
    lw $v0, 0x20($s1)
    swc1 $f0, 0x38($v0)
    mtc1 $zero, $f12
    addiu $a0, $s1, 0x24
    jal enInitPath
    nop
    addiu $v0, $zero, 0x1
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
