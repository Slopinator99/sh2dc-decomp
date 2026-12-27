/* CFLAGS: -O0 */
#include "version.h"
/* MariaDamageMotionNo (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAngleRegulate(void);
void shAtan2(void);
asm void MariaDamageMotionNo(void) {
    addiu $sp, $sp, V2001(-432, -384)
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word 0x3C020037 /* lui $v0, %hi(D_00374318) */
    .word 0x24434318 /* addiu $v1, $v0, %lo(D_00374318) */
    addiu $v0, $sp, V2001(0x1AC, 0x17C)
    lwc1 $f0, 0x0($v1)
    swc1 $f0, 0x0($v0)
    .word 0x3C020037 /* lui $v0, %hi(D_00374320) */
#ifndef VERSION_2001
    .word 0x24454320 /* addiu $a1, $v0, %lo(D_00374320) */
    addiu $a0, $sp, 0x20
    addiu $v1, $zero, 0xF
    lq $v0, 0x0($a1)
    addiu $a1, $a1, 0x10
    addiu $v1, $v1, -1
    sq $v0, 0x0($a0)
    addiu $a0, $a0, 0x10
#elif defined(VERSION_PAL)
    .word 0x2446C010 /* addiu %lo(D_00374320) */
    addiu $a1, $sp, 0x20
    addiu $a0, $zero, 0x6
    lq $v1, 0x0($a2)
    lq $v0, 0x10($a2)
    addiu $a2, $a2, 0x20
    addiu $a0, $a0, -1
    sq $v1, 0x0($a1)
    sq $v0, 0x10($a1)
    addiu $a1, $a1, 0x20
#else
    .word 0x2446A0D0 /* addiu %lo(D_00374320) */
    addiu $a1, $sp, 0x20
    addiu $a0, $zero, 0x6
    lq $v1, 0x0($a2)
    lq $v0, 0x10($a2)
    addiu $a2, $a2, 0x20
    addiu $a0, $a0, -1
    sq $v1, 0x0($a1)
    sq $v0, 0x10($a1)
    addiu $a1, $a1, 0x20
#endif
    .word V2001(0x1C60FFFA, 0x1C80FFF8) /* bgtz $v1, .L0020C8A4 */
    nop
    .word 0x3C020037 /* lui $v0, %hi(D_00374410) */
    .word 0x24464410 /* addiu $a2, $v0, %lo(D_00374410) */
    addiu $a1, $sp, V2001(0x110, 0xE0)
    addiu $a0, $zero, 0x4
    lq $v1, 0x0($a2)
    lq $v0, 0x10($a2)
    addiu $a2, $a2, 0x20
    addiu $a0, $a0, -1
    sq $v1, 0x0($a1)
    sq $v0, 0x10($a1)
    addiu $a1, $a1, 0x20
    .word 0x1C80FFF8 /* bgtz $a0, .L0020C8D0 */
    nop
    lhu $v0, 0x130($s0)
    .word 0x1440000A /* bnez $v0, .L0020C924 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x34($v0)
    lwc1 $f0, 0xB8($v0)
    add.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    .word 0x1000000F /* b .L0020C95C */
    nop
    addiu $v1, $sp, V2001(0x190, 0x160)
    addiu $v0, $s0, 0x120
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    lwc1 $f12, V2001(0x198, 0x168)($sp)
    lwc1 $f13, V2001(0x190, 0x160)($sp)
    jal shAtan2
    nop
    lwc1 $f1, 0x34($s0)
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L0020C98C */
    nop
    .word 0x1000000B /* b .L0020C9B4 */
    nop
    lui $v0, (0xC0490FDB >> 16)
    ori $v0, $v0, (0xC0490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000003 /* bc1f .L0020C9B4 */
    nop
    .word 0x10000001 /* b .L0020C9B4 */
    nop
    lui $v0, (0xBFC90FDB >> 16)
    ori $v0, $v0, (0xBFC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000C /* bc1t .L0020CA00 */
    nop
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L0020CA00 */
    nop
    addiu $a0, $zero, 0x1
    .word 0x10000002 /* b .L0020CA04 */
    nop
    paddub $a0, $zero, $zero
    lhu $v0, 0x130($s0)
    .word 0x14400009 /* bnez $v0, .L0020CA30 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x3C01011C /* lui $at, %hi(D_011C1C97) */
    .word 0xA0221C97 /* sb $v0, %lo(D_011C1C97)($at) */
    sll $v0, $a0, 1
    addu $v0, $v0, $sp
    lhu $v0, V2001(0x1AC, 0x17C)($v0)
    .word 0x10000023 /* b .L0020CAB8 */
    nop
    slti $at, $v0, V2001(0x29, 0x23)
    .word 0x1020000D /* beqz $at, .L0020CA6C */
    nop
    addiu $v0, $v0, -1
    sll $v0, $v0, 3
    addu $v1, $v0, $sp
    .word 0x3C01011C /* lui $at, %hi(D_011C1C90) */
    .word 0x90221C90 /* lbu $v0, %lo(D_011C1C90)($at) */
    sll $v0, $v0, 2
    addu $v1, $v0, $v1
    sll $v0, $a0, 1
    addu $v0, $v0, $v1
    lhu $v0, 0x20($v0)
    .word 0x10000014 /* b .L0020CAB8 */
    nop
    addiu $v0, $v0, V2001(-42, -36)
    .word 0x3C01011C /* lui $at, %hi(D_011C1D78) */
    .word 0xAC221D78 /* sw $v0, %lo(D_011C1D78)($at) */
    .word 0x04400002 /* bltz $v0, .L0020CA84 */
    nop
    slti $at, $v0, 0x10
    .word 0x04800002 /* bltz $a0, .L0020CA90 */
    nop
    slti $at, $a0, 0x2
    sll $v0, $v0, 3
    addu $v1, $v0, $sp
    .word 0x3C01011C /* lui $at, %hi(D_011C1C90) */
    .word 0x90221C90 /* lbu $v0, %lo(D_011C1C90)($at) */
    sll $v0, $v0, 2
    addu $v1, $v0, $v1
    sll $v0, $a0, 1
    addu $v0, $v0, $v1
    lhu $v0, V2001(0x110, 0xE0)($v0)
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, V2001(0x1B0, 0x180)
    jr $ra
    nop
}
