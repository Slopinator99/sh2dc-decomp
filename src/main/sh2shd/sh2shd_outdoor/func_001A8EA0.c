/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* sh2shd_renew_outdoor_man (src/sh2shd/sh2shd_outdoor.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_002BDB88(void);
void func_002BDCD0(void);
asm void sh2shd_renew_outdoor_man(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a2, $zero
    paddub $s0, $zero, $zero
    .word 0x1000006D /* b .L001A9080 */
    nop
    lw $v1, 0x44($s3)
    sll $v0, $s0, 3
    subu $v0, $v0, $s0
    sll $v0, $v0, 4
    addu $v0, $v0, $v1
    lw $v0, 0x64($v0)
    addiu $a2, $v0, 0x60
    addiu $a1, $sp, 0x90
    addiu $a0, $zero, 0x4
    nop
    lh $v1, 0x0($a2)
    lh $v0, 0x2($a2)
    addiu $a2, $a2, 0x4
    addiu $a0, $a0, -1
    sh $v1, 0x0($a1)
    sh $v0, 0x2($a1)
    addiu $a1, $a1, 0x4
    .word 0x1C80FFF8 /* bgtz $a0, .L001A8EF8 */
    nop
    sll $v0, $s0, 3
    subu $v0, $v0, $s0
    sll $v1, $v0, 4
    lw $v0, 0x44($s3)
    addu $a1, $v0, $v1
    addiu $a0, $sp, 0x50
    jal func_002BDCD0
    nop
    sll $v0, $s0, 3
    subu $v0, $v0, $s0
    sll $v1, $v0, 4
    lw $v0, 0x44($s3)
    addu $v0, $v0, $v1
    addiu $a0, $v0, 0x40
    addiu $a1, $sp, 0x50
    paddub $a2, $s2, $zero
    jal func_002BDB88
    nop
    lh $a0, 0x92($sp)
    addiu $v1, $zero, 0x3
    .word 0x14830019 /* bne $a0, $v1, .L001A8FD4 */
    nop
    lwc1 $f1, 0x4($s1)
    lui $a1, (0x45FA0000 >> 16)
    mtc1 $a1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000009 /* bc1f .L001A8FB4 */
    nop
    lw $a0, 0x44($s3)
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 4
    addu $v1, $v1, $a0
    sw $a1, 0x50($v1)
    .word 0x1000002C /* b .L001A9060 */
    nop
    lw $a0, 0x44($s3)
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 4
    addu $v1, $v1, $a0
    swc1 $f1, 0x50($v1)
    .word 0x10000024 /* b .L001A9060 */
    nop
    addiu $v1, $zero, 0x4
    .word 0x1483001A /* bne $a0, $v1, .L001A9044 */
    nop
    lwc1 $f1, 0x4($s1)
    lui $v1, (0x461C4000 >> 16)
    ori $a1, $v1, (0x461C4000 & 0xFFFF)
    mtc1 $a1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000009 /* bc1f .L001A9024 */
    nop
    lw $a0, 0x44($s3)
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 4
    addu $v1, $v1, $a0
    sw $a1, 0x50($v1)
    .word 0x10000010 /* b .L001A9060 */
    nop
    lw $a0, 0x44($s3)
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 4
    addu $v1, $v1, $a0
    swc1 $f1, 0x50($v1)
    .word 0x10000008 /* b .L001A9060 */
    nop
    lwc1 $f0, 0x4($s1)
    lw $a0, 0x44($s3)
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 4
    addu $v1, $v1, $a0
    swc1 $f0, 0x50($v1)
    lh $a1, 0x2($s1)
    lw $a0, 0x44($s3)
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 4
    addu $v1, $v1, $a0
    sw $a1, 0x54($v1)
    addiu $s0, $s0, 0x1
    lbu $v1, 0x4($s3)
    slt $v1, $s0, $v1
    .word 0x1460FF91 /* bnez $v1, .L001A8ED0 */
    nop
    addiu $a0, $sp, 0xA0
#ifndef VERSION_2001
    addiu $v1, $s3, 0x20
    lq $t7, 0x0($v1)
#else
    lq $t7, 0x20($s3)
#endif
    sq $t7, 0x0($a0)
    sw $zero, 0xA4($sp)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lui $v1, (0x43960000 >> 16)
    mtc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    addiu $v1, $s3, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lq $t7, 0x0($a0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x10($s3)
#endif
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
