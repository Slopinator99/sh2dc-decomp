/* CFLAGS: -O0 */
#include "version.h"
/* enARMCtrlWander (src/Enemy/en_arm.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enAttackStart(void);
void enAttackCheck(void);
void func_00145A10(void);
void enSetTimer(void);
void enReduceTimer(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void shSinCosV_Scale(void);
void func_00223690(void);
void enARMCanSeePlayer(void);
void enARMCheckNearOther(void);
void func_00223AD0(void);
void enARMGetMoveSpeed(void);
asm void enARMCtrlWander(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L00222EB8 */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x2($s1)
    sb $zero, 0x3($s1)
    .word 0x100000BF /* b .L002231B0 */
    nop
    lb $v0, 0x3($s1)
    .word 0x14400008 /* bnez $v0, .L00222EE0 */
    nop
    lw $v0, 0x20($s1)
    addiu $a0, $s1, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    addiu $v0, $zero, -1
    sw $v0, 0x14($s1)
    paddub $a0, $s1, $zero
    jal enReduceTimer
    nop
    lw $v1, 0x14($s1)
    addiu $v0, $zero, -1
    .word 0x1462006E /* bne $v1, $v0, .L002230B0 */
    nop
    paddub $a0, $s1, $zero
    jal enARMCheckNearOther
    nop
    .word 0x1040000B /* beqz $v0, .L00222F38 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x2($s1)
    sb $zero, 0x3($s1)
    paddub $a0, $s1, $zero
    paddub $a1, $zero, $zero
    jal enSetTimer
    nop
    sb $zero, 0xE9($s1)
    .word 0x1000009F /* b .L002231B0 */
    nop
    paddub $a0, $s1, $zero
    jal enARMCanSeePlayer
    nop
    addiu $a0, $zero, 0x2
    .word 0x10440012 /* beq $v0, $a0, .L00222F94 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430009 /* beq $v0, $v1, .L00222F7C */
    nop
    .word 0x10400003 /* beqz $v0, .L00222F6C */
    nop
    .word 0x1000000F /* b .L00222FA4 */
    nop
    paddub $s0, $v1, $zero
    sb $zero, 0xE9($s1)
    .word 0x1000000B /* b .L00222FA4 */
    nop
    lw $v0, 0xA8($s1)
    paddub $s0, $v1, $zero
    movz $s0, $a0, $v0
    sb $zero, 0xE9($s1)
    .word 0x10000005 /* b .L00222FA4 */
    nop
    addiu $s0, $zero, 0x3
    lb $v0, 0xE9($s1)
    addiu $v0, $v0, 0x1
    sb $v0, 0xE9($s1)
    lb $v1, 0x3($s1)
    slti $v0, $v1, 0x2
    .word 0x1440000C /* bnez $v0, .L00222FE0 */
    nop
    dsll32 $v0, $s0, 24
    dsra32 $v0, $v0, 24
    .word 0x10620004 /* beq $v1, $v0, .L00222FD0 */
    nop
    slti $v0, $v0, 0x3
    .word 0x14400009 /* bnez $v0, .L00222FF0 */
    nop
    lw $v0, 0x10($s1)
    andi $v0, $v0, 0x4
    .word 0x10400005 /* beqz $v0, .L00222FF0 */
    nop
    lb $v0, 0xE9($s1)
    slti $at, $v0, 0x5
    .word 0x14200007 /* bnez $at, .L00223008 */
    nop
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0xB4
    jal enSetTimer
    nop
    sb $zero, 0xE9($s1)
    addiu $s0, $zero, 0x1
    sb $s0, 0x3($s1)
    lb $v1, 0xE8($s1)
    addiu $v0, $zero, -1
    .word 0x14620010 /* bne $v1, $v0, .L00223058 */
    nop
    lb $v1, 0x9($s1)
    addiu $v0, $zero, 0x7
    .word 0x10620007 /* beq $v1, $v0, .L00223044 */
    nop
    addiu $v0, $zero, 0xA
    .word 0x10620004 /* beq $v1, $v0, .L00223044 */
    nop
    addiu $v0, $zero, 0xB
    .word 0x14620004 /* bne $v1, $v0, .L00223050 */
    nop
    sb $zero, 0xE8($s1)
    .word 0x10000003 /* b .L00223058 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0xE8($s1)
    dsll32 $v0, $s0, 24
    dsra32 $v0, $v0, 24
    slti $at, $v0, 0x3
    .word 0x10200009 /* beqz $at, .L0022308C */
    nop
    lb $v1, 0xE8($s1)
    addiu $v0, $zero, 0x3
    subu $a1, $v0, $v1
    paddub $a0, $s1, $zero
    jal func_00223AD0
    nop
    .word 0x1000000A /* b .L002230B0 */
    nop
    lb $v1, 0xE8($s1)
    addiu $v0, $zero, 0x5
    subu $a1, $v0, $v1
    paddub $a0, $s1, $zero
    jal func_00223AD0
    nop
    paddub $a0, $s1, $zero
    jal enAttackStart
    nop
    paddub $a0, $s1, $zero
    jal enARMGetMoveSpeed
    nop
    lb $v1, 0x3($s1)
    addiu $v0, $zero, 0x1
    .word 0x14620016 /* bne $v1, $v0, .L00223120 */
    nop
    lw $v1, 0x20($s1)
    lui $v0, (0x447A0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x30
    lwc1 $f12, 0x34($v1)
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s1)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x30
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s1)
    addiu $a2, $v0, 0x20
    paddub $a0, $s1, $zero
    jal enSetPath
    nop
    .word 0x10000019 /* b .L00223180 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x1462000D /* bne $v1, $v0, .L0022315C */
    nop
    lb $v1, 0x9($s1)
    addiu $v0, $zero, 0x4
    .word 0x14620004 /* bne $v1, $v0, .L00223148 */
    nop
    daddiu $v0, $zero, V2001(0x46, 0x40)
    .word 0x10000002 /* b .L0022314C */
    nop
    daddiu $v0, $zero, V2001(0x47, 0x41)
    andi $a1, $v0, 0xFF
    paddub $a0, $s1, $zero
    jal enAttackCheck
    nop
    paddub $a0, $s1, $zero
    jal func_00145A10
    nop
    lw $v1, 0x20($s1)
    addiu $a2, $v1, 0x20
    paddub $a0, $s1, $zero
    paddub $a1, $v0, $zero
    jal enSetPath
    nop
    lui $v0, (0x3D567750 >> 16)
    ori $v0, $v0, (0x3D567750 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s1, 0x24
    jal enMoveAngle
    nop
    lwc1 $f0, 0x24($s1)
    lw $v0, 0x20($s1)
    swc1 $f0, 0x34($v0)
    paddub $a0, $s1, $zero
    jal func_00223690
    nop
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
