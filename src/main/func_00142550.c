/* CFLAGS: -O1,p */
/* enBOSCtrlApproach (src/Enemy/en_bos.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enBOSCheckPlayerLastBullet(void);
void enBOSCanAttackPlayer(void);
void enBOSCheckDamage(void);
void enBOSCheckFloor(void);
void func_001437C0(void);
void func_00143BA0(void);
void func_00145A10(void);
void enGetPlayerAngle(void);
void enCalcDirection(void);
void func_00146750(void);
void enCheckPlayerHitEyes(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
asm void enBOSCtrlApproach(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enBOSCheckPlayerLastBullet
    nop
    .word 0x14400088 /* bnez $v0, .L0014278C */
    nop
    paddub $a0, $s0, $zero
    jal enBOSCheckDamage
    nop
    addiu $v1, $zero, 0x2
    .word 0x10430082 /* beq $v0, $v1, .L0014278C */
    nop
    lb $v0, 0x3($s0)
    .word 0x10400003 /* beqz $v0, .L0014259C */
    nop
    .word 0x1000000E /* b .L001425D0 */
    nop
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x8
    .word 0x10620007 /* beq $v1, $v0, .L001425C4 */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10650004 /* beq $v1, $a1, .L001425C4 */
    nop
    paddub $a0, $s0, $zero
    jal func_00143BA0
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enGetPlayerAngle
    nop
    lui $v0, (0x44098000 >> 16)
    ori $v0, $v0, (0x44098000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $a1, $sp, 0x20
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    paddub $a0, $s0, $zero
    jal enCheckPlayerHitEyes
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4501000A /* bc1t .L00142664 */
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $a0, $sp, 0x20
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x20
    addiu $a0, $sp, 0x20
    jal enCalcDirection
    nop
    lwc1 $f1, 0x24($s0)
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    lui $v0, (0x3D4CCCCD >> 16)
    ori $v0, $v0, (0x3D4CCCCD & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    swc1 $f0, 0xE4($s0)
    paddub $a0, $s0, $zero
    jal enBOSCanAttackPlayer
    nop
    addiu $v1, $zero, 0x2
    .word 0x1043000B /* beq $v0, $v1, .L001426E0 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430003 /* beq $v0, $v1, .L001426CC */
    nop
    .word 0x10000015 /* b .L0014271C */
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000029 /* b .L00142780 */
    nop
    paddub $a0, $s0, $zero
    jal enBOSCheckFloor
    nop
    .word 0x10400006 /* beqz $v0, .L00142708 */
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000001F /* b .L00142780 */
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000001A /* b .L00142780 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L00142780 */
    nop
    paddub $a0, $s0, $zero
    jal func_00146750
    nop
    .word 0x1040000C /* beqz $v0, .L00142780 */
    nop
    lw $v0, 0xD0($s0)
    .word 0x10400005 /* beqz $v0, .L00142770 */
    nop
    lb $v0, 0x0($v0)
    .word 0x14400006 /* bnez $v0, .L00142780 */
    nop
    sw $zero, 0xD0($s0)
    addiu $v0, $zero, 0x2
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    nop
    paddub $a0, $s0, $zero
    jal func_001437C0
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
