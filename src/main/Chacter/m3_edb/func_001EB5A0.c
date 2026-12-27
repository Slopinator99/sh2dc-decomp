/* CFLAGS: -O0 */
#include "version.h"
/* shGetEnemyEDBAttackPos (src/Chacter/m3_edb.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_0036FC50[];
void func_002BDB88(void);
asm void shGetEnemyEDBAttackPos(void) {
    addiu $sp, $sp, -256
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    la $v1, D_0036FC50
    addiu $a1, $sp, 0xF0
    lq $v1, 0x0($v1)
    sq $v1, 0x0($a1)
    addiu $t1, $a0, 0x60
    addiu $t0, $sp, 0x70
    addiu $a2, $zero, 0x8
    lw $a1, 0x0($t1)
    lw $v1, 0x4($t1)
    addiu $t1, $t1, 0x8
    addiu $a2, $a2, -1
    sw $a1, 0x0($t0)
    sw $v1, 0x4($t0)
    addiu $t0, $t0, 0x8
    .word 0x1CC0FFF8 /* bgtz $a2, .L001EB5DC */
    nop
    lw $s0, 0xA0($a0)
    andi $a0, $a3, 0xFFFF
    addiu $v1, $zero, V2001(0x3B, 0x35)
    .word 0x10830075 /* beq $a0, $v1, .L001EB7E4 */
    nop
    addiu $v1, $zero, V2001(0x3A, 0x34)
    .word 0x10830003 /* beq $a0, $v1, .L001EB628 */
    nop
    .word 0x100000C9 /* b .L001EB948 */
    nop
    addiu $a0, $zero, 0x1F
    paddub $v1, $zero, $zero
    .word 0x10000003 /* b .L001EB640 */
    nop
    lw $s0, 0x0($s0)
    addiu $v1, $v1, 0x1
    slt $v0, $v1, $a0
    nop
    nop
    .word 0x1440FFFA /* bnez $v0, .L001EB638 */
    nop
    addiu $a2, $s0, 0x10
    addiu $a1, $sp, 0xB0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L001EB660 */
    nop
    sw $zero, 0xE0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xEC($sp)
    lui $v0, (0x43500000 >> 16)
    sw $v0, 0x40($sp)
    lui $v0, (0xC1D00000 >> 16)
    sw $v0, 0x44($sp)
    lui $v0, (0xC2880000 >> 16)
    sw $v0, 0x48($sp)
    sw $zero, 0x4C($sp)
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0xB0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s0)
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x40($sp)
    lwc1 $f1, 0x44($s0)
    lwc1 $f0, 0x44($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x44($sp)
    lwc1 $f1, 0x48($s0)
    lwc1 $f0, 0x48($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x48($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x4C($sp)
    addiu $a1, $sp, 0x70
    addiu $a2, $sp, 0x40
    paddub $a0, $s2, $zero
    jal func_002BDB88
    nop
    lui $v0, (0x43FF8000 >> 16)
    ori $v0, $v0, (0x43FF8000 & 0xFFFF)
    sw $v0, 0x50($sp)
    lui $v0, (0xC2800000 >> 16)
    sw $v0, 0x54($sp)
    lui $v0, (0xC2B00000 >> 16)
    sw $v0, 0x58($sp)
    sw $zero, 0x5C($sp)
    addiu $a0, $sp, 0x50
    addiu $a1, $sp, 0xB0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s0)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x44($s0)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x48($s0)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x5C($sp)
    addiu $a1, $sp, 0x70
    addiu $a2, $sp, 0x50
    paddub $a0, $s1, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x0($s1)
    lwc1 $f0, 0x0($s2)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x0($s1)
    lwc1 $f1, 0x4($s2)
    lwc1 $f0, 0x4($s1)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x4($s1)
    lwc1 $f1, 0x8($s2)
    lwc1 $f0, 0x8($s1)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x8($s1)
    lqc2 $vf4, 0x0($s1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s1)
    .word 0x1000005A /* b .L001EB948 */
    nop
    addiu $a0, $zero, 0x1B
    paddub $v1, $zero, $zero
    .word 0x10000004 /* b .L001EB800 */
    nop
    lw $s0, 0x0($s0)
    addiu $v1, $v1, 0x1
    nop
    slt $v0, $v1, $a0
    nop
    nop
    .word 0x1440FFF9 /* bnez $v0, .L001EB7F4 */
    nop
    addiu $a2, $s0, 0x10
    addiu $a1, $sp, 0xB0
    addiu $a0, $zero, 0x8
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L001EB820 */
    nop
    lwc1 $f0, 0x40($s0)
    swc1 $f0, 0x40($sp)
    lwc1 $f0, 0x44($s0)
    swc1 $f0, 0x44($sp)
    lwc1 $f0, 0x48($s0)
    swc1 $f0, 0x48($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x4C($sp)
    sw $zero, 0xE0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xEC($sp)
    addiu $a1, $sp, 0x70
    addiu $a0, $sp, 0x40
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($s2)
    addiu $a1, $sp, 0xB0
    addiu $a0, $sp, 0x50
    addiu $a2, $sp, 0xF0
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s0)
    lwc1 $f0, 0x50($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x44($s0)
    lwc1 $f0, 0x54($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    lwc1 $f1, 0x48($s0)
    lwc1 $f0, 0x58($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x5C($sp)
    addiu $a1, $sp, 0x70
    addiu $a0, $sp, 0x50
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x40($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x54($sp)
    lwc1 $f0, 0x44($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x48($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x68($sp)
    sw $zero, 0x6C($sp)
    addiu $v1, $sp, 0x60
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($s1)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x100
    jr $ra
    nop
}
