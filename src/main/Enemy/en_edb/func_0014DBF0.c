/* enEDBCtrlAway (src/Enemy/en_edb.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetMode(void);
void enCheckDamage(void);
void enGetPlayerDirection(void);
void enGetPlayerWeapon(void);
void enCheckPlayerWeapon(void);
void enCalcAngleDifference(void);
void enSetTimer(void);
void enReduceTimer(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void enCheckPath(void);
void func_001515F0(void);
void func_00151C90(void);
void func_00151CE0(void);
void enEDBAutoRecovery(void);
void enEDBGetWalkSpeed(void);
void shSinCosV_Scale(void);
asm void enEDBCtrlAway(void) {
    addiu $sp, $sp, -80
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x1040002E /* beqz $v0, .L0014DCC8 */
    nop
    paddub $a0, $s0, $zero
    jal func_001515F0
    nop
    .word 0x10400006 /* beqz $v0, .L0014DC3C */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000013D /* b .L0014E12C */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010006 /* bc1t .L0014DC74 */
    nop
    jal enGetMode
    nop
    slti $at, $v0, 0x3
    .word 0x10200011 /* beqz $at, .L0014DCB4 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lw $v0, 0x20($s0)
    lwc1 $f12, 0x34($v0)
    mov.s $f13, $f0
    jal enCalcAngleDifference
    nop
    lui $v1, (0x3FC90FDB >> 16)
    ori $v1, $v1, (0x3FC90FDB & 0xFFFF)
    mtc1 $v1, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010006 /* bc1t .L0014DCC8 */
    nop
    addiu $v1, $zero, 0x5
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000011A /* b .L0014E12C */
    nop
    lb $v1, 0x3($s0)
    addiu $a1, $zero, 0x2
    .word 0x106500EC /* beq $v1, $a1, .L0014E084 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10620014 /* beq $v1, $v0, .L0014DD30 */
    nop
    .word 0x10600003 /* beqz $v1, .L0014DCF4 */
    nop
    .word 0x1000010C /* b .L0014E120 */
    nop
    paddub $a0, $s0, $zero
    jal func_00151C90
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x78
    jal enSetTimer
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    paddub $a0, $s0, $zero
    jal enReduceTimer
    nop
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x30
    jal enSetPath
    nop
    .word 0x1040004D /* beqz $v0, .L0014DECC */
    nop
    lw $v0, 0xA8($s0)
    .word 0x1C40004A /* bgtz $v0, .L0014DECC */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010038 /* bc1t .L0014DEA4 */
    nop
    jal enCheckPlayerWeapon
    nop
    .word 0x1440000A /* bnez $v0, .L0014DDFC */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010027 /* bc1t .L0014DE94 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lw $v0, 0x20($s0)
    lwc1 $f12, 0x34($v0)
    mov.s $f13, $f0
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3FB2B8C2 >> 16)
    ori $v0, $v0, (0x3FB2B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000006 /* bc1f .L0014DE50 */
    nop
    addiu $v0, $zero, 0x5
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000B5 /* b .L0014E120 */
    nop
    lwc1 $f2, 0x50($s0)
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x54($s0)
    mul.s $f0, $f1, $f0
    c.le.s $f2, $f0
    nop
    .word 0x45000006 /* bc1f .L0014DE88 */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000A7 /* b .L0014E120 */
    nop
    sw $zero, 0x2C($s0)
    .word 0x1000000F /* b .L0014DECC */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000A0 /* b .L0014E120 */
    nop
    jal enGetPlayerWeapon
    nop
    addiu $v1, $zero, 0x8
    .word 0x10430006 /* beq $v0, $v1, .L0014DECC */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000096 /* b .L0014E120 */
    nop
    lwc1 $f1, 0x2C($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000055 /* bc1f .L0014E03C */
    nop
    lwc1 $f2, 0x50($s0)
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x54($s0)
    mul.s $f0, $f1, $f0
    c.le.s $f2, $f0
    nop
    .word 0x4501004C /* bc1t .L0014E03C */
    nop
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x40
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $a1, $sp, 0x30
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enCheckPath
    nop
    mov.s $f20, $f0
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $a1, $sp, 0x30
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f20, $f1
    nop
    .word 0x4500000B /* bc1f .L0014DFEC */
    nop
    c.lt.s $f0, $f20
    nop
    .word 0x45000004 /* bc1f .L0014DFE0 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000010 /* b .L0014E01C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1000000D /* b .L0014E01C */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010005 /* bc1t .L0014E00C */
    nop
    c.le.s $f0, $f20
    nop
    .word 0x45010004 /* bc1t .L0014E018 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000002 /* b .L0014E01C */
    nop
    addiu $v0, $zero, 0x1
    addiu $a1, $v0, 0x4
    paddub $a0, $s0, $zero
    jal func_00151CE0
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s0)
    .word 0x1000003A /* b .L0014E120 */
    nop
    lui $v0, (0x3D567750 >> 16)
    ori $v0, $v0, (0x3D567750 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal enMoveAngle
    nop
    paddub $a0, $s0, $zero
    jal enEDBGetWalkSpeed
    nop
    lwc1 $f12, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f12, 0x34($v0)
    addiu $a0, $s0, 0x40
    mov.s $f13, $f0
    jal shSinCosV_Scale
    nop
    .word 0x10000028 /* b .L0014E120 */
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x14620024 /* bne $v1, $v0, .L0014E120 */
    nop
    lw $v1, 0x20($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x34($v1)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x30
    jal enCheckPath
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500000E /* bc1f .L0014E114 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00151C90
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000004 /* b .L0014E120 */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    nop
    paddub $a0, $s0, $zero
    jal enEDBAutoRecovery
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x50
    jr $ra
    nop
}
