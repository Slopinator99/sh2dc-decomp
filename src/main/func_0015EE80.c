/* CFLAGS: -O0 */
#include "saigo_as_e01.h"
#include "jp_as_eu.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckHuggedPlayer(void);
void enGetPlayerDirection(void);
void enCalcAngleDifference(void);
void enInitPath(void);
void enSetPath(void);
void enPAPMoveAngle(void);
void func_00161290(void);
void func_001614A0(void);
void func_00161570(void);
void enPAPAutoRecovery(void);
void enPAPGetWalkSpeed(void);
void enPAPSoundSigns(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
void shRandF(void);
asm void func_0015EE80(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L0015EEB4 */
    nop
    paddub $a0, $s0, $zero
    jal func_001614A0
    nop
#ifndef VERSION_2001
    .word 0x14400116 /* bnez $v0, .L0015F308 */
#elif defined(VERSION_PAL)
    .word 0x14400114 /* bnez $v0, .L0015F308 */
#else
    .word 0x144000DF /* bnez $v0, .L0015F308 */
#endif
    nop
    paddub $a0, $s0, $zero
    jal func_00161290
    nop
    addiu $a0, $zero, 0x2
    .word 0x14440006 /* bne $v0, $a0, .L0015EEE0 */
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
#ifndef VERSION_2001
    .word 0x1000010B /* b .L0015F308 */
#elif defined(VERSION_PAL)
    .word 0x10000109 /* b .L0015F308 */
#else
    .word 0x100000D4 /* b .L0015F308 */
#endif
    nop
    addiu $a1, $zero, 0x1
    .word 0x10450009 /* beq $v0, $a1, .L0015EF0C */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v1, (0x447A0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L0015EF20 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
#ifndef VERSION_2001
    .word 0x100000FB /* b .L0015F308 */
#elif defined(VERSION_PAL)
    .word 0x100000F9 /* b .L0015F308 */
#else
    .word 0x100000C4 /* b .L0015F308 */
#endif
    nop
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x3
    .word V2001(0x1062009E, 0x1062009C) /* beq $v1, $v0, .L0015F1A4 */
    nop
    .word V2001(0x10640091, 0x1064008F) /* beq $v1, $a0, .L0015F178 */
    nop
    .word 0x10650025 /* beq $v1, $a1, .L0015EFD0 */
    nop
    .word 0x10600003 /* beqz $v1, .L0015EF50 */
    nop
    .word V2001(0x1000009F, 0x1000009D) /* b .L0015F1C8 */
    nop
    paddub $a0, $s0, $zero
    jal func_00161570
    nop
    paddub $a0, $s0, $zero
    jal enPAPGetWalkSpeed
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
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
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xC0
    addiu $v0, $sp, 0x20
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    .word V2001(0x1000007F, 0x1000007D) /* b .L0015F1C8 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000009 /* bc1f .L0015F018 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00161570
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x3($s0)
    .word V2001(0x1000006D, 0x1000006B) /* b .L0015F1C8 */
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $s0, 0xC0
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x8($v0)
    lwc1 $f10, 0x8($v1)
#else
    lwc1 $f1, 0xC0($s0)
    lwc1 $f8, 0x20($v0)
    lwc1 $f9, 0xC8($s0)
    lwc1 $f10, 0x28($v0)
#endif
    sub.s $f1, $f1, $f8
    sub.s $f9, $f9, $f10
    mula.s $f1, $f1
    madd.s $f1, $f9, $f9
    .word 0x46010044 /* c1 0x10044 */
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L0015F090 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000021 /* bc1f .L0015F110 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x34($v0)
    add.s $f12, $f0, $f1
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xC0
    addiu $v0, $sp, 0x20
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $s0, 0xC0
    jal enSetPath
    nop
    .word 0x10400027 /* beqz $v0, .L0015F1C8 */
    nop
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    lwc1 $f12, 0x28($s0)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v1, $s0, 0xC0
    addiu $v0, $sp, 0x20
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    sh $zero, 0x32($s0)
    .word 0x10000015 /* b .L0015F1C8 */
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x14620011 /* bne $v1, $v0, .L0015F1C8 */
    nop
    paddub $a0, $s0, $zero
    jal func_00161570
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word 0x1000000A /* b .L0015F1C8 */
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x14620006 /* bne $v1, $v0, .L0015F1C8 */
    nop
    paddub $a0, $s0, $zero
    jal func_00161570
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enPAPMoveAngle
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x3
    .word 0x10620013 /* beq $v1, $v0, .L0015F22C */
    nop
#endif
    lwc1 $f12, 0x28($s0)
    lwc1 $f13, 0x24($s0)
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010007 /* bc1t .L0015F22C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1E
    jal func_00161570
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x3
    .word 0x1062002E /* beq $v1, $v0, .L0015F2F0 */
    nop
    jal enCheckHuggedPlayer
    nop
    .word 0x1040002A /* beqz $v0, .L0015F2F0 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000022 /* bc1f .L0015F2F0 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lw $v0, 0x20($s0)
    lwc1 $f12, 0x34($v0)
    mov.s $f13, $f0
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3F860A92 >> 16)
    ori $v0, $v0, (0x3F860A92 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000012 /* bc1f .L0015F2F0 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    swc1 $f0, 0x28($s0)
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1E
    jal func_00161570
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
#endif
    paddub $a0, $s0, $zero
    jal enPAPAutoRecovery
    nop
    paddub $a0, $s0, $zero
    jal enPAPSoundSigns
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
