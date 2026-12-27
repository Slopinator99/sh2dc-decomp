/* CFLAGS: -O0 */
#include "version.h"
/* shGetEnemyPAPAttackPos (src/Chacter/m3_pap.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D19B0[];
void func_002BDB88(void);
asm void shGetEnemyPAPAttackPos(void) {
    addiu $sp, $sp, -288
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a1, $zero
    paddub $s2, $a2, $zero
    paddub $s1, $a3, $zero
    la $v0, D_002D19B0
    addiu $a1, $sp, 0x100
    lq $v1, 0x0($v0)
    lq $v0, 0x10($v0)
    sq $v1, 0x0($a1)
    sq $v0, 0x10($a1)
    addiu $a3, $a0, 0x60
    addiu $a2, $sp, 0x80
    addiu $a1, $zero, 0x8
    lw $v1, 0x0($a3)
    lw $v0, 0x4($a3)
    addiu $a3, $a3, 0x8
    addiu $a1, $a1, -1
    sw $v1, 0x0($a2)
    sw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    .word 0x1CA0FFF8 /* bgtz $a1, .L001073DC */
    nop
    lw $s0, 0xA0($a0)
    addiu $a0, $zero, 0xE
    paddub $v1, $zero, $zero
    .word 0x10000004 /* b .L00107420 */
    nop
    lw $s0, 0x0($s0)
    addiu $v1, $v1, 0x1
    nop
    slt $v0, $v1, $a0
    nop
    nop
    .word 0x1440FFF9 /* bnez $v0, .L00107414 */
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
    .word 0x1C80FFF8 /* bgtz $a0, .L00107440 */
    nop
    lwc1 $f0, 0x40($s0)
    swc1 $f0, 0x50($sp)
    lwc1 $f0, 0x44($s0)
    swc1 $f0, 0x54($sp)
    lwc1 $f0, 0x48($s0)
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x5C($sp)
    sw $zero, 0xF8($sp)
    sw $zero, 0xF4($sp)
    sw $zero, 0xF0($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xFC($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x50
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($s3)
    andi $v1, $s1, 0xFFFF
    addiu $v0, $zero, V2001(0x3F, 0x39)
    .word 0x14620008 /* bne $v1, $v0, .L001074E4 */
    nop
    addiu $a1, $sp, 0xC0
    addiu $a0, $sp, 0x60
    addiu $a2, $sp, 0x100
    jal func_002BDB88
    nop
    .word 0x10000006 /* b .L001074F8 */
    nop
    addiu $a1, $sp, 0xC0
    addiu $a0, $sp, 0x60
    addiu $a2, $sp, 0x110
    jal func_002BDB88
    nop
    lwc1 $f1, 0x40($s0)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x60($sp)
    lwc1 $f1, 0x44($s0)
    lwc1 $f0, 0x64($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    lwc1 $f1, 0x48($s0)
    lwc1 $f0, 0x68($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x68($sp)
    lwc1 $f0, 0x4C($s0)
    swc1 $f0, 0x6C($sp)
    addiu $a1, $sp, 0x80
    addiu $a0, $sp, 0x60
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    lwc1 $f1, 0x60($sp)
    lwc1 $f0, 0x50($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    lwc1 $f1, 0x64($sp)
    lwc1 $f0, 0x54($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    lwc1 $f1, 0x68($sp)
    lwc1 $f0, 0x58($sp)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x78($sp)
    sw $zero, 0x7C($sp)
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v1)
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
    addiu $sp, $sp, 0x120
    jr $ra
    nop
}
