/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enTYUSetPathV (src/Enemy/en_tyu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCalcAngleDifference(void);
void func_00149200(void);
void shAngleRegulate(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
asm void enTYUSetPathV(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x50($sp)
    sq $s2, 0x40($sp)
    sq $s1, 0x30($sp)
    sq $s0, 0x20($sp)
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    addiu $s0, $s2, 0x24
#ifndef VERSION_2001
    addiu $a0, $sp, 0x60
#else
    addiu $a1, $sp, 0x60
#endif
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
#ifndef VERSION_2001
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    lw $v0, 0x20($s2)
#else
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    lw $v0, 0x20($a0)
#endif
    addiu $s1, $v0, 0x30
#ifndef VERSION_2001
    paddub $a1, $a0, $zero
#else
    paddub $a0, $a1, $zero
#endif
    lwc1 $f12, 0x38($v0)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x60
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s1)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x60
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s1)
    jal shRotMatrixX
    nop
    addiu $a2, $sp, 0xB0
    sq $zero, 0x0($a2)
    lui $v0, (0x42700000 >> 16)
    sw $v0, 0xB4($sp)
    addiu $v0, $sp, 0x60
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a2)
    lw $v0, 0x20($s2)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0xA0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s2)
#ifndef VERSION_2001
    addiu $v0, $v0, 0x30
#endif
    lq $t7, V2001(0x0, 0x30)($v0)
    sq $t7, 0x0($a2)
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f12
    paddub $a0, $s2, $zero
    jal func_00149200
    nop
    mov.s $f20, $f0
    lwc1 $f21, 0x4($s0)
    mtc1 $zero, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000008 /* bc1f .L0016C200 */
    nop
    neg.s $f0, $f20
    swc1 $f0, 0x8($s0)
    sb $zero, 0xC($s0)
    sb $zero, 0xD($s0)
    paddub $v0, $zero, $zero
    .word 0x10000158 /* b .L0016C75C */
    nop
    swc1 $f20, 0x8($s0)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f20, $f0
    lb $s1, 0xC($s0)
    addiu $v0, $zero, -1
    .word 0x122200E8 /* beq $s1, $v0, .L0016C5C0 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1222005D /* beq $s1, $v0, .L0016C3A0 */
    nop
    .word 0x12200003 /* beqz $s1, .L0016C240 */
    nop
    .word 0x100000F3 /* b .L0016C608 */
    nop
    sb $v0, 0xC($s0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f22, $f0, $f21
    swc1 $f22, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mov.s $f23, $f0
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f24, $f21, $f0
    swc1 $f24, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45000008 /* bc1f .L0016C2DC */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010004 /* bc1t .L0016C2DC */
    nop
    mov.s $f21, $f22
    .word 0x1000011C /* b .L0016C748 */
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45010008 /* bc1t .L0016C310 */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000004 /* bc1f .L0016C310 */
    nop
    mov.s $f21, $f24
    .word 0x1000010F /* b .L0016C748 */
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45010016 /* bc1t .L0016C37C */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45010012 /* bc1t .L0016C37C */
    nop
    lb $v0, 0xD($s0)
    addiu $v0, $v0, 0x1
    sb $v0, 0xD($s0)
    dsll32 $v0, $v0, 24
    dsra32 $v0, $v0, 24
    slti $v0, $v0, 0x3
    .word 0x1440000A /* bnez $v0, .L0016C37C */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f21, $f0, $f21
    addiu $v0, $zero, -1
    sb $v0, 0xC($s0)
    .word 0x100000F4 /* b .L0016C748 */
    nop
    lui $v0, (0x3AE4C388 >> 16)
    ori $v0, $v0, (0x3AE4C388 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f21, $f21, $f0
    addiu $v0, $zero, 0x2
    sb $v0, 0xC($s0)
    .word 0x100000EB /* b .L0016C748 */
    nop
    lwc1 $f0, 0x0($s0)
    sub.s $f12, $f21, $f0
    jal shAngleRegulate
    nop
    mov.s $f24, $f0
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f24
    nop
    .word 0x45000004 /* bc1f .L0016C3D8 */
    nop
    lui $v0, (0x3C8EFA35 >> 16)
    ori $v0, $v0, (0x3C8EFA35 & 0xFFFF)
    mtc1 $v0, $f24
    abs.s $f1, $f24
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L0016C408 */
    nop
    mov.s $f22, $f21
    .word 0x10000018 /* b .L0016C464 */
    nop
    mtc1 $zero, $f2
    nop
    c.lt.s $f24, $f2
    nop
    .word 0x45000005 /* bc1f .L0016C430 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000007 /* b .L0016C448 */
    nop
    c.le.s $f24, $f2
    nop
    .word 0x45010003 /* bc1t .L0016C448 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0x0($s0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    add.s $f22, $f1, $f0
    swc1 $f22, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mov.s $f23, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f23, $f0
    nop
    .word 0x45000004 /* bc1f .L0016C4A8 */
    nop
    mov.s $f21, $f22
    .word 0x100000A9 /* b .L0016C748 */
    nop
    swc1 $f21, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4501009C /* bc1t .L0016C748 */
    nop
    c.lt.s $f23, $f0
    nop
    .word 0x45000003 /* bc1f .L0016C4F4 */
    nop
    mov.s $f22, $f21
    mov.s $f23, $f0
    mtc1 $zero, $f2
    nop
    c.lt.s $f24, $f2
    nop
    .word 0x45000005 /* bc1f .L0016C51C */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000007 /* b .L0016C534 */
    nop
    c.le.s $f24, $f2
    nop
    .word 0x45010003 /* bc1t .L0016C534 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    lwc1 $f1, 0x0($s0)
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    sub.s $f24, $f1, $f0
    swc1 $f24, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000004 /* bc1f .L0016C590 */
    nop
    mov.s $f21, $f24
    .word 0x1000006F /* b .L0016C748 */
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45000004 /* bc1f .L0016C5AC */
    nop
    mov.s $f21, $f22
    .word 0x10000068 /* b .L0016C748 */
    nop
    mov.s $f21, $f22
    addiu $v0, $zero, 0x2
    sb $v0, 0xC($s0)
    .word 0x10000063 /* b .L0016C748 */
    nop
    lwc1 $f21, 0x4($s0)
    mov.s $f12, $f21
    lwc1 $f13, 0x0($s0)
    jal enCalcAngleDifference
    nop
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000056 /* bc1f .L0016C748 */
    nop
    sb $zero, 0xD($s0)
    addiu $v0, $zero, 0x1
    sb $v0, 0xC($s0)
    .word 0x10000051 /* b .L0016C748 */
    nop
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
    add.s $f22, $f21, $f0
    swc1 $f22, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mov.s $f23, $f0
    lui $v0, (0x3E860A92 >> 16)
    ori $v0, $v0, (0x3E860A92 & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f0, $f1, $f0
    sub.s $f24, $f21, $f0
    swc1 $f24, 0xB4($sp)
    paddub $a0, $s2, $zero
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    mov.s $f12, $f20
    jal func_00149200
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x45000011 /* bc1f .L0016C6DC */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000009 /* bc1f .L0016C6CC */
    nop
    addiu $s1, $s1, 0x1
    slti $v0, $s1, 0x6
    .word 0x14400023 /* bnez $v0, .L0016C744 */
    nop
    mov.s $f21, $f22
    addiu $s1, $zero, 0x1
    .word 0x1000001F /* b .L0016C744 */
    nop
    mov.s $f21, $f22
    addiu $s1, $zero, 0x1
    .word 0x1000001B /* b .L0016C744 */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000005 /* bc1f .L0016C6FC */
    nop
    mov.s $f21, $f24
    addiu $s1, $zero, 0x1
    .word 0x10000013 /* b .L0016C744 */
    nop
    c.le.s $f23, $f0
    nop
    .word 0x45010004 /* bc1t .L0016C718 */
    nop
    mov.s $f21, $f22
    .word 0x10000002 /* b .L0016C71C */
    nop
    mov.s $f21, $f24
    addiu $s1, $s1, 0x1
    slti $v0, $s1, 0x6
    .word 0x14400007 /* bnez $v0, .L0016C744 */
    nop
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f21, $f0, $f21
    addiu $s1, $zero, -1
    sb $s1, 0xC($s0)
    mov.s $f12, $f21
    jal shAngleRegulate
    nop
    swc1 $f0, 0x4($s0)
    addiu $v0, $zero, 0x1
    lq $ra, 0x50($sp)
    lq $s2, 0x40($sp)
    lq $s1, 0x30($sp)
    lq $s0, 0x20($sp)
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
