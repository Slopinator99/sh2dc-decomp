/* CFLAGS: -O0 */
#include "version.h"
/* enMoveExec (src/Enemy/en_common.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_0058B300[];
void enSetRotFloor(void);
void enSetHitColumn(void);
void func_001490E0(void);
void enCheckForbiddenArea(void);
void shAngleRegulate(void);
void shRotVectorY(void);
void shGetDT(void);
asm void enMoveExec(void) {
    addiu $sp, $sp, V2001(-144, -128)
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    jal shGetDT
    nop
    lui $v0, (0x41F00000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f21, $f1, $f0
    lw $v0, 0x10($s0)
    andi $v0, $v0, 0x800
    .word 0x10400004 /* beqz $v0, .L001472E4 */
    nop
    paddub $a0, $s0, $zero
    jal enSetRotFloor
    nop
    lwc1 $f20, 0x74($s0)
    lw $v0, 0x20($s0)
    addiu $s1, $v0, 0x30
    lwc1 $f0, 0x30($v0)
    sub.s $f12, $f20, $f0
    jal shAngleRegulate
    nop
    lui $v0, (0x3DB2B8C2 >> 16)
    ori $v0, $v0, (0x3DB2B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f2, $f1, $f21
    neg.s $f1, $f2
    c.lt.s $f0, $f1
    nop
    .word 0x45000005 /* bc1f .L00147338 */
    nop
    lwc1 $f0, 0x0($s1)
    sub.s $f20, $f0, $f2
    .word 0x10000007 /* b .L00147350 */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010003 /* bc1t .L00147350 */
    nop
    lwc1 $f0, 0x0($s1)
    add.s $f20, $f0, $f2
    mov.s $f12, $f20
    jal shAngleRegulate
    nop
    swc1 $f0, 0x0($s1)
    lwc1 $f20, 0x78($s0)
    lw $v1, 0x20($s0)
    addiu $v0, $v1, 0x30
    addiu $s1, $v0, 0x8
    lwc1 $f0, 0x38($v1)
    sub.s $f12, $f20, $f0
    jal shAngleRegulate
    nop
    lui $v0, (0x3DB2B8C2 >> 16)
    ori $v0, $v0, (0x3DB2B8C2 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f2, $f1, $f21
    neg.s $f1, $f2
    c.lt.s $f0, $f1
    nop
    .word 0x45000005 /* bc1f .L001473B8 */
    nop
    lwc1 $f0, 0x0($s1)
    sub.s $f20, $f0, $f2
    .word 0x10000007 /* b .L001473D0 */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010003 /* bc1t .L001473D0 */
    nop
    lwc1 $f0, 0x0($s1)
    add.s $f20, $f0, $f2
    mov.s $f12, $f20
    jal shAngleRegulate
    nop
    swc1 $f0, 0x0($s1)
    lwc1 $f20, 0x7C($s0)
    lwc1 $f1, 0x80($s0)
    c.eq.s $f1, $f20
    nop
    .word 0x4501001B /* bc1t .L00147460 */
    nop
    sub.s $f2, $f1, $f20
    lui $v1, (0xC1C80000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f2, $f0
    nop
    .word 0x45000007 /* bc1f .L00147430 */
    nop
    lui $v1, (0x41C80000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f20, $f20, $f0
    .word 0x1000000C /* b .L0014745C */
    nop
    lui $v1, (0x41C80000 >> 16)
    mtc1 $v1, $f0
    nop
    c.le.s $f2, $f0
    nop
    .word 0x45010004 /* bc1t .L00147458 */
    nop
    add.s $f20, $f20, $f0
    .word 0x10000002 /* b .L0014745C */
    nop
    mov.s $f20, $f1
    swc1 $f20, 0x7C($s0)
    lwc1 $f3, 0x84($s0)
    lwc1 $f2, 0x88($s0)
    c.eq.s $f2, $f3
    nop
    .word 0x45010017 /* bc1t .L001474D0 */
    nop
    sub.s $f4, $f2, $f3
    lui $v1, (0x41A00000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f1, $f0, $f21
    neg.s $f0, $f1
    c.lt.s $f4, $f0
    nop
    .word 0x45000004 /* bc1f .L001474AC */
    nop
    sub.s $f3, $f3, $f1
    .word 0x10000009 /* b .L001474CC */
    nop
    c.le.s $f4, $f1
    nop
    .word 0x45010004 /* bc1t .L001474C8 */
    nop
    add.s $f3, $f3, $f1
    .word 0x10000002 /* b .L001474CC */
    nop
    mov.s $f3, $f2
    swc1 $f3, 0x84($s0)
    lwc1 $f0, 0x8C($s0)
    lwc1 $f3, 0x90($s0)
    c.eq.s $f3, $f0
    nop
    .word 0x45010017 /* bc1t .L00147540 */
    nop
    sub.s $f4, $f3, $f0
    lui $v1, (0x41A00000 >> 16)
    mtc1 $v1, $f1
    nop
    mul.s $f2, $f1, $f21
    neg.s $f1, $f2
    c.lt.s $f4, $f1
    nop
    .word 0x45000004 /* bc1f .L0014751C */
    nop
    sub.s $f0, $f0, $f2
    .word 0x10000009 /* b .L0014753C */
    nop
    c.le.s $f4, $f2
    nop
    .word 0x45010004 /* bc1t .L00147538 */
    nop
    add.s $f0, $f0, $f2
    .word 0x10000002 /* b .L0014753C */
    nop
    mov.s $f0, $f3
    swc1 $f0, 0x8C($s0)
    lwc1 $f22, 0x94($s0)
    lwc1 $f2, 0x98($s0)
    c.eq.s $f2, $f22
    nop
    .word 0x45010017 /* bc1t .L001475B0 */
    nop
    sub.s $f3, $f2, $f22
    lui $v1, (0x41A00000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f1, $f0, $f21
    neg.s $f0, $f1
    c.lt.s $f3, $f0
    nop
    .word 0x45000004 /* bc1f .L0014758C */
    nop
    sub.s $f22, $f22, $f1
    .word 0x10000009 /* b .L001475AC */
    nop
    c.le.s $f3, $f1
    nop
    .word 0x45010004 /* bc1t .L001475A8 */
    nop
    add.s $f22, $f22, $f1
    .word 0x10000002 /* b .L001475AC */
    nop
    mov.s $f22, $f2
    swc1 $f22, 0x94($s0)
    lw $v1, 0x20($s0)
    lw $v1, 0x170($v1)
    andi $v1, $v1, 0x2
    .word 0x1060000B /* beqz $v1, .L001475EC */
    nop
    lb $a0, 0x0($s0)
    addiu $v1, $zero, 0x7
    .word 0x10830007 /* beq $a0, $v1, .L001475EC */
    nop
    addiu $v1, $zero, 0xC
    .word 0x10830004 /* beq $a0, $v1, .L001475EC */
    nop
    addiu $v1, $zero, 0x5
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    .word 0x14830107 /* bne $a0, $v1, .L00147A0C */
#else
    .word 0x14830109 /* bne $a0, $v1, .L00147A0C */
#endif
#elif defined(VERSION_PAL)
    .word 0x148300E1 /* bne $a0, $v1, .L00147A0C */
#else
    .word 0x148300D4 /* bne $a0, $v1, .L00147A0C */
#endif
    nop
    lb $v1, 0x0($s0)
    addiu $v0, $zero, 0x7
    .word V2001A(0x1062000C, 0x1062000A) /* beq $v1, $v0, .L00147628 */
    nop
    addiu $v0, $zero, 0xA
    .word V2001A(0x10620009, 0x10620007) /* beq $v1, $v0, .L00147628 */
    nop
    addiu $v0, $zero, 0xF
    .word V2001A(0x10620006, 0x10620004) /* beq $v1, $v0, .L00147628 */
    nop
    lw $v0, 0x20($s0)
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    addiu $v1, $v0, 0x20
    addiu $v0, $v0, 0xE0
    lq $t7, 0x0($v1)
#else
    lq $t7, 0x20($v0)
#endif
    sq $t7, V2001A(0x0, 0xE0)($v0)
    jal shGetDT
    nop
    addiu $v1, $sp, 0x40
    addiu $v0, $s0, 0x40
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x64($s0)
    lwc1 $f0, 0x6C($s0)
    c.eq.s $f1, $f0
    nop
    .word 0x45000007 /* bc1f .L0014767C */
    nop
    lwc1 $f1, 0x68($s0)
    lwc1 $f0, 0x70($s0)
    c.eq.s $f1, $f0
    nop
    .word 0x4501001A /* bc1t .L001476E0 */
    nop
    addiu $a0, $sp, 0x50
    sq $zero, 0x0($a0)
    lwc1 $f1, 0x6C($s0)
    lwc1 $f0, 0x64($s0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x50($sp)
    lwc1 $f1, 0x70($s0)
    lwc1 $f0, 0x68($s0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x58($sp)
    lwc1 $f0, 0x64($s0)
    swc1 $f0, 0x6C($s0)
    lwc1 $f0, 0x68($s0)
    swc1 $f0, 0x70($s0)
    lw $v0, 0x20($s0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($v0)
    jal shRotVectorY
    nop
    addiu $v1, $sp, 0x40
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x60($s0)
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x4501001F /* bc1t .L00147774 */
    nop
    addiu $v1, $sp, 0x50
    sq $zero, 0x0($v1)
    lwc1 $f0, 0x58($s0)
    swc1 $f0, 0x50($sp)
    lwc1 $f0, 0x5C($s0)
    swc1 $f0, 0x58($sp)
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x60($s0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x60($s0)
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    lwc1 $f1, 0x60($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000002 /* bc1f .L00147774 */
    nop
    sw $zero, 0x60($s0)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $a0, $v0, 0x20
    mov.s $f12, $f20
    jal enCheckForbiddenArea
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
#else
    addiu $v0, $v0, 0x20
#endif
    addiu $a0, $sp, 0x50
#ifndef VERSION_2001
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
#else
    addiu $v1, $sp, 0x40
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
#endif
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f22, 0x0($a0)
    lwc1 $f8, 0x4($a0)
    lwc1 $f9, 0x8($a0)
    mula.s $f22, $f22
    madda.s $f8, $f8
    madd.s $f22, $f9, $f9
    .word 0x46160584 /* c1 0x160584 */
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    mtc1 $zero, $f0
    nop
    c.eq.s $f22, $f0
    nop
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    .word 0x45010081 /* bc1t 0x764 */
#else
    .word 0x45010082 /* bc1t .L001479FC */
#endif
#elif defined(VERSION_PAL)
    .word 0x4501005B /* bc1t 0x6cc */
#else
    .word 0x4501004E /* bc1t 0x698 */
#endif
    nop
    lw $v0, 0x10($s0)
    andi $v0, $v0, 0x18
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    .word 0x14400077 /* bnez $v0, .L001479E4 */
#else
    .word 0x14400078 /* bnez $v0, .L001479E4 */
#endif
#elif defined(VERSION_PAL)
    .word 0x14400052 /* bnez $v0, .L001479E4 */
#else
    .word 0x14400045 /* bnez $v0, .L001479E4 */
#endif
#ifndef VERSION_2001
    nop
    lb $v1, 0x0($s0)
    addiu $v0, $zero, 0x8
#ifdef VERSION_SAIGO
    .word 0x10620073 /* beq $v1, $v0, .L001479E4 */
#else
    .word 0x10620074 /* beq $v1, $v0, .L001479E4 */
#endif
#elif defined(VERSION_PAL)
#else
    nop
    .word 0x4614B000 /* add.s $f0,$f22,$f20 */
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    add.s $f0, $f22, $f0
#endif
    div.s $f0, $f0, $f22
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a1, $sp, 0x60
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    lw $v0, 0x20($s0)
    addiu $v0, $v0, 0x20
    addiu $a2, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
#ifndef VERSION_2001
    lwc1 $f0, 0x64($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x64($sp)
    lwc1 $f0, 0x74($sp)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x74($sp)
#endif
    paddub $a0, $s0, $zero
    jal func_001490E0
    nop
#ifndef VERSION_2001
    mtc1 $zero, $f1
    nop
    c.le.s $f0, $f1
    nop
#ifdef VERSION_SAIGO
    .word 0x45010040 /* bc1t 0x72c */
#else
    .word 0x45010041 /* bc1t .L001479C4 */
#endif
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f20
    add.s $f1, $f22, $f1
    c.le.s $f0, $f1
    nop
#ifdef VERSION_SAIGO
    .word 0x45000037 /* bc1f 0x72c */
#else
    .word 0x45000038 /* bc1f .L001479C4 */
#endif
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_SAIGO
    addiu $v0, $v0, 0x20
#endif
    addiu $a1, $sp, 0x70
#ifdef VERSION_SAIGO
    lq $t7, 0x20($v0)
#else
    lq $t7, 0x0($v0)
#endif
    sq $t7, 0x0($a1)
    lwc1 $f1, 0x74($sp)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    addiu $v1, $sp, 0x80
    la $v0, D_0058B300
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    paddub $a0, $s0, $zero
    addiu $a2, $sp, 0x60
    jal func_001490E0
    nop
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x4500002C /* bc1f .L001479FC */
#elif defined(VERSION_PAL)
    mtc1 $zero, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010028 /* bc1t 0x698 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f20
    add.s $f1, $f22, $f1
    c.le.s $f0, $f1
    nop
    .word 0x4500001F /* bc1f 0x698 */
#else
    .word 0x4614B040 /* add.s $f1,$f22,$f20 */
    c.lt.s $f0, $f1
    nop
    .word 0x4501001F /* bc1t 0x664 */
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    nop
#else
    add.s $f0, $f22, $f20
#endif
    nop
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x4601A043 /* div.s $f1,$f20,$f1 */
#else
    div.s $f1, $f20, $f0
#endif
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
#ifndef VERSION_2001
    addiu $v0, $sp, 0x50
#else
    addiu $v1, $sp, 0x50
#endif
    mfc1 $t7, $f0
#ifndef VERSION_2001
    lqc2 $vf4, 0x0($v0)
#else
    lqc2 $vf4, 0x0($v1)
#endif
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x80
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
#elif defined(VERSION_PAL)
    sqc2 $vf4, 0x0($v1)
    .word 0x3C020058 /* lui %hi(D_0058B300) */
    .word 0x24429300 /* addiu %lo(D_0058B300) */
    .word 0xD8440000 /* lqc2 $vf4, 0x0($2) */
    lqc2 $vf5, 0x0($v1)
#else
    sqc2 $vf4, 0x0($v1)
    .word 0x3C020057 /* lui %hi(D_0058B300) */
    .word 0x24422580 /* addiu %lo(D_0058B300) */
    .word 0xD8440000 /* lqc2 $vf4, 0x0($2) */
    lqc2 $vf5, 0x0($v1)
#endif
    vsub.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v0)
#else
    sqc2 $vf4, 0x0($v1)
#endif
    lwc1 $f0, 0x50($sp)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x20($v0)
    lwc1 $f0, 0x44($sp)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x24($v0)
    lwc1 $f0, 0x58($sp)
    lw $v0, 0x20($s0)
    swc1 $f0, 0x28($v0)
    .word V2001(0x1000000F, 0x1000000E) /* b .L001479FC */
    nop
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v1)
    .word V2001(0x10000007, 0x10000006) /* b .L001479FC */
    nop
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x40
    lqc2 $vf4, 0x0($v0)
#else
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v1)
#endif
    vmove.w $vf4, $vf0
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v1)
#else
    sqc2 $vf4, 0x0($v0)
#endif
    sq $zero, 0x40($s0)
    paddub $a0, $s0, $zero
    jal enSetHitColumn
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, V2001(0x90, 0x80)
    jr $ra
    nop
}
