/* enTYUCtrlOnWall (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void func_00145A10(void);
void enFlagSetRotFloor(void);
void enMakeRotVector(void);
void enMoveAngle(void);
void enTYUSetPathV(void);
void enTYUCheckNormal(void);
void enTYUCheckNearWall(void);
void enTYUCheckUnderWall(void);
void func_0016D3C0(void);
void enTYUGetSpeed(void);
void enTYUSoundMove(void);
void shAngleRegulate(void);
void shSinCosV_Scale(void);
asm void enTYUCtrlOnWall(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400008 /* beqz $v0, .L0016B52C */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
    addiu $v1, $zero, -1
    sb $v1, 0x3($s0)
    .word V2001(0x100000A0, 0x1000009F) /* b .L0016B7A8 */
    nop
    lb $v0, 0x3($s0)
    .word V2001(0x14400018, 0x14400017) /* bnez $v0, .L0016B594 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_0016D3C0
    nop
    paddub $a0, $s0, $zero
    jal enTYUCheckNearWall
    nop
    .word 0x1440000B /* bnez $v0, .L0016B584 */
    nop
    lb $a0, 0x4($s0)
    addiu $v1, $zero, 0x3
    .word 0x14830005 /* bne $a0, $v1, .L0016B57C */
    nop
    addiu $v1, $zero, 0x2
    sb $v1, 0x4($s0)
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    .word V2001(0x1000008A, 0x10000089) /* b .L0016B7A8 */
    nop
#ifndef VERSION_2001
    sw $zero, 0xE4($s0)
#endif
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enTYUSetPathV
    nop
    lwc1 $f1, 0x2C($s0)
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000052 /* bc1f .L0016B704 */
    nop
    lb $v1, 0x4($s0)
    addiu $v0, $zero, 0x3
    .word 0x1462003C /* bne $v1, $v0, .L0016B6BC */
    nop
    .word 0x3C020059 /* lui $v0, %hi(D_0058B310) */
    .word 0x2444B310 /* addiu $a0, $v0, %lo(D_0058B310) */
    jal enTYUCheckNormal
    nop
    .word 0x10400036 /* beqz $v0, .L0016B6BC */
    nop
    lwc1 $f1, 0x2C($s0)
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000046 /* bc1f .L0016B71C */
    nop
    lw $v0, 0x20($s0)
    lwc1 $f1, 0x38($v0)
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f0, $f1
    jal shAngleRegulate
    nop
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    sw $zero, 0x74($s0)
    lw $v0, 0x20($s0)
    sw $zero, 0x30($v0)
    sw $zero, 0x78($s0)
    lw $v0, 0x20($s0)
    sw $zero, 0x38($v0)
    paddub $a0, $s0, $zero
    jal enFlagSetRotFloor
    nop
    addiu $v0, $zero, 0x2
    sb $v0, 0x4($s0)
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
#ifdef VERSION_2001
    lw $v1, 0x20($s0)
#endif
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f13
#ifndef VERSION_2001
    lw $v0, 0x20($s0)
#endif
    addiu $a0, $sp, 0x20
#ifndef VERSION_2001
    lwc1 $f12, 0x34($v0)
#else
    lwc1 $f12, 0x34($v1)
#endif
    jal shSinCosV_Scale
    nop
    lw $v1, 0x20($s0)
    addiu $a1, $v1, 0x20
    .word 0x3C030059 /* lui $v1, %hi(D_0058B300) */
    .word 0x2464B300 /* addiu $a0, $v1, %lo(D_0058B300) */
    addiu $v1, $sp, 0x20
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lui $a0, (0x3F800000 >> 16)
    lw $v1, 0x20($s0)
    sw $a0, 0x2C($v1)
    .word 0x1000003C /* b .L0016B7A8 */
    nop
    lwc1 $f0, 0x28($s0)
    swc1 $f0, 0x24($s0)
    lwc1 $f1, 0x2C($s0)
    lui $v0, (0x42C80000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500000F /* bc1f .L0016B71C */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v1, $v0, (0x40490FDB & 0xFFFF)
    sw $v1, 0x28($s0)
    sw $v1, 0x24($s0)
    lw $v0, 0x20($s0)
    sw $v1, 0x34($v0)
    .word 0x10000007 /* b .L0016B71C */
    nop
    lui $v0, (0x3DB2B8C2 >> 16)
    ori $v0, $v0, (0x3DB2B8C2 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal enMoveAngle
    nop
    paddub $a0, $s0, $zero
    jal func_00145A10
    nop
    lwc1 $f1, 0x4($v0)
    lui $v0, (0x44FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f1, $f0
    lw $v0, 0x20($s0)
    lwc1 $f0, 0x24($v0)
    c.lt.s $f0, $f1
    nop
    .word 0x45000005 /* bc1f .L0016B764 */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    sw $v0, 0x28($s0)
    sw $v0, 0x24($s0)
    lwc1 $f0, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x34($v0)
    jal enTYUGetSpeed
    nop
    lw $v0, 0x20($s0)
    addiu $a1, $v0, 0x30
    addiu $a0, $s0, 0x40
    mov.s $f12, $f0
    jal enMakeRotVector
    nop
    paddub $a0, $s0, $zero
    jal enTYUSoundMove
    nop
    paddub $a0, $s0, $zero
    jal enTYUCheckUnderWall
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
