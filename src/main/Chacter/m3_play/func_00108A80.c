/* CFLAGS: -O0 */
#include "version.h"
/* PlayerDamageMotionNo (src/Chacter/m3_play.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAtan2(void);
asm void PlayerDamageMotionNo(void) {
    addiu $sp, $sp, -320
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
#ifndef VERSION_2001
    .word 0x3C02002D /* lui $v0, %hi(pjames_stage_anim) */
    .word 0x24451A60 /* addiu $a1, $v0, %lo(pjames_stage_anim) */
#elif defined(VERSION_PAL)
    .word 0x3C02002C /* lui %hi(D_002D19D0) */
    .word 0x24456900 /* addiu %lo(D_002D19D0) */
#else
    .word 0x3C02002C /* lui %hi(D_002D19D0) */
    .word 0x24454A00 /* addiu %lo(D_002D19D0) */
#endif
    addiu $a0, $sp, 0x40
    addiu $v1, $zero, 0xF
    lq $v0, 0x0($a1)
    addiu $a1, $a1, 0x10
    addiu $v1, $v1, -1
    sq $v0, 0x0($a0)
    addiu $a0, $a0, 0x10
    .word 0x1C60FFFA /* bgtz $v1, .L00108AA8 */
    nop
    lhu $v0, 0x130($s2)
    addiu $s0, $v0, V2001(-42, -36)
    .word 0x3C010040 /* lui $at, %hi(D_003FFCB7) */
    .word 0x9031FCB7 /* lbu $s1, %lo(D_003FFCB7)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $a0, 0x160($v0)
    .word 0x10800008 /* beqz $a0, .L00108B04 */
    nop
    lh $v1, 0x10($a0)
    addiu $v0, $zero, 0x204
    .word 0x14620004 /* bne $v1, $v0, .L00108B04 */
    nop
    lwc1 $f0, 0x34($a0)
    .word 0x1000000F /* b .L00108B3C */
    nop
    addiu $v1, $sp, 0x130
    addiu $v0, $s2, 0x120
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    lwc1 $f12, 0x138($sp)
    lwc1 $f13, 0x130($sp)
    jal shAtan2
    nop
    lwc1 $f1, 0x34($s2)
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010008 /* bc1t .L00108B80 */
    nop
    lui $v0, (0x40C90FDB >> 16)
    ori $v0, $v0, (0x40C90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f1, $f0
    .word 0x10000010 /* b .L00108BBC */
    nop
    lui $v0, (0xC0490FDB >> 16)
    ori $v0, $v0, (0xC0490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000008 /* bc1f .L00108BBC */
    nop
    lui $v0, (0x40C90FDB >> 16)
    ori $v0, $v0, (0x40C90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f1, $f0, $f1
    .word 0x10000001 /* b .L00108BBC */
    nop
    lui $v0, (0xBFC90FDB >> 16)
    ori $v0, $v0, (0xBFC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000E /* bc1t .L00108C10 */
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L00108C10 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x3C010040 /* lui $at, %hi(D_003FFCBB) */
    .word 0xA022FCBB /* sb $v0, %lo(D_003FFCBB)($at) */
    .word 0x10000003 /* b .L00108C18 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFCBB) */
    .word 0xA020FCBB /* sb $zero, %lo(D_003FFCBB)($at) */
    .word 0x06000002 /* bltz $s0, .L00108C24 */
    nop
    slti $at, $s0, 0x1E
    sll $v0, $s0, 3
    addu $v1, $v0, $sp
    sll $v0, $s1, 2
    addu $v1, $v0, $v1
    .word 0x3C010040 /* lui $at, %hi(D_003FFCBB) */
    .word 0x9022FCBB /* lbu $v0, %lo(D_003FFCBB)($at) */
    sll $v0, $v0, 1
    addu $v0, $v0, $v1
    lhu $v0, 0x40($v0)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x140
    jr $ra
    nop
}
