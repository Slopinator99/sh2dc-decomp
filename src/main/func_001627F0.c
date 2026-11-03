/* enREDCtrlWander (src/Enemy/en_red.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckSpray(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void enREDSetDamage(void);
void enREDCanSeePlayer(void);
void enREDAnimeSet(void);
void enREDGetWalkSpeed(void);
void enREDGetRotSpeed(void);
void enREDSoundLife(void);
void shSinCosV_Scale(void);
asm void enREDCtrlWander(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400015 /* beqz $v0, .L00162860 */
    nop
    paddub $a0, $s0, $zero
    jal enREDSetDamage
    nop
    .word 0x10400006 /* beqz $v0, .L00162838 */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000004E /* b .L0016296C */
    nop
    paddub $a0, $s0, $zero
    jal enCheckSpray
    nop
    .word 0x10400006 /* beqz $v0, .L00162860 */
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000044 /* b .L0016296C */
    nop
    lb $v0, 0x3($s0)
    .word 0x1440000D /* bnez $v0, .L0016289C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal enREDAnimeSet
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enREDGetWalkSpeed
    nop
    lw $v1, 0x20($s0)
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    lwc1 $f12, 0x34($v1)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enSetPath
    nop
    jal enREDGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s0, $zero
    jal enREDCanSeePlayer
    nop
    slti $v1, $v0, 0x2
    .word 0x14600006 /* bnez $v1, .L00162948 */
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000007 /* b .L00162960 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x14430004 /* bne $v0, $v1, .L00162960 */
    nop
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    nop
    paddub $a0, $s0, $zero
    jal enREDSoundLife
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
