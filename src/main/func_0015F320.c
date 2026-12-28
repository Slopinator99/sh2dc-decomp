/* CFLAGS: -O1,p */
#include "jp_as_eu.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckHuggedPlayer(void);
void enGetPlayerDirection(void);
void enFlagSetMoved(void);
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
asm void func_0015F320(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400009 /* beqz $v0, .L0015F360 */
    nop
    paddub $a0, $s0, $zero
    jal enFlagSetMoved
    nop
    paddub $a0, $s0, $zero
    jal func_001614A0
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x144000AE /* bnez $v0, .L0015F6E8 */
#else
    .word 0x144000E3 /* bnez $v0, .L0015F6E8 */
#endif
    nop
    lb $a0, 0x3($s0)
    addiu $v1, $zero, 0x3
    .word 0x10830076 /* beq $a0, $v1, .L0015F544 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x10830065 /* beq $a0, $v1, .L0015F50C */
    nop
    addiu $a1, $zero, 0x1
    .word 0x10850025 /* beq $a0, $a1, .L0015F418 */
    nop
    .word 0x10800003 /* beqz $a0, .L0015F398 */
    nop
    .word 0x10000076 /* b .L0015F56C */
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
    .word 0x10000056 /* b .L0015F56C */
    nop
    jal shRandF
    nop
    lui $v0, (0x3A83126F >> 16)
    ori $v0, $v0, (0x3A83126F & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000009 /* bc1f .L0015F460 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00161570
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1000006E /* b .L0015F6E8 */
#else
    .word 0x100000A3 /* b .L0015F6E8 */
#endif
    nop
    paddub $a0, $s0, $zero
    jal func_00161290
    nop
    addiu $v1, $zero, 0x2
    .word 0x14430009 /* bne $v0, $v1, .L0015F498 */
    nop
    paddub $a0, $s0, $zero
    jal enFlagSetMoved
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000060 /* b .L0015F6E8 */
#else
    .word 0x10000095 /* b .L0015F6E8 */
#endif
    nop
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    addiu $a1, $s0, 0xC0
    jal enSetPath
    nop
    .word 0x1040002E /* beqz $v0, .L0015F56C */
    nop
    jal shRandF
    nop
    lui $v0, (0x3C23D70A >> 16)
    ori $v0, $v0, (0x3C23D70A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000009 /* bc1f .L0015F500 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x2
    jal func_00161570
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000046 /* b .L0015F6E8 */
#else
    .word 0x1000007B /* b .L0015F6E8 */
#endif
    nop
    sh $zero, 0x32($s0)
    .word 0x10000019 /* b .L0015F56C */
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x14830009 /* bne $a0, $v1, .L0015F53C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_00161570
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x3($s0)
    .word 0x10000003 /* b .L0015F544 */
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000035 /* b .L0015F6E8 */
#else
    .word 0x1000006A /* b .L0015F6E8 */
#endif
    nop
    lw $v1, 0x14($s0)
    addiu $v0, $zero, -1
    .word 0x14620007 /* bne $v1, $v0, .L0015F56C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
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
    .word 0x10620013 /* beq $v1, $v0, .L0015F5D0 */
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
    .word 0x45010007 /* bc1t .L0015F5D0 */
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1E
    jal func_00161570
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
    lb $v1, 0x3($s0)
    addiu $v0, $zero, 0x3
    .word 0x1062002E /* beq $v1, $v0, .L0015F694 */
    nop
    jal enCheckHuggedPlayer
    nop
    .word 0x1040002A /* beqz $v0, .L0015F694 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000022 /* bc1f .L0015F694 */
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
    .word 0x45000012 /* bc1f .L0015F694 */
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
#endif
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1E
    jal func_00161570
    nop
    addiu $v0, $zero, 0x3
    sb $v0, 0x3($s0)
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
