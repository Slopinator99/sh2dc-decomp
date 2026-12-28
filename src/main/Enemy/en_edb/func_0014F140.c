/* enEDBCtrlSearch (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enGetMode(void);
void enCheckDamage(void);
void enGetPlayerDirection(void);
void enCalcAngleDifference(void);
void enCalcTimer(void);
void enSetTimer(void);
void enReduceTimer(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void enEDBClearMark(void);
void func_001515F0(void);
void func_00151A60(void);
void func_00151C90(void);
void enEDBAutoRecovery(void);
void enEDBGetPunchLimit(void);
void shSinCosV_Scale(void);
void shRandF(void);
void shSway1f(void);
asm void enEDBCtrlSearch(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x1040002E /* beqz $v0, .L0014F218 */
    nop
    paddub $a0, $s0, $zero
    jal func_001515F0
    nop
    .word 0x10400006 /* beqz $v0, .L0014F18C */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000D3 /* b .L0014F4D4 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501001B /* bc1t .L0014F218 */
    nop
    jal enGetMode
    nop
    slti $v0, $v0, 0x2
    .word 0x14400016 /* bnez $v0, .L0014F218 */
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
    .word 0x45010006 /* bc1t .L0014F218 */
    nop
    addiu $v1, $zero, 0x5
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x100000B0 /* b .L0014F4D4 */
    nop
    lb $v0, 0x3($s0)
    .word 0x14400017 /* bnez $v0, .L0014F27C */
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
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x258
    jal enSetTimer
    nop
    paddub $a0, $s0, $zero
    jal enEDBClearMark
    nop
    sw $zero, 0xD4($s0)
    sw $zero, 0xD0($s0)
    sb $zero, 0xE4($s0)
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    lw $v0, 0x20($s0)
    paddub $a0, $s0, $zero
    lwc1 $f12, 0x34($v0)
    jal func_00151A60
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430013 /* beq $v0, $v1, .L0014F2E4 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x1043000B /* beq $v0, $v1, .L0014F2D0 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x10430003 /* beq $v0, $v1, .L0014F2BC */
    nop
    .word 0x10000016 /* b .L0014F310 */
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000082 /* b .L0014F4D4 */
    nop
    addiu $v1, $zero, 0x5
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000007D /* b .L0014F4D4 */
    nop
    lb $s1, 0xE4($s0)
    jal enEDBGetPunchLimit
    nop
    slt $at, $s1, $v0
    .word 0x10200006 /* beqz $at, .L0014F310 */
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000072 /* b .L0014F4D4 */
    nop
    jal shRandF
    nop
    lui $v1, (0x3A83126F >> 16)
    ori $v1, $v1, (0x3A83126F & 0xFFFF)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000006 /* bc1f .L0014F34C */
    nop
    addiu $v1, $zero, 0x5
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x10000063 /* b .L0014F4D4 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500000D /* bc1f .L0014F3A0 */
    nop
    lw $s1, 0xA8($s0)
    addiu $a0, $zero, 0x1C2
    jal enCalcTimer
    nop
    slt $at, $s1, $v0
    .word 0x10200006 /* beqz $at, .L0014F3A0 */
    nop
    addiu $v1, $zero, 0x6
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    .word 0x1000004E /* b .L0014F4D4 */
    nop
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x34($v0)
    lwc1 $f0, 0xD0($s0)
    add.s $f12, $f1, $f0
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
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
    .word 0x10400006 /* beqz $v0, .L0014F410 */
    nop
    sh $zero, 0x32($s0)
    sw $zero, 0xD4($s0)
    sw $zero, 0xD0($s0)
    .word 0x10000019 /* b .L0014F470 */
    nop
    lui $v0, (0xBC8EFA35 >> 16)
    ori $v0, $v0, (0xBC8EFA35 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3CA3D70A >> 16)
    ori $v0, $v0, (0x3CA3D70A & 0xFFFF)
    mtc1 $v0, $f13
    jal shSway1f
    nop
    lwc1 $f1, 0xD4($s0)
    adda.s $f1, $f0
    lui $v0, (0x3A83126F >> 16)
    ori $v0, $v0, (0x3A83126F & 0xFFFF)
    mtc1 $v0, $f1
    lwc1 $f0, 0xD0($s0)
    msub.s $f1, $f1, $f0
    lui $v0, (0x3F666666 >> 16)
    ori $v0, $v0, (0x3F666666 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    swc1 $f1, 0xD4($s0)
    lwc1 $f0, 0xD0($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xD0($s0)
    lui $v0, (0x3D567750 >> 16)
    ori $v0, $v0, (0x3D567750 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal enMoveAngle
    nop
#ifdef VERSION_2001
    lui $v0, 0x447A
    mtc1 $v0, $f13
#endif
    lwc1 $f12, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f12, 0x34($v0)
#ifndef VERSION_2001
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
#endif
    addiu $a0, $s0, 0x40
    jal shSinCosV_Scale
    nop
    paddub $a0, $s0, $zero
    jal enReduceTimer
    nop
    .word 0x1C400004 /* bgtz $v0, .L0014F4C8 */
    nop
    addiu $v0, $zero, 0x6
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enEDBAutoRecovery
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
