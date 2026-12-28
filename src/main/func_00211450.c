/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetMode(void);
void enCheckDamage(void);
void enCheckSpray(void);
void enCheckNoDamageHuman(void);
void enAttackStart(void);
void enAttackCheck(void);
void func_00145A10(void);
void enGetPlayerDirection(void);
void enFlagSetCritical(void);
void enFlagResetCritical(void);
void enCalcDirection(void);
void enCalcTimer(void);
void enMoveAngle(void);
void enMoveAngleToPlayer(void);
void enInitPath(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
void shGetDF(void);
void func_00213170(void);
void func_00213980(void);
void func_00213A60(void);
void func_00213AB0(void);
void enONIGetWalkSpeed(void);
void enONIGetAttackSpeed(void);
void enONIGetRotSpeed(void);
asm void func_00211450(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400010 /* beqz $v0, .L002114B8 */
    nop
    paddub $a0, $s1, $zero
    jal func_00213170
    nop
    .word V2001A(0x1440017B, 0x14400179) /* bnez $v0, .L00211A78 */
    nop
    paddub $a0, $s1, $zero
    jal enCheckSpray
    nop
    .word 0x10400006 /* beqz $v0, .L002114B8 */
    nop
    addiu $v1, $zero, 0x9
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001A(0x10000171, 0x1000016F) /* b .L00211A78 */
    nop
    lb $v1, 0x9($s1)
    addiu $v0, $zero, 0x1
    .word 0x14620010 /* bne $v1, $v0, .L00211504 */
    nop
    paddub $a0, $s1, $zero
    jal enONIGetWalkSpeed
    nop
    lh $v1, 0xC($s1)
    sll $v0, $v1, 3
    subu $v1, $v0, $v1
    lui $v0, (0x66666667 >> 16)
    ori $v0, $v0, (0x66666667 & 0xFFFF)
    mult $zero, $v0, $v1
    srl $v1, $v1, 31
    nop
    mfhi $v0
    sra $v0, $v0, 1
    addu $v0, $v0, $v1
    sh $v0, 0xC($s1)
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x4
    .word 0x14620023 /* bne $v1, $v0, .L0021159C */
    nop
    paddub $a0, $s1, $zero
    jal enONIGetAttackSpeed
    nop
    jal enONIGetRotSpeed
    nop
    paddub $a0, $s1, $zero
    mov.s $f12, $f0
    jal enMoveAngleToPlayer
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, V2001(0x37, 0x31)
    jal enAttackCheck
    nop
    lw $a0, 0x14($s1)
    addiu $v1, $zero, -1
    .word 0x14830010 /* bne $a0, $v1, .L00211594 */
    nop
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x4
    .word 0x14400006 /* bnez $v0, .L0021157C */
    nop
    lb $v1, 0x4($s1)
    addiu $v0, $zero, 0x1
    .word 0x14620002 /* bne $v1, $v0, .L0021157C */
    nop
    sb $zero, 0x4($s1)
    paddub $a0, $s1, $zero
    jal enFlagResetCritical
    nop
    sb $zero, 0x3($s1)
    .word 0x10000003 /* b .L0021159C */
    nop
    .word V2001A(0x10000138, 0x10000136) /* b .L00211A78 */
    nop
    lwc1 $f1, 0x9C($s1)
    lui $v0, (0x449C4000 >> 16)
    ori $v0, $v0, (0x449C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500001E /* bc1f .L00211634 */
    nop
    jal enGetMode
    nop
    slti $v0, $v0, 0x2
    .word 0x14400019 /* bnez $v0, .L00211634 */
    nop
    paddub $a0, $s1, $zero
    jal enCheckNoDamageHuman
    nop
    .word 0x14400014 /* bnez $v0, .L00211634 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x3
    jal func_00213AB0
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    paddub $a0, $s1, $zero
    jal enFlagSetCritical
    nop
    paddub $a0, $s1, $zero
    jal enAttackStart
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x3($s1)
    .word V2001A(0x10000112, 0x10000110) /* b .L00211A78 */
    nop
    paddub $a0, $s1, $zero
    jal func_00213980
    nop
    .word 0x1440000F /* bnez $v0, .L00211680 */
    nop
    lwc1 $f1, 0x9C($s1)
    lui $v1, (0x449C4000 >> 16)
    ori $v1, $v1, (0x449C4000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010006 /* bc1t .L00211680 */
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word V2001A(0x100000FF, 0x100000FD) /* b .L00211A78 */
    nop
    lb $a0, 0x3($s1)
    addiu $v1, $zero, 0x3
    .word V2001A(0x108300E3, 0x108300E1) /* beq $a0, $v1, .L00211A18 */
    nop
    addiu $v1, $zero, 0x2
    .word V2001A(0x108300CA, 0x108300C8) /* beq $a0, $v1, .L002119C0 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10830015 /* beq $a0, $v1, .L002116F8 */
    nop
    .word 0x10800003 /* beqz $a0, .L002116B8 */
    nop
    .word V2001A(0x100000F1, 0x100000EF) /* b .L00211A78 */
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1
    jal func_00213A60
    nop
    paddub $a0, $s1, $zero
    jal enONIGetWalkSpeed
    nop
    sh $zero, 0xC4($s1)
    lb $v0, 0x3($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s1)
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    addiu $v1, $sp, 0x50
    sq $zero, 0x0($v1)
    paddub $s0, $zero, $zero
    lwc1 $f1, 0x8($v0)
    lui $v1, (0x46ABE000 >> 16)
    ori $v1, $v1, (0x46ABE000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L00211748 */
    nop
    lui $v1, (0x4692E000 >> 16)
    ori $v1, $v1, (0x4692E000 & 0xFFFF)
    sw $v1, 0x58($sp)
    .word 0x10000005 /* b .L00211758 */
    nop
    lui $v1, (0x46C4E000 >> 16)
    ori $v1, $v1, (0x46C4E000 & 0xFFFF)
    sw $v1, 0x58($sp)
    ori $s0, $s0, 0x1
    lwc1 $f1, 0x0($v0)
    lui $v0, (0xC69C4000 >> 16)
    ori $v0, $v0, (0xC69C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L00211790 */
    nop
    lui $v0, (0xC6B22000 >> 16)
    ori $v0, $v0, (0xC6B22000 & 0xFFFF)
    sw $v0, 0x50($sp)
    .word 0x10000006 /* b .L002117A4 */
    nop
    lui $v0, (0xC6866000 >> 16)
    ori $v0, $v0, (0xC6866000 & 0xFFFF)
    sw $v0, 0x50($sp)
    addiu $v0, $zero, 0x3
    subu $s0, $v0, $s0
    lw $a0, 0xC8($s1)
    jal enGetPlayerDirection
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f2
    mtc1 $s0, $f1
    nop
    cvt.s.w $f1, $f1
    mul.s $f2, $f2, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f1, $f2, $f1
    sub.s $f1, $f0, $f1
    lui $v0, (0x3F490FDB >> 16)
    ori $v0, $v0, (0x3F490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    mov.s $f20, $f0
    jal shGetDF
    nop
    dsll32 $v1, $v0, 16
    dsra32 $v1, $v1, 16
    lh $v0, 0xC4($s1)
    subu $v0, $v0, $v1
    sh $v0, 0xC4($s1)
    dsll32 $v0, $v0, 16
    dsra32 $v0, $v0, 16
    .word V2001A(0x1C40001A, 0x1C400019) /* bgtz $v0, .L00211890 */
    nop
    mtc1 $zero, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000005 /* bc1f .L00211854 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f0
    .word V2001A(0x10000009, 0x10000007) /* b .L00211874 */
    nop
    c.le.s $f20, $f0
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x45010005 /* bc1t .L00211874 */
#else
    .word 0x45010003 /* bc1t 0x41c */
#endif
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    .word 0x10000001 /* b .L00211874 */
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    sb $v0, 0xC3($s1)
    addiu $a0, $zero, 0x1E
    jal enCalcTimer
    nop
    sh $v0, 0xC4($s1)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s0, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f20, $f1, $f0
    nop
    nop
    lb $v0, 0xC3($s1)
    .word 0x18400006 /* blez $v0, .L002118E4 */
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f20, $f0
    lw $v0, 0x20($s1)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lwc1 $f21, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($v1)
    lwc1 $f10, 0x8($v0)
#else
    addiu $v1, $sp, 0x50
    lwc1 $f21, 0x20($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x28($v0)
    lwc1 $f10, 0x8($v1)
#endif
    sub.s $f21, $f21, $f8
    sub.s $f9, $f9, $f10
    mula.s $f21, $f21
    madd.s $f21, $f9, $f9
    .word 0x46150544 /* c1 0x150544 */
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f21
    add.s $f13, $f1, $f0
    addiu $a0, $sp, 0x40
    mov.s $f12, $f20
    jal shSinCosV_Scale
    nop
    addiu $a0, $sp, 0x40
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s1)
    addiu $a1, $v0, 0x20
    jal enCalcDirection
    nop
    swc1 $f0, 0x28($s1)
    jal enONIGetRotSpeed
    nop
    addiu $a0, $s1, 0x24
    mov.s $f12, $f0
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s1)
    lw $v1, 0x20($s1)
    swc1 $f0, 0x34($v1)
    lui $v1, (0x443B8000 >> 16)
    ori $v1, $v1, (0x443B8000 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000033 /* bc1f .L00211A78 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s1)
    .word 0x1000002F /* b .L00211A78 */
    nop
    jal enONIGetRotSpeed
    nop
    paddub $a0, $s1, $zero
    mov.s $f12, $f0
    jal enMoveAngleToPlayer
    nop
    lwc1 $f1, 0x9C($s1)
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000021 /* bc1f .L00211A78 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x2
    jal func_00213A60
    nop
    addiu $v1, $zero, 0x3
    sb $v1, 0x3($s1)
    .word 0x10000019 /* b .L00211A78 */
    nop
    jal enONIGetRotSpeed
    nop
    paddub $a0, $s1, $zero
    mov.s $f12, $f0
    jal enMoveAngleToPlayer
    nop
    lwc1 $f1, 0x9C($s1)
    lui $v1, (0x43FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L00211A78 */
    nop
    lbu $v1, 0xA($s1)
    slti $at, $v1, 0x2
    .word 0x14200007 /* bnez $at, .L00211A78 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1
    jal func_00213A60
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s1)
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
