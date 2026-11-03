/* enMKNCtrlAround (src/Enemy/en_mkn.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void func_00145A10(void);
void enGetPlayerDirection(void);
void enGetPlayerAngle(void);
void enMoveAngle(void);
void enSetPath(void);
void func_0015B6E0(void);
void enMKNAnimeSet(void);
void enMKNAutoRecovery(void);
void func_0015BDF0(void);
void enMKNGetRotSpeed(void);
void enMKNSoundLife(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
asm void enMKNCtrlAround(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L0015A148 */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000007C /* b .L0015A334 */
    nop
    lb $v0, 0x3($s0)
    .word 0x1440000B /* bnez $v0, .L0015A17C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal enMKNAnimeSet
    nop
    paddub $a0, $s0, $zero
    jal func_0015BDF0
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enGetPlayerAngle
    nop
    mov.s $f20, $f0
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    sub.s $f12, $f0, $f20
    jal shAngleRegulate
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000008 /* bc1f .L0015A1D8 */
    nop
    lui $v0, (0x40060A92 >> 16)
    ori $v0, $v0, (0x40060A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f20, $f0
    .word 0x10000006 /* b .L0015A1EC */
    nop
    lui $v0, (0x40060A92 >> 16)
    ori $v0, $v0, (0x40060A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f20, $f20, $f0
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f20
    jal shSinCosV_Scale
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $a1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enSetPath
    nop
    lwc1 $f1, 0x2C($s0)
    abs.s $f1, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L0015A268 */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    jal enMKNGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal enMKNAutoRecovery
    nop
    paddub $a0, $s0, $zero
    jal func_0015B6E0
    nop
    addiu $v1, $zero, 0x3
    .word 0x14430009 /* bne $v0, $v1, .L0015A2D0 */
    nop
    lbu $v1, 0xA($s0)
    .word 0x10600006 /* beqz $v1, .L0015A2D0 */
    nop
    addiu $v0, $zero, 0x8
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000017 /* b .L0015A328 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430006 /* bne $v0, $v1, .L0015A2F0 */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000000F /* b .L0015A328 */
    nop
    .word 0x1440000D /* bnez $v0, .L0015A328 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x455AC000 >> 16)
    ori $v0, $v0, (0x455AC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010004 /* bc1t .L0015A328 */
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enMKNSoundLife
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
