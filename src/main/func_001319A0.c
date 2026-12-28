/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001281A0(void);
void ktVu0ApplyMatrixXYZ0(void);
void func_002BDC20(void);
void func_002BDC48(void);
void func_002BDDC0(void);
void func_002BDE38(void);
void func_002BDE48(void);
asm void func_001319A0(void) {
    addiu $sp, $sp, -208
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    jal func_001281A0
    nop
    paddub $s0, $v0, $zero
    paddub $s1, $zero, $zero
    .word 0x3C010065 /* lui $at, %hi(D_0064FD94) */
    .word 0x8C32FD94 /* lw $s2, %lo(D_0064FD94)($at) */
    addiu $a1, $s2, 0x20
    addiu $a0, $sp, 0x50
    addiu $a2, $s0, 0x20
    jal func_002BDDC0
    nop
    addiu $a0, $s0, 0x40
    addiu $a1, $sp, 0x50
    jal func_002BDC48
    nop
    lh $a0, 0x16($s0)
    addiu $v1, $zero, 0x2
    .word 0x1483001E /* bne $a0, $v1, .L00131A78 */
    nop
    addiu $v0, $sp, 0x80
    addiu $a0, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    vmove.xyzw $vf5, $vf4
    vmul.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lwc1 $f0, 0x80($sp)
    lwc1 $f1, 0x84($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x45000006 /* bc1f .L00131A48 */
    nop
    lwc1 $f0, 0x88($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x45010008 /* bc1t .L00131A64 */
    nop
    sw $zero, 0x54($sp)
    addiu $a0, $sp, 0x50
    paddub $a1, $a0, $zero
    jal func_002BDC48
    nop
    .word 0x10000006 /* b .L00131A78 */
    nop
    sw $zero, 0x58($sp)
    paddub $a1, $a0, $zero
    jal func_002BDC48
    nop
    addiu $s1, $zero, 0x1
#ifndef VERSION_2001
    addiu $a0, $s2, 0x20
    addiu $v1, $s0, 0x20
    lwc1 $f20, 0x0($a0)
    lwc1 $f8, 0x0($v1)
    lwc1 $f9, 0x4($a0)
#else
    lwc1 $f20, 0x20($s2)
    lwc1 $f8, 0x20($s0)
    lwc1 $f9, 0x24($s2)
#endif
    sub.s $f20, $f20, $f8
#ifndef VERSION_2001
    lwc1 $f10, 0x4($v1)
#else
    lwc1 $f10, 0x24($s0)
#endif
    mula.s $f20, $f20
#ifndef VERSION_2001
    lwc1 $f20, 0x8($a0)
    lwc1 $f8, 0x8($v1)
#else
    lwc1 $f20, 0x28($s2)
    lwc1 $f8, 0x28($s0)
#endif
    sub.s $f9, $f9, $f10
    sub.s $f20, $f20, $f8
    madda.s $f9, $f9
    madd.s $f20, $f20, $f20
    .word 0x46140504 /* c1 0x140504 */
    lwc1 $f1, 0x84($s0)
    lwc1 $f0, 0x80($s0)
    mul.s $f0, $f0, $f20
    add.s $f20, $f1, $f0
    mtc1 $zero, $f1
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    max.s $f20, $f20, $f1
#ifdef VERSION_2001
    nop
#endif
    min.s $f20, $f20, $f0
    lh $a0, 0x16($s0)
    addiu $v1, $zero, 0x2
    .word 0x1083000C /* beq $a0, $v1, .L00131B14 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10830003 /* beq $a0, $v1, .L00131AFC */
    nop
    .word V2001(0x10000029, 0x1000002C) /* b .L00131B9C */
    nop
    lw $v1, 0x1C($s0)
    addiu $a0, $sp, 0x60
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a0)
    .word V2001(0x10000024, 0x10000027) /* b .L00131BA0 */
    nop
    lw $s2, 0x1C($s0)
    addiu $a0, $sp, 0x70
    addiu $a1, $s2, 0x30
    jal func_002BDE38
    nop
    .word 0x12200004 /* beqz $s1, .L00131B3C */
    nop
    sw $zero, 0x78($sp)
    .word 0x10000002 /* b .L00131B40 */
    nop
    sw $zero, 0x74($sp)
    addiu $a0, $sp, 0x70
    paddub $a1, $a0, $zero
    jal func_002BDC48
    nop
    addiu $a0, $sp, 0x50
    addiu $a1, $sp, 0x70
    jal func_002BDC20
    nop
    lwc1 $f2, 0x8C($s0)
    lwc1 $f1, 0x88($s0)
    mul.s $f0, $f1, $f0
    add.s $f0, $f2, $f0
    mtc1 $zero, $f2
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f1
#ifdef VERSION_2001
    nop
#endif
    max.s $f0, $f0, $f2
#ifdef VERSION_2001
    nop
#endif
    min.s $f0, $f0, $f1
#ifdef VERSION_2001
    nop
#endif
    mul.s $f20, $f20, $f0
    addiu $v1, $sp, 0x60
    lq $t7, 0x0($s2)
    sq $t7, 0x0($v1)
    .word 0x10000002 /* b .L00131BA0 */
    nop
    mov.s $f20, $f1
    lui $v1, (0x3727C5AC >> 16)
    ori $v1, $v1, (0x3727C5AC & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f20, $f0
    nop
    .word 0x45000004 /* bc1f .L00131BCC */
    nop
    sw $zero, 0x0($s0)
    .word 0x10000014 /* b .L00131C18 */
    nop
    addiu $v0, $zero, 0x1
    sw $v0, 0x0($s0)
    addiu $v1, $s0, 0x60
    addiu $v0, $sp, 0x60
    mfc1 $t7, $f20
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, 0x90
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24456CD0 /* addiu $a1, $v0, %lo(D_010F6CD0) */
    jal func_002BDE48
    nop
    addiu $a0, $s0, 0x50
    addiu $a1, $sp, 0x90
    addiu $a2, $s0, 0x40
    jal ktVu0ApplyMatrixXYZ0
    nop
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xD0
    jr $ra
    nop
}
