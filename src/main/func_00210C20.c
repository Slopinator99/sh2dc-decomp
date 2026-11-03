/* CFLAGS: -O1,p */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckSpray(void);
void func_00145A10(void);
void enGetPlayerDirection(void);
void enCalcTimer(void);
void enMoveAngle(void);
void enMoveAngleToPlayer(void);
void enSetPath(void);
void func_001490E0(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
void shGetDF(void);
void func_00211420(void);
void func_00213170(void);
void func_00213520(void);
void func_00213980(void);
void func_00213A60(void);
void enONIGetWalkSpeed(void);
void enONIGetRotSpeed(void);
asm void func_00210C20(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400010 /* beqz $v0, .L00210C8C */
    nop
    paddub $a0, $s0, $zero
    jal func_00213170
    nop
    .word 0x144001E5 /* bnez $v0, .L002113F4 */
    nop
    paddub $a0, $s0, $zero
    jal enCheckSpray
    nop
    .word 0x10400006 /* beqz $v0, .L00210C8C */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100001DB /* b .L002113F4 */
    nop
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x1
    .word 0x14620011 /* bne $v1, $v0, .L00210CDC */
    nop
    paddub $a0, $s0, $zero
    jal enONIGetWalkSpeed
    nop
    lh $v1, 0xC($s0)
    sll $v0, $v1, 1
    addu $v0, $v0, $v1
    sll $v1, $v0, 1
    lui $v0, (0x66666667 >> 16)
    ori $v0, $v0, (0x66666667 & 0xFFFF)
    mult $zero, $v0, $v1
    srl $v1, $v1, 31
    nop
    mfhi $v0
    sra $v0, $v0, 1
    addu $v0, $v0, $v1
    sh $v0, 0xC($s0)
    paddub $a0, $s0, $zero
    jal func_00213980
    nop
    .word 0x10400006 /* beqz $v0, .L00210D04 */
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100001BD /* b .L002113F4 */
    nop
    paddub $a0, $s0, $zero
    jal func_00213520
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430022 /* bne $v0, $v1, .L00210DA0 */
    nop
    lw $v1, 0xC8($s0)
    lw $v1, 0x20($v1)
    addiu $a0, $v1, 0x20
    lw $v1, 0x20($s0)
    addiu $v1, $v1, 0x20
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x0($a0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($a0)
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v1, (0x443B8000 >> 16)
    ori $v1, $v1, (0x443B8000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010006 /* bc1t .L00210D88 */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000005 /* b .L00210D98 */
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    nop
    .word 0x10000196 /* b .L002113F4 */
    nop
    addiu $v1, $zero, 0x4
    .word 0x14430006 /* bne $v0, $v1, .L00210DC0 */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000018E /* b .L002113F4 */
    nop
    lwc1 $f2, 0x9C($s0)
    lui $v1, (0x457A0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f2, $f0
    nop
    .word 0x45010006 /* bc1t .L00210DF4 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000181 /* b .L002113F4 */
    nop
    lw $v1, 0xC8($s0)
    lwc1 $f1, 0x9C($v1)
    lui $v1, (0x43160000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f0, $f1, $f0
    c.lt.s $f2, $f0
    nop
    .word 0x45000006 /* bc1f .L00210E30 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000172 /* b .L002113F4 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    mov.s $f20, $f0
    lw $a0, 0xC8($s0)
    jal enGetPlayerDirection
    nop
    mov.s $f22, $f0
    sub.s $f12, $f20, $f0
    jal shAngleRegulate
    nop
    mov.s $f21, $f0
    lb $a0, 0x3($s0)
    addiu $v1, $zero, 0x4
    .word 0x1083014A /* beq $a0, $v1, .L00211394 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x1083011A /* beq $a0, $v1, .L002112E0 */
    nop
    addiu $a1, $zero, 0x2
    .word 0x108500E3 /* beq $a0, $a1, .L00211210 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x1083001F /* beq $a0, $v1, .L00210F0C */
    nop
    .word 0x10800003 /* beqz $a0, .L00210EA4 */
    nop
    .word 0x10000155 /* b .L002113F4 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000008 /* bc1f .L00210EE0 */
    nop
    paddub $a0, $s0, $zero
    jal func_00213A60
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x3($s0)
    .word 0x10000146 /* b .L002113F4 */
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $v1, $zero
    jal func_00213A60
    nop
    paddub $a0, $s0, $zero
    jal enONIGetWalkSpeed
    nop
    sh $zero, 0xC4($s0)
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    jal shGetDF
    nop
    dsll32 $v1, $v0, 16
    dsra32 $v1, $v1, 16
    lh $v0, 0xC4($s0)
    subu $v0, $v0, $v1
    sh $v0, 0xC4($s0)
    dsll32 $v0, $v0, 16
    dsra32 $v0, $v0, 16
    .word 0x1C40001A /* bgtz $v0, .L00210F9C */
    nop
    mtc1 $zero, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000005 /* bc1f .L00210F60 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
    .word 0x10000009 /* b .L00210F80 */
    nop
    c.le.s $f21, $f0
    nop
    .word 0x45010005 /* bc1t .L00210F80 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    .word 0x10000001 /* b .L00210F80 */
    nop
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
    sb $v0, 0xC3($s0)
    addiu $a0, $zero, 0x3C
    jal enCalcTimer
    nop
    sh $v0, 0xC4($s0)
    lwc1 $f23, 0x9C($s0)
    lui $v0, (0x451C4000 >> 16)
    ori $v0, $v0, (0x451C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f23, $f0
    nop
    .word 0x45010002 /* bc1t .L00210FC4 */
    nop
    mov.s $f23, $f0
    lb $v0, 0xC3($s0)
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x3F32B8C2 >> 16)
    ori $v0, $v0, (0x3F32B8C2 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    sub.s $f12, $f22, $f0
    addiu $a0, $sp, 0x30
    mov.s $f13, $f23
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
    jal func_001490E0
    nop
    mov.s $f23, $f0
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45010029 /* bc1t .L002110EC */
    nop
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f23, $f23, $f0
    c.lt.s $f23, $f1
    nop
    .word 0x45000009 /* bc1f .L0021108C */
    nop
    addiu $a0, $zero, 0x3C
    jal enCalcTimer
    nop
    sh $v0, 0xC4($s0)
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    .word 0x10000019 /* b .L002110EC */
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jal func_00211420
    nop
    nop
    nop
    div.s $f0, $f23, $f0
    addiu $v1, $sp, 0x30
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x30
    jal enSetPath
    nop
    lwc1 $f0, 0x28($s0)
    sub.s $f12, $f20, $f0
    jal shAngleRegulate
    nop
    mov.s $f22, $f0
    lui $v0, (0xBFC90FDB >> 16)
    ori $v0, $v0, (0xBFC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f22, $f0
    nop
    .word 0x4500000B /* bc1f .L00211160 */
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f20, $f0
    jal shAngleRegulate
    nop
    swc1 $f0, 0x28($s0)
    .word 0x1000000D /* b .L00211190 */
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f22, $f0
    nop
    .word 0x45010005 /* bc1t .L00211190 */
    nop
    add.s $f12, $f0, $f20
    jal shAngleRegulate
    nop
    swc1 $f0, 0x28($s0)
    jal enONIGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x34($v1)
    abs.s $f21, $f21
    lui $v1, (0x3FDF66F3 >> 16)
    ori $v1, $v1, (0x3FDF66F3 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f21, $f0
    nop
    .word 0x45010003 /* bc1t .L002111E0 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s0)
    lwc1 $f1, 0x9C($s0)
    lui $v1, (0x447A0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500007E /* bc1f .L002113F4 */
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x3($s0)
    .word 0x1000007A /* b .L002113F4 */
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f22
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
    .word 0x10400007 /* beqz $v0, .L0021127C */
    nop
    addiu $a0, $zero, 0x3C
    jal enCalcTimer
    nop
    sh $v0, 0xC4($s0)
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000007 /* bc1f .L002112B4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00213A60
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x3($s0)
    jal enONIGetRotSpeed
    nop
    addiu $a0, $s0, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x34($v1)
    .word 0x10000046 /* b .L002113F4 */
    nop
    jal enONIGetRotSpeed
    nop
    paddub $a0, $s0, $zero
    mov.s $f12, $f0
    jal enMoveAngleToPlayer
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v1, (0x451C4000 >> 16)
    ori $v1, $v1, (0x451C4000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010010 /* bc1t .L00211358 */
    nop
    jal shGetDF
    nop
    dsll32 $a0, $v0, 16
    dsra32 $a0, $a0, 16
    lh $v1, 0xC4($s0)
    subu $v1, $v1, $a0
    sh $v1, 0xC4($s0)
    dsll32 $v1, $v1, 16
    dsra32 $v1, $v1, 16
    .word 0x1C60002C /* bgtz $v1, .L002113F4 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s0)
    .word 0x10000028 /* b .L002113F4 */
    nop
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000021 /* bc1f .L002113F4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00213A60
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x3($s0)
    .word 0x10000019 /* b .L002113F4 */
    nop
    jal enONIGetRotSpeed
    nop
    paddub $a0, $s0, $zero
    mov.s $f12, $f0
    jal enMoveAngleToPlayer
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L002113F4 */
    nop
    lbu $v1, 0xA($s0)
    slti $at, $v1, 0x2
    .word 0x14200007 /* bnez $at, .L002113F4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_00213A60
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x3($s0)
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
