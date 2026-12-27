/* enBOSCtrlAttack (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enBOSResetSpeed(void);
void enBOSCheckDamage(void);
void func_00143BA0(void);
void enResetDamage(void);
void enAttackStart(void);
void enAttackCheck(void);
void enAttackCheckHug(void);
void enCheckHuggedPlayer(void);
void func_00145A10(void);
void enGetPlayerAngle(void);
void enCheckDeadPlayer(void);
void enFlagSetCritical(void);
void enFlagResetCritical(void);
void shSinCosV_Scale(void);
asm void enBOSCtrlAttack(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $v1, 0x20($a0)
    lwc1 $f1, 0x138($v1)
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x4501001B /* bc1t .L00142DA8 */
#else
    .word 0x45010019 /* bc1t 0x90 */
#endif
    nop
    jal enCheckHuggedPlayer
    nop
    .word 0x10400006 /* beqz $v0, .L00142D64 */
    nop
    paddub $a0, $s0, $zero
    jal enResetDamage
    nop
    .word V2001(0x10000012, 0x10000010) /* b .L00142DA8 */
    nop
    paddub $a0, $s0, $zero
    jal enBOSCheckDamage
    nop
    addiu $v1, $zero, 0x2
    .word V2001(0x1043000A, 0x10430008) /* beq $v0, $v1, .L00142DA0 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430003 /* beq $v0, $v1, .L00142D90 */
    nop
    .word V2001(0x10000007, 0x10000005) /* b .L00142DA8 */
    nop
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
#ifndef VERSION_2001
    .word 0x1000009B /* b .L00143008 */
    nop
#endif
    .word 0x10000099 /* b .L00143008 */
    nop
    lb $a0, 0x3($s0)
    addiu $a2, $zero, 0x4
    .word 0x10860083 /* beq $a0, $a2, .L00142FC0 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x1083006B /* beq $a0, $v1, .L00142F6C */
    nop
    addiu $a1, $zero, 0x2
    .word 0x10850056 /* beq $a0, $a1, .L00142F24 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10830018 /* beq $a0, $v1, .L00142E38 */
    nop
    .word 0x10800003 /* beqz $a0, .L00142DEC */
    nop
    .word 0x10000088 /* b .L00143008 */
    nop
    paddub $a0, $s0, $zero
    jal func_00143BA0
    nop
    paddub $a0, $s0, $zero
    jal enAttackStart
    nop
    lw $v0, 0x10($s0)
    ori $v0, $v0, 0x8000
    sw $v0, 0x10($s0)
    paddub $a0, $s0, $zero
    jal enFlagSetCritical
    nop
    addiu $v1, $zero, 0x2
    sw $v1, 0xEC($s0)
    lb $v1, 0x3($s0)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s0)
    .word 0x10000075 /* b .L00143008 */
    nop
    paddub $a0, $s0, $zero
    jal enGetPlayerAngle
    nop
    lui $v0, (0x44098000 >> 16)
    ori $v0, $v0, (0x44098000 & 0xFFFF)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    mov.s $f12, $f0
    jal shSinCosV_Scale
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    addiu $v1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    addiu $v0, $s0, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    sw $zero, 0x4C($s0)
    sw $zero, 0x44($s0)
    paddub $a0, $s0, $zero
    addiu $a1, $zero, V2001(0x41, 0x3B)
    jal enAttackCheck
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x14830052 /* bne $a0, $v1, .L00143008 */
    nop
    lw $v0, 0x10($s0)
    andi $v0, $v0, 0x4
    .word 0x10400009 /* beqz $v0, .L00142EF4 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x6
    jal func_00143BA0
    nop
    addiu $v1, $zero, 0x4
    sb $v1, 0x3($s0)
    .word 0x10000046 /* b .L00143008 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x3
    jal func_00143BA0
    nop
    paddub $a0, $s0, $zero
    jal enAttackStart
    nop
    lb $v1, 0x3($s0)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s0)
    .word 0x1000003A /* b .L00143008 */
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x14830036 /* bne $a0, $v1, .L00143008 */
    nop
    paddub $a0, $s0, $zero
    paddub $a1, $a2, $zero
    jal func_00143BA0
    nop
    lw $a0, 0x10($s0)
    lui $v1, (0xFFFF7FFF >> 16)
    ori $v1, $v1, (0xFFFF7FFF & 0xFFFF)
    and $v1, $a0, $v1
    sw $v1, 0x10($s0)
    lb $v1, 0x3($s0)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s0)
    .word 0x10000028 /* b .L00143008 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, V2001(0x42, 0x3C)
    jal enAttackCheckHug
    nop
    jal enCheckHuggedPlayer
    nop
    .word 0x10400005 /* beqz $v0, .L00142F9C */
    nop
    jal enCheckDeadPlayer
    nop
    .word 0x1040001C /* beqz $v0, .L00143008 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x5
    jal func_00143BA0
    nop
    lb $v1, 0x3($s0)
    addiu $v1, $v1, 0x1
    sb $v1, 0x3($s0)
    .word 0x10000013 /* b .L00143008 */
    nop
    lw $a0, 0x14($s0)
    addiu $v1, $zero, -1
    .word 0x1483000F /* bne $a0, $v1, .L00143008 */
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x2($s0)
    sb $zero, 0x3($s0)
    lw $v1, 0x10($s0)
    lui $v0, (0xFFFF7FFF >> 16)
    ori $v0, $v0, (0xFFFF7FFF & 0xFFFF)
    and $v0, $v1, $v0
    sw $v0, 0x10($s0)
    paddub $a0, $s0, $zero
    jal enFlagResetCritical
    nop
    paddub $a0, $s0, $zero
    jal enBOSResetSpeed
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
