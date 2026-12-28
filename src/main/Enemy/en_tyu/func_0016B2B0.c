/* CFLAGS: -O0 */
#include "saigo_as_e01.h"
#include "jp_as_eu.h"
#include "version.h"
/* enTYUCtrlEscape (src/Enemy/en_tyu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDamage(void);
void enCheckFinishedByHuman(void);
void enGetPlayerDirection(void);
void enFlagSetRotFloor(void);
void enMoveAngle(void);
void enInitPath(void);
void enSetPath(void);
void enTYUCheckWall(void);
void enTYUCanSeePlayer(void);
void func_0016D3C0(void);
void enTYUGetSpeed(void);
void enTYUSoundMove(void);
void shSinCosV_Scale(void);
asm void enTYUCtrlEscape(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    jal enCheckDamage
    nop
    .word 0x10400006 /* beqz $v0, .L0016B2E4 */
    nop
    addiu $v1, $zero, 0x7
    sb $v1, 0x2($s0)
    sb $zero, 0x3($s0)
#ifndef VERSION_2001
    .word 0x1000007E /* b .L0016B4D8 */
#elif defined(VERSION_PAL)
    .word 0x1000007C /* b .L0016B4D8 */
#else
    .word 0x1000007F /* b .L0016B4D8 */
#endif
    nop
    lb $v0, 0x3($s0)
    .word 0x14400010 /* bnez $v0, .L0016B32C */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal func_0016D3C0
    nop
    lw $v0, 0x20($s0)
    addiu $a0, $s0, 0x24
    lwc1 $f12, 0x34($v0)
    jal enInitPath
    nop
    paddub $a0, $s0, $zero
    jal enFlagSetRotFloor
    nop
    lb $v0, 0x3($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enGetPlayerDirection
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f12, $f1, $f0
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f13
    addiu $a0, $sp, 0x20
    jal shSinCosV_Scale
    nop
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x20
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a2, $v0, 0x20
    paddub $a0, $s0, $zero
    jal enSetPath
    nop
    .word V2001(0x10400014, 0x10400012) /* beqz $v0, .L0016B3E4 */
    nop
    lb $v1, 0x4($s0)
    addiu $a1, $zero, 0x2
    .word V2001(0x14650010, 0x1465000E) /* bne $v1, $a1, .L0016B3E4 */
    nop
    .word 0x3C030059 /* lui $v1, %hi(D_0058B2F0) */
    .word 0x2466B2F0 /* addiu $a2, $v1, %lo(D_0058B2F0) */
    lw $a0, 0x0($a2)
    addiu $v1, $zero, 0x1
    .word V2001(0x1483000A, 0x14830008) /* bne $a0, $v1, .L0016B3E4 */
    nop
#ifndef VERSION_2001
    addiu $a0, $s0, 0xC0
    addiu $v1, $a2, 0x10
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
#else
    lq $t7, 0x10($a2)
    sq $t7, 0xC0($s0)
#endif
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    sb $a1, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000041 /* b .L0016B4D8 */
#else
    .word 0x1000003E /* b .L0016B4D8 */
#endif
    nop
    lui $v0, (0x3DB2B8C2 >> 16)
    ori $v0, $v0, (0x3DB2B8C2 & 0xFFFF)
    mtc1 $v0, $f12
    addiu $a0, $s0, 0x24
    jal enMoveAngle
    nop
    jal enTYUGetSpeed
    nop
    lwc1 $f12, 0x24($s0)
    lw $v0, 0x20($s0)
    swc1 $f12, 0x34($v0)
    addiu $a0, $s0, 0x40
    mov.s $f13, $f0
    jal shSinCosV_Scale
    nop
    lwc1 $f1, 0x2C($s0)
    lui $v1, (0x437A0000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500000A /* bc1f .L0016B464 */
    nop
    .word 0x3C010059 /* lui $at, %hi(D_0058B2F0) */
    .word 0x8C24B2F0 /* lw $a0, %lo(D_0058B2F0)($at) */
    addiu $v1, $zero, 0x1
    .word 0x14830005 /* bne $a0, $v1, .L0016B464 */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x10000021 /* b .L0016B4D8 */
#else
    .word 0x1000001E /* b .L0016B4D8 */
#endif
    nop
    paddub $a0, $s0, $zero
    jal enTYUCanSeePlayer
    nop
    .word 0x14400003 /* bnez $v0, .L0016B480 */
    nop
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
    paddub $a0, $s0, $zero
    jal enCheckFinishedByHuman
    nop
    .word 0x1040000C /* beqz $v0, .L0016B4C0 */
    nop
    lwc1 $f1, 0x9C($s0)
    lui $v0, (0x43960000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L0016B4C0 */
    nop
    sq $zero, 0x40($s0)
    sb $zero, 0x2($s0)
    sb $zero, 0x3($s0)
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    paddub $a0, $s0, $zero
    .word 0x0C05AED0 /* jal func_0016D390 */
    nop
#endif
    paddub $a0, $s0, $zero
    jal enTYUSoundMove
    nop
    paddub $a0, $s0, $zero
    jal enTYUCheckWall
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
