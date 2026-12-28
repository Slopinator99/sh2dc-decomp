/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* clMakeWallHitCollectVector (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_004C5EC0[];
extern char D_004C5ED0[];
extern char D_004C5ED8[];
extern char D_004C5EE0[];
extern char D_004C5EF0[];
extern char D_004C5EF8[];
extern char D_004C5F00[];
void clCalcPlaneEquation(void);
void clAddWallCollectVector(void);
void shAngleRegulate(void);
void shAtan2(void);
void shGetFPS(void);
void func_002C1058(void);
void func_002C1DF0(void);
asm void clMakeWallHitCollectVector(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x70($sp)
    sq $s5, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s5, $a0, $zero
    paddub $s4, $a1, $zero
    mov.s $f20, $f12
    paddub $s3, $a2, $zero
    paddub $s2, $a3, $zero
    .word V2001(0x12400246, 0x12400248) /* beqz $s2, .L00137658 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x12420003 /* beq $s2, $v0, .L00136D58 */
    nop
    .word 0x10000008 /* b .L00136D74 */
    nop
    paddub $a0, $s4, $zero
    .word 0x3C02004C /* lui $v0, %hi(D_004C5ED0) */
    .word 0x24455ED0 /* addiu $a1, $v0, %lo(D_004C5ED0) */
    jal clAddWallCollectVector
    nop
    .word V2001(0x1000023A, 0x1000023C) /* b .L00137658 */
    nop
    paddub $s0, $zero, $zero
    .word 0x100000C3 /* b .L00137088 */
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $a0, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    addiu $v0, $zero, 0x3
    .word 0x106200B7 /* beq $v1, $v0, .L00137080 */
    nop
    la $v0, D_004C5EE0
    addu $v1, $v0, $a0
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    lw $a0, 0x0($v1)
    addiu $a1, $v0, 0x30
    jal clCalcPlaneEquation
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $a0, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    addiu $v1, $v0, 0x30
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    addiu $v0, $v0, 0x30
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    la $v0, D_004C5EF0
    addu $v1, $v0, $a0
    la $v0, D_004C5EF8
    addu $v0, $v0, $a0
    lwc1 $f12, 0x0($v1)
    lwc1 $f13, 0x0($v0)
    jal shAtan2
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5F00
    addu $v0, $v0, $v1
    swc1 $f0, 0x0($v0)
    lui $v0, (0x7F7FFFFF >> 16)
    ori $v0, $v0, (0x7F7FFFFF & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.eq.s $f0, $f20
    nop
    .word 0x45010081 /* bc1t .L00137080 */
    nop
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    addiu $v0, $zero, 0x2
    .word 0x1462004E /* bne $v1, $v0, .L00136FD0 */
    nop
    paddub $s1, $zero, $zero
    .word 0x10000047 /* b .L00136FC0 */
    nop
    .word 0x12110044 /* beq $s0, $s1, .L00136FBC */
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $a0, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    addiu $v0, $zero, 0x1
    .word 0x1462003A /* bne $v1, $v0, .L00136FBC */
    nop
    addiu $a1, $sp, 0x80
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    addiu $v1, $v0, 0x10
    addiu $v0, $s5, 0x20
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    addiu $v0, $s5, 0xE0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lwc1 $f12, 0x80($sp)
    lwc1 $f13, 0x88($sp)
    jal shAtan2
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5F00
    addu $v0, $v0, $v1
    lwc1 $f1, 0x0($v0)
    sub.s $f21, $f1, $f0
    mov.s $f12, $f21
    jal shAngleRegulate
    nop
    mov.s $f21, $f0
    lui $v0, (0x3FC6D3F2 >> 16)
    ori $v0, $v0, (0x3FC6D3F2 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000013 /* bc1f .L00136FBC */
    nop
    lui $v0, (0xBFC6D3F2 >> 16)
    ori $v0, $v0, (0xBFC6D3F2 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f21, $f0
    nop
    .word 0x4501000B /* bc1t .L00136FBC */
    nop
    addiu $a0, $zero, -1
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    sw $a0, 0x0($v0)
    .word 0x10000006 /* b .L00136FD0 */
    nop
    addiu $s1, $s1, 0x1
    slt $v0, $s1, $s2
    .word 0x1440FFB8 /* bnez $v0, .L00136EA8 */
    nop
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $a0, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    addiu $v0, $zero, -1
    .word 0x10620023 /* beq $v1, $v0, .L00137080 */
    nop
    la $v0, D_004C5F00
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    sub.s $f21, $f0, $f20
    mov.s $f12, $f21
    jal shAngleRegulate
    nop
    mov.s $f21, $f0
    lui $v0, (0x3FA78D36 >> 16)
    ori $v0, $v0, (0x3FA78D36 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000012 /* bc1f .L00137080 */
    nop
    lui $v0, (0xBFA78D36 >> 16)
    ori $v0, $v0, (0xBFA78D36 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f21, $f0
    nop
    .word 0x4501000A /* bc1t .L00137080 */
    nop
    addiu $a0, $zero, -1
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    sw $a0, 0x0($v0)
    nop
    addiu $s0, $s0, 0x1
    nop
    slt $v0, $s0, $s2
    .word 0x1440FF3C /* bnez $v0, .L00136D80 */
    nop
    paddub $s0, $zero, $zero
    .word 0x1000004B /* b .L001371C8 */
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    addiu $v0, $zero, 0x2
    .word 0x1462003F /* bne $v1, $v0, .L001371C0 */
    nop
    paddub $s1, $zero, $zero
    .word 0x10000038 /* b .L001371B0 */
    nop
    .word 0x12110034 /* beq $s0, $s1, .L001371A8 */
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $a0, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    addiu $v0, $zero, 0x1
    .word 0x1462002A /* bne $v1, $v0, .L001371A8 */
    nop
    la $v0, D_004C5F00
    addu $v0, $v0, $a0
    lwc1 $f1, 0x0($v0)
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5F00
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    sub.s $f0, $f1, $f0
    mov.s $f12, $f0
    jal shAngleRegulate
    nop
    lui $v0, (0x3D0EFA35 >> 16)
    ori $v0, $v0, (0x3D0EFA35 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000013 /* bc1f .L001371A8 */
    nop
    lui $v0, (0xBD0EFA35 >> 16)
    ori $v0, $v0, (0xBD0EFA35 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x4501000B /* bc1t .L001371A8 */
    nop
    addiu $a0, $zero, -1
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    sw $a0, 0x0($v0)
    .word 0x10000007 /* b .L001371C0 */
    nop
    addiu $s1, $s1, 0x1
    nop
    slt $v0, $s1, $s2
    .word 0x1440FFC7 /* bnez $v0, .L001370D4 */
    nop
    nop
    addiu $s0, $s0, 0x1
    nop
    slt $v0, $s0, $s2
    .word 0x1440FFB4 /* bnez $v0, .L001370A0 */
    nop
    lw $v1, 0x4($s5)
    lui $v0, (0x10000 >> 16)
    and $v0, $v1, $v0
    .word 0x1040000A /* beqz $v0, .L0013720C */
    nop
    jal shGetFPS
    nop
    mov.s $f12, $f0
    jal func_002C1DF0
    nop
    paddub $a0, $v0, $zero
    jal func_002C1058
    nop
    sw $v0, 0x104($s5)
    lw $v0, 0x104($s5)
    .word V2001(0x1040005F, 0x10400061) /* beqz $v0, .L00137390 */
    nop
    paddub $s0, $zero, $zero
    .word V2001(0x10000056, 0x10000058) /* b .L00137378 */
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $a0, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $a0
    lw $v1, 0x0($v0)
    addiu $v0, $zero, -1
    .word V2001(0x1062004A, 0x1062004C) /* beq $v1, $v0, .L00137370 */
    nop
    la $v0, D_004C5F00
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    sub.s $f21, $f0, $f20
    mov.s $f12, $f21
    jal shAngleRegulate
    nop
    mov.s $f21, $f0
    lui $v0, (0x3FC90FDB >> 16)
    ori $v0, $v0, (0x3FC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
#ifndef VERSION_2001
    .word 0x45000039 /* bc1f .L00137370 */
#else
    .word 0x4500003B /* bc1f 0x678 */
#endif
    nop
    lui $v0, (0xBFC90FDB >> 16)
    ori $v0, $v0, (0xBFC90FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f21, $f0
    nop
#ifndef VERSION_2001
    .word 0x45010031 /* bc1t .L00137370 */
#else
    .word 0x45010033 /* bc1t 0x678 */
#endif
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
#ifndef VERSION_2001
    addiu $v0, $v0, 0x10
#endif
    lwc1 $f21, V2001(0x0, 0x10)($v0)
    lwc1 $f8, V2001(0x8, 0x18)($v0)
    mula.s $f21, $f21
    madd.s $f21, $f8, $f8
    .word 0x46150544 /* c1 0x150544 */
#ifdef VERSION_2001
    nop
    nop
    nop
#endif
    jal shGetFPS
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f0, $f1, $f0
    nop
    nop
    c.lt.s $f0, $f21
    nop
    .word 0x45000019 /* bc1f .L00137370 */
    nop
    jal shGetFPS
    nop
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f0, $f1, $f0
    div.s $f21, $f0, $f21
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    addiu $a0, $v0, 0x10
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    addiu $v0, $v0, 0x10
    mfc1 $t7, $f21
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    nop
    addiu $s0, $s0, 0x1
    nop
    slt $v0, $s0, $s2
    .word V2001(0x1440FFA9, 0x1440FFA7) /* bnez $v0, .L00137224 */
    nop
    lw $v0, 0x104($s5)
    addiu $v0, $v0, -1
    sw $v0, 0x104($s5)
    lw $v1, 0x170($s5)
    addiu $v0, $zero, 0x1
    .word 0x10620004 /* beq $v1, $v0, .L001373AC */
    nop
    addiu $v0, $zero, 0x2
    .word 0x14620092 /* bne $v1, $v0, .L001375F0 */
    nop
    paddub $s0, $zero, $zero
    .word 0x1000008B /* b .L001375E0 */
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    addiu $v0, $zero, -1
    .word 0x1062007F /* beq $v1, $v0, .L001375D8 */
    nop
    addiu $s1, $s0, 0x1
    .word 0x10000078 /* b .L001375C8 */
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    lw $v1, 0x0($v0)
    addiu $v0, $zero, -1
    .word 0x1062006C /* beq $v1, $v0, .L001375C0 */
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5ED0
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mtc1 $zero, $f1
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45000009 /* bc1f .L00137468 */
    nop
    la $v0, D_004C5ED8
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    c.eq.s $f1, $f0
    nop
    .word 0x45010057 /* bc1t .L001375C0 */
    nop
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $v1, $v0, 4
    la $v0, D_004C5ED0
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mtc1 $zero, $f1
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x4500000A /* bc1f .L001374C0 */
    nop
    la $v0, D_004C5ED8
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    c.eq.s $f1, $f0
    nop
    .word 0x45010042 /* bc1t .L001375C0 */
    nop
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $a0, $v0, 4
    la $v0, D_004C5ED0
    addu $v1, $v0, $a0
    la $v0, D_004C5ED8
    addu $v0, $v0, $a0
    lwc1 $f12, 0x0($v1)
    lwc1 $f13, 0x0($v0)
    jal shAtan2
    nop
    mov.s $f21, $f0
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $a0, $v0, 4
    la $v0, D_004C5ED0
    addu $v1, $v0, $a0
    la $v0, D_004C5ED8
    addu $v0, $v0, $a0
    lwc1 $f12, 0x0($v1)
    lwc1 $f13, 0x0($v0)
    jal shAtan2
    nop
    sub.s $f21, $f21, $f0
    mov.s $f12, $f21
    jal shAngleRegulate
    nop
    mov.s $f21, $f0
    lui $v0, (0x40060A92 >> 16)
    ori $v0, $v0, (0x40060A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f21, $f0
    nop
    .word 0x45000009 /* bc1f .L00137580 */
    nop
    lui $v0, (0xC0060A92 >> 16)
    ori $v0, $v0, (0xC0060A92 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000011 /* bc1f .L001375C0 */
    nop
    addiu $a0, $zero, -2
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    sw $a0, 0x0($v0)
    sll $v0, $s1, 2
    addu $v0, $v0, $s1
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    sw $a0, 0x0($v0)
    nop
    addiu $s1, $s1, 0x1
    nop
    slt $v0, $s1, $s2
    .word 0x1440FF87 /* bnez $v0, .L001373EC */
    nop
    nop
    addiu $s0, $s0, 0x1
    nop
    addiu $v0, $s2, -1
    slt $v0, $s0, $v0
    .word 0x1440FF73 /* bnez $v0, .L001373B8 */
    nop
    paddub $s0, $zero, $zero
    .word 0x10000014 /* b .L00137648 */
    nop
    sll $v0, $s0, 2
    addu $v0, $v0, $s0
    sll $v1, $v0, 4
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    .word 0x04400009 /* bltz $v0, .L00137640 */
    nop
    la $v0, D_004C5EC0
    addu $v0, $v0, $v1
    paddub $a0, $s4, $zero
    addiu $a1, $v0, 0x10
    paddub $a2, $s3, $zero
    jal clAddWallCollectVector
    nop
    addiu $s0, $s0, 0x1
    nop
    slt $v0, $s0, $s2
    .word 0x1440FFEB /* bnez $v0, .L001375FC */
    nop
    nop
    addiu $v0, $zero, 0x1
    lq $ra, 0x70($sp)
    lq $s5, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
