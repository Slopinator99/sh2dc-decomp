/* CFLAGS: -O0 */
#include "version.h"
/* shGetJamesFootPos (src/Chacter/m3_play.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D1F00[];
void func_002BDB88(void);
asm void shGetJamesFootPos(void) {
    addiu $sp, $sp, V2001(-320, -288)
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    la $v0, D_002D1F00
#ifndef VERSION_2001
    addiu $a2, $sp, 0x100
    lq $a1, 0x0($v0)
    lq $a0, 0x10($v0)
    lq $v1, 0x20($v0)
    lq $v0, 0x30($v0)
    sq $a1, 0x0($a2)
    sq $a0, 0x10($a2)
    sq $v1, 0x20($a2)
    sq $v0, 0x30($a2)
    addiu $v0, $zero, 0x3
    .word 0x12220014 /* beq $s1, $v0, .L00113558 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x1222000E /* beq $s1, $v0, .L0011354C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x12220008 /* beq $s1, $v0, .L00113540 */
    nop
    .word 0x12200003 /* beqz $s1, .L00113534 */
    nop
    .word 0x1000000B /* b .L0011355C */
    nop
    addiu $a3, $zero, 0x1E
    .word 0x10000008 /* b .L0011355C */
    nop
    addiu $a3, $zero, 0x1A
#else
    addiu $a0, $sp, 0x100
    lq $v1, 0x0($v0)
    lq $v0, 0x10($v0)
    sq $v1, 0x0($a0)
    sq $v0, 0x10($a0)
#endif
    .word V2001(0x10000005, 0x12200004) /* b .L0011355C */
    nop
    addiu $a3, $zero, 0x1A
    .word 0x10000002 /* b .L0011355C */
    nop
    addiu $a3, $zero, V2001(0x16, 0x1E)
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    addiu $a2, $v0, 0x60
    addiu $a1, $sp, 0x80
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00113570 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $s0, 0xA0($v0)
    paddub $v1, $zero, $zero
    .word V2001(0x10000004, 0x10000003) /* b .L001135B8 */
    nop
    lw $s0, 0x0($s0)
    addiu $v1, $v1, 0x1
#ifndef VERSION_2001
    nop
#endif
    slt $v0, $v1, $a3
    nop
    nop
    .word V2001(0x1440FFF9, 0x1440FFFA) /* bnez $v0, .L001135AC */
    nop
    addiu $a2, $s0, 0x10
    addiu $a1, $sp, 0xC0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L001135D8 */
    nop
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $a0, $sp, 0x50
    addiu $v0, $s0, 0x40
    lq $t7, 0x0($v0)
#else
    addiu $a0, $sp, 0x50
    lq $t7, 0x40($s0)
#endif
    sq $t7, 0x0($a0)
    sw $zero, 0xF8($sp)
    sw $zero, 0xF4($sp)
    sw $zero, 0xF0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xFC($sp)
    addiu $a1, $sp, 0x80
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($s3)
    addiu $a0, $sp, 0x60
    sll $v0, $s1, 4
    addu $v0, $v0, $sp
    addiu $v0, $v0, 0x100
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
    addiu $a1, $sp, 0xC0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x130($s0)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x134($s0)
    lwc1 $f0, 0x64($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x138($s0)
    lwc1 $f0, 0x68($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lwc1 $f0, 0x13C($s0)
    swc1 $f0, 0x6C($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x60
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $a1, $sp, 0x70
    addiu $a0, $sp, 0x60
    addiu $v1, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s2)
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, V2001(0x140, 0x120)
    jr $ra
    nop
}
