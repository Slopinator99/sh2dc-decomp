/* CFLAGS: -O0 */
#include "saigo_as_e01.h"
#include "jp_as_eu.h"
#include "version.h"
/* enPAPCtrlAttack (src/Enemy/en_pap.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enResetDamage(void);
void enSetNewSize(void);
void enAttackStart(void);
void enAttackCheck(void);
void enAttackCheckHug(void);
void enCheckHuggedPlayer(void);
void func_00145A10(void);
void enGetPlayerDirection(void);
void enGetPlayerAngle(void);
void enFlagSetCritical(void);
void enFlagResetCritical(void);
void enFlagResetNoDamage(void);
void enCalcAngleDifference(void);
void enMoveAngle(void);
void func_001614A0(void);
void func_00161570(void);
void enPAPAutoRecovery(void);
void enPAPSoundSigns(void);
void shSinCosV_Scale(void);
asm void enPAPCtrlAttack(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x1040000F /* beqz $v0, .L0015FD1C */
    nop
    jal enCheckHuggedPlayer
    nop
    .word 0x10400006 /* beqz $v0, .L0015FD08 */
    nop
    paddub $a0, $s0, $zero
    jal enResetDamage
    nop
    .word 0x10000006 /* b .L0015FD1C */
    nop
    paddub $a0, $s0, $zero
    jal func_001614A0
    nop
    .word 0x14400108 /* bnez $v0, .L00160138 */
    nop
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x4
    .word V2001(0x106200DA, 0x106200DB) /* beq $v1, $v0, .L00160090 */
    nop
    addiu $v0, $zero, 0x3
    .word V2001(0x106200D0, 0x106200D1) /* beq $v1, $v0, .L00160074 */
    nop
    addiu $v0, $zero, 0x2
    .word V2001(0x106200B4, 0x106200B5) /* beq $v1, $v0, .L00160010 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10620038 /* beq $v1, $v0, .L0015FE2C */
    nop
    .word 0x10600003 /* beqz $v1, .L0015FD60 */
    nop
    .word 0x100000F1 /* b .L00160120 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    mov.s $f20, $f0
    paddub $a0, $s0, $zero
    jal enGetPlayerAngle
    nop
    mov.s $f12, $f20
    mov.s $f13, $f0
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010007 /* bc1t .L0015FDC4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1C
    jal func_00161570
    nop
    .word 0x10000005 /* b .L0015FDD4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1F
    jal func_00161570
    nop
    lui $v0, (0x43160000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x44228000 >> 16)
    ori $v0, $v0, (0x44228000 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f14
    mov.s $f15, $f13
    paddub $a0, $s0, $zero
    jal enSetNewSize
    nop
    paddub $a0, $s0, $zero
    jal enFlagSetCritical
    nop
    paddub $a0, $s0, $zero
    jal enAttackStart
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    .word 0x100000BE /* b .L00160120 */
    nop
    paddub $a0, $s0, $zero
#ifdef VERSION_SAIGO
    addiu $a1, $zero, 0x3F
#else
    addiu $a1, $zero, V2001(0x3F, 0x39)
#endif
    jal enAttackCheck
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    swc1 $f0, 0x28($s0)
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x34($v0)
    swc1 $f0, 0x24($s0)
    lui $v0, (0x3CD67750 >> 16)
    ori $v0, $v0, (0x3CD67750 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    jal enCheckHuggedPlayer
    nop
    .word V2001(0x1040002F, 0x10400030) /* beqz $v0, .L0015FF44 */
    nop
    lw $v0, 0x10($s0)
    ori $v0, $v0, 0x8
    sw $v0, 0x10($s0)
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lui $v0, (0x43160000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $v1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    sw $zero, 0x3C($sp)
    sw $zero, 0x34($sp)
    addiu $a0, $s0, 0x40
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    mtc1 $zero, $f12
    lui $v0, (0x44228000 >> 16)
    ori $v0, $v0, (0x44228000 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f14
    mov.s $f15, $f13
    paddub $a0, $s0, $zero
    jal enSetNewSize
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word V2001(0x14620074, 0x14620073) /* bne $v1, $v0, .L00160120 */
    nop
    lw $v0, 0x10($s0)
    ori $v0, $v0, 0x8000
    sw $v0, 0x10($s0)
    jal enCheckHuggedPlayer
    nop
    .word 0x14400011 /* bnez $v0, .L0015FFB0 */
    nop
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x1C
    .word 0x14620004 /* bne $v1, $v0, .L0015FF8C */
    nop
    daddiu $v0, $zero, 0x1D
    .word 0x10000002 /* b .L0015FF90 */
    nop
    daddiu $v0, $zero, 0x20
    andi $a1, $v0, 0xFF
    paddub $a0, $s0, $zero
    jal func_00161570
    nop
    addiu $v0, $zero, 0x4
    sb $v0, 0x3($s0)
    .word 0x10000012 /* b .L0015FFF4 */
    nop
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x1C
    .word 0x14620004 /* bne $v1, $v0, .L0015FFCC */
    nop
    daddiu $v0, $zero, 0x3
    .word 0x10000002 /* b .L0015FFD0 */
    nop
    daddiu $v0, $zero, 0x4
    andi $a1, $v0, 0xFF
    paddub $a0, $s0, $zero
    jal func_00161570
    nop
    paddub $a0, $s0, $zero
    jal enAttackStart
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s0)
    lw $v1, 0x10($s0)
    lui $v0, (0xFFFF7FFF >> 16)
    ori $v0, $v0, (0xFFFF7FFF & 0xFFFF)
    and $v0, $v1, $v0
    sw $v0, 0x10($s0)
    .word V2001(0x10000045, 0x10000044) /* b .L00160120 */
    nop
    paddub $a0, $s0, $zero
#ifdef VERSION_SAIGO
    addiu $a1, $zero, 0x40
#else
    addiu $a1, $zero, V2001(0x40, 0x3A)
#endif
    jal enAttackCheckHug
    nop
    jal enCheckHuggedPlayer
    nop
    .word V2001(0x1440003D, 0x1440003C) /* bnez $v0, .L00160120 */
    nop
    lb $v1, 0x9($s0)
    addiu $v0, $zero, 0x3
    .word 0x14620004 /* bne $v1, $v0, .L0016004C */
    nop
    daddiu $v0, $zero, 0x1D
    .word 0x10000002 /* b .L00160050 */
    nop
    daddiu $v0, $zero, 0x20
    andi $a1, $v0, 0xFF
    paddub $a0, $s0, $zero
    jal func_00161570
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    .word V2001(0x1000002C, 0x1000002B) /* b .L00160120 */
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lw $v1, 0x20($s0)
#endif
    lui $v0, (0xC3FA0000 >> 16)
    mtc1 $v0, $f13
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    lw $v0, 0x20($s0)
#endif
    addiu $a0, $s0, 0x40
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    lwc1 $f12, 0x34($v1)
#else
    lwc1 $f12, 0x34($v0)
#endif
    jal shSinCosV_Scale
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word V2001(0x14620021, 0x14620020) /* bne $v1, $v0, .L00160120 */
    nop
#ifndef VERSION_2001
    lui $v0, (0x43C80000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x44228000 >> 16)
    ori $v0, $v0, (0x44228000 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f14
    mov.s $f15, $f13
#elif defined(VERSION_PAL)
    lui $v0, 0x4422
    ori $v0, $v0, 0x8000
    mtc1 $v0, $f13
    lui $v0, 0x43C8
    mtc1 $v0, $f12
    lui $v0, (0x44160000 >> 16)
    mtc1 $v0, $f14
    mov.s $f15, $f13
#else
    lui $v0, 0x4416
    mtc1 $v0, $f14
    lui $v0, (0x44228000 >> 16)
    ori $v0, $v0, (0x44228000 & 0xFFFF)
    mtc1 $v0, $f15
    lui $v0, 0x43C8
    mtc1 $v0, $f12
    .word 0x46007B46 /* mov.s $f13,$f15 */
#endif
    paddub $a0, $s0, $zero
    jal enSetNewSize
    nop
    lw $v1, 0x10($s0)
    addiu $v0, $zero, -9
    and $v0, $v1, $v0
    sw $v0, 0x10($s0)
    paddub $a0, $s0, $zero
    jal enFlagResetCritical
    nop
    paddub $a0, $s0, $zero
    jal enFlagResetNoDamage
    nop
    lb $v0, 0x4($s0)
    .word 0x14400005 /* bnez $v0, .L00160110 */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x10000005, 0x10000004) /* b .L00160120 */
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
#ifndef VERSION_2001
    nop
#endif
    paddub $a0, $s0, $zero
    jal enPAPAutoRecovery
    nop
    paddub $a0, $s0, $zero
    jal enPAPSoundSigns
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
