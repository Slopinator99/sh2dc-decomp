/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcSetNearRoadAryByCharaPos (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAngleRegulate(void);
void shAtan2(void);
void shRotMatrixY(void);
void vcRetRoadUsePriority(void);
void vcGetXZSumDistFromLimArea(void);
void vcTransRotRoadArea(void);
asm void vcSetNearRoadAryByCharaPos(void) {
    addiu $sp, $sp, -400
    sq $ra, 0x80($sp)
    sq $s4, 0x70($sp)
    sq $s3, 0x60($sp)
    sq $s2, 0x50($sp)
    sq $s1, 0x40($sp)
    sq $s0, 0x30($sp)
    swc1 $f30, 0x28($sp)
    swc1 $f29, 0x24($sp)
    swc1 $f28, 0x20($sp)
    swc1 $f27, 0x1C($sp)
    swc1 $f26, 0x18($sp)
    swc1 $f25, 0x14($sp)
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    mov.s $f30, $f12
    paddub $s2, $a2, $zero
    addiu $v1, $sp, 0x90
    sqc2 $vf0, 0x0($v1)
    lui $at, (0x10000 >> 16)
    addu $at, $a0, $at
    sw $zero, -21984($at)
    .word V2001(0x1000017E, 0x1000017A) /* b .L0019E9E8 */
    nop
    .word V2001(0x10000178, 0x10000174) /* b .L0019E9D8 */
    nop
    .word 0x12400007 /* beqz $s2, .L0019E41C */
    nop
    lw $v1, 0x44($s0)
    andi $v1, $v1, 0x20
    .word V2001(0x14600170, 0x1460016C) /* bnez $v1, .L0019E9D0 */
    nop
    .word 0x10000006 /* b .L0019E430 */
    nop
    lw $v1, 0x44($s0)
    andi $v1, $v1, 0x40
    .word V2001(0x1460016A, 0x14600166) /* bnez $v1, .L0019E9D0 */
    nop
    nop
    lwc1 $f1, 0x20($s0)
    lwc1 $f0, 0x28($s0)
    sub.s $f13, $f1, $f0
    lwc1 $f1, 0x24($s0)
    lwc1 $f0, 0x2C($s0)
    sub.s $f12, $f1, $f0
    jal shAtan2
    nop
    mov.s $f20, $f0
    addiu $v0, $sp, 0xF0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    neg.s $f12, $f20
    jal shAngleRegulate
    nop
    addiu $a0, $sp, 0xF0
    paddub $a1, $a0, $zero
    mov.s $f12, $f0
    jal shRotMatrixY
    nop
    lwc1 $f0, 0x28($s0)
    swc1 $f0, 0x120($sp)
    lwc1 $f0, 0x2C($s0)
    swc1 $f0, 0x128($sp)
    lwc1 $f0, 0x20($s0)
    swc1 $f0, 0x90($sp)
    lwc1 $f0, 0x24($s0)
    swc1 $f0, 0x98($sp)
    addiu $a0, $sp, 0x170
    addiu $a1, $sp, 0xF0
    addiu $a2, $sp, 0x90
    jal vcTransRotRoadArea
    nop
    lwc1 $f0, 0x30($s0)
    swc1 $f0, 0x90($sp)
    lwc1 $f0, 0x34($s0)
    swc1 $f0, 0x98($sp)
    addiu $a0, $sp, 0x180
    addiu $a1, $sp, 0xF0
    addiu $a2, $sp, 0x90
    jal vcTransRotRoadArea
    nop
    lwc1 $f1, 0x170($sp)
    lwc1 $f0, 0x180($sp)
    c.le.s $f1, $f0
    nop
    .word 0x45010005 /* bc1t .L0019E51C */
    nop
    swc1 $f0, 0xB0($sp)
    swc1 $f1, 0xB4($sp)
    .word 0x10000004 /* b .L0019E528 */
    nop
    swc1 $f1, 0xB0($sp)
    swc1 $f0, 0xB4($sp)
    nop
    lwc1 $f1, 0x178($sp)
    lwc1 $f0, 0x188($sp)
    c.le.s $f1, $f0
    nop
    .word 0x45010005 /* bc1t .L0019E550 */
    nop
    swc1 $f0, 0xB8($sp)
    swc1 $f1, 0xBC($sp)
    .word 0x10000003 /* b .L0019E558 */
    nop
    swc1 $f1, 0xB8($sp)
    swc1 $f0, 0xBC($sp)
    lwc1 $f1, 0x0($s0)
    lwc1 $f0, 0x8($s0)
    sub.s $f13, $f1, $f0
    lwc1 $f1, 0x4($s0)
    lwc1 $f0, 0xC($s0)
    sub.s $f12, $f1, $f0
    jal shAtan2
    nop
    mov.s $f21, $f0
    addiu $v0, $sp, 0x130
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    neg.s $f12, $f21
    jal shAngleRegulate
    nop
    addiu $a0, $sp, 0x130
    paddub $a1, $a0, $zero
    mov.s $f12, $f0
    jal shRotMatrixY
    nop
    lwc1 $f0, 0x8($s0)
    swc1 $f0, 0x160($sp)
    lwc1 $f0, 0xC($s0)
    swc1 $f0, 0x168($sp)
    lwc1 $f0, 0x0($s0)
    swc1 $f0, 0x90($sp)
    lwc1 $f0, 0x4($s0)
    swc1 $f0, 0x98($sp)
    addiu $a0, $sp, 0x170
    addiu $a1, $sp, 0x130
    addiu $a2, $sp, 0x90
    jal vcTransRotRoadArea
    nop
    lwc1 $f0, 0x10($s0)
    swc1 $f0, 0x90($sp)
    lwc1 $f0, 0x14($s0)
    swc1 $f0, 0x98($sp)
    addiu $a0, $sp, 0x180
    addiu $a1, $sp, 0x130
    addiu $a2, $sp, 0x90
    jal vcTransRotRoadArea
    nop
    lwc1 $f1, 0x170($sp)
    lwc1 $f0, 0x180($sp)
    c.le.s $f1, $f0
    nop
    .word 0x45010005 /* bc1t .L0019E644 */
    nop
    swc1 $f0, 0xD0($sp)
    swc1 $f1, 0xD4($sp)
    .word 0x10000004 /* b .L0019E650 */
    nop
    swc1 $f1, 0xD0($sp)
    swc1 $f0, 0xD4($sp)
    nop
    lwc1 $f1, 0x178($sp)
    lwc1 $f0, 0x188($sp)
    c.le.s $f1, $f0
    nop
    .word 0x45010005 /* bc1t .L0019E678 */
    nop
    swc1 $f0, 0xD8($sp)
    swc1 $f1, 0xDC($sp)
    .word 0x10000003 /* b .L0019E680 */
    nop
    swc1 $f1, 0xD8($sp)
    swc1 $f0, 0xDC($sp)
    lwc1 $f0, 0x1A0($s4)
    swc1 $f0, 0x90($sp)
    lwc1 $f0, 0x1A8($s4)
    swc1 $f0, 0x98($sp)
    addiu $a0, $sp, 0xA0
    addiu $a1, $sp, 0x130
    addiu $a2, $sp, 0x90
    jal vcTransRotRoadArea
    nop
    lwc1 $f0, 0xA0($sp)
    sub.s $f1, $f0, $f30
    add.s $f2, $f0, $f30
    lwc1 $f0, 0xA8($sp)
    sub.s $f3, $f0, $f30
    add.s $f0, $f0, $f30
    lwc1 $f26, 0xB0($sp)
    lwc1 $f27, 0xB4($sp)
    lwc1 $f28, 0xB8($sp)
    lwc1 $f29, 0xBC($sp)
    lwc1 $f22, 0xD0($sp)
    lwc1 $f23, 0xD4($sp)
    lwc1 $f24, 0xD8($sp)
    lwc1 $f25, 0xDC($sp)
    c.le.s $f22, $f2
    nop
    .word 0x4500000E /* bc1f .L0019E720 */
    nop
    c.lt.s $f23, $f1
    nop
    .word 0x4501000A /* bc1t .L0019E720 */
    nop
    c.le.s $f24, $f0
    nop
    .word 0x45000006 /* bc1f .L0019E720 */
    nop
    c.lt.s $f25, $f3
    nop
    .word 0x45000012 /* bc1f .L0019E760 */
    nop
    nop
    c.le.s $f26, $f2
    nop
#ifndef VERSION_2001
    .word 0x450000A9 /* bc1f .L0019E9D0 */
#else
    .word 0x450000A5 /* bc1f 0x640 */
#endif
    nop
    c.lt.s $f27, $f1
    nop
#ifndef VERSION_2001
    .word 0x450100A5 /* bc1t .L0019E9D0 */
#else
    .word 0x450100A1 /* bc1t 0x640 */
#endif
    nop
    c.le.s $f28, $f0
    nop
#ifndef VERSION_2001
    .word 0x450000A1 /* bc1f .L0019E9D0 */
#else
    .word 0x4500009D /* bc1f 0x640 */
#endif
    nop
    c.lt.s $f29, $f3
    nop
#ifndef VERSION_2001
    .word 0x4501009D /* bc1t .L0019E9D0 */
#else
    .word 0x45010099 /* bc1t 0x640 */
#endif
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s4, $at
    lw $v1, -21984($at)
    sll $v0, $v1, 3
    subu $v1, $v0, $v1
    sll $v0, $v1, 2
    subu $v0, $v0, $v1
    sll $v0, $v0, 4
    addu $v0, $s4, $v0
    addiu $s1, $v0, 0x220
    sw $s0, 0x220($v0)
    lw $v0, 0x220($v0)
    lw $v0, 0x44($v0)
    andi $a2, $v0, 0x80
    addiu $a0, $s1, 0x10
    addiu $a1, $s1, 0x14
    lwc1 $f12, 0xA0($sp)
    lwc1 $f13, 0xA8($sp)
    mov.s $f14, $f22
    mov.s $f15, $f23
    mov.s $f16, $f24
    mov.s $f17, $f25
    jal vcGetXZSumDistFromLimArea
    nop
    swc1 $f0, 0xC($s1)
    lwc1 $f2, 0x40($s1)
    lwc1 $f1, 0x1A4($s4)
    c.lt.s $f2, $f1
    nop
    .word 0x45000005 /* bc1f .L0019E7EC */
    nop
    sub.s $f1, $f1, $f2
    abs.s $f1, $f1
    .word 0x1000000C /* b .L0019E818 */
    nop
    lwc1 $f0, 0x44($s1)
    c.le.s $f0, $f1
    nop
    .word 0x45010005 /* bc1t .L0019E810 */
    nop
    sub.s $f1, $f2, $f1
    abs.s $f1, $f1
    .word 0x10000003 /* b .L0019E818 */
    nop
    mtc1 $zero, $f1
    nop
    lwc1 $f0, 0xC($s1)
    add.s $f0, $f0, $f1
    swc1 $f0, 0xC($s1)
    lw $v0, 0x5C($s0)
    sw $v0, 0x4($s1)
    lbu $a0, 0x4C($s0)
    jal vcRetRoadUsePriority
    nop
    sw $v0, 0x8($s1)
    swc1 $f26, 0x18($s1)
    swc1 $f27, 0x1C($s1)
    swc1 $f28, 0x20($s1)
    swc1 $f29, 0x24($s1)
    swc1 $f22, 0x30($s1)
    swc1 $f23, 0x34($s1)
    swc1 $f24, 0x38($s1)
    swc1 $f25, 0x3C($s1)
    lwc1 $f0, 0x18($s0)
    swc1 $f0, 0x40($s1)
    lwc1 $f0, 0x1C($s0)
    swc1 $f0, 0x44($s1)
    lwc1 $f0, 0x38($s0)
    swc1 $f0, 0x28($s1)
    lwc1 $f0, 0x3C($s0)
    swc1 $f0, 0x2C($s1)
#ifndef VERSION_2001
    addiu $v0, $s1, 0x50
#elif defined(VERSION_PAL)
    addiu $a0, $sp, 0xF0
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
    sq $t6, 0x50($s1)
    sq $t7, 0x60($s1)
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
    sq $t6, 0x70($s1)
    sq $t7, 0x80($s1)
    .word 0x4BE0016C /* vsub.xyzw $vf5xyzw,$vf0xyzw,$vf0xyzw */
    .word 0x4BE001AC /* vsub.xyzw $vf6xyzw,$vf0xyzw,$vf0xyzw */
    .word 0x4BE4033D /* vmr32.xyzw $vf4xyzw,$vf0xyzw */
    .word 0x4A800143 /* vaddw.y $vf5y,$vf0y,$vf0w */
    .word 0x4B000183 /* vaddw.x $vf6x,$vf0x,$vf0w */
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    .word 0x4600A306 /* mov.s $f12,$f20 */
    .word 0x0C05C9B0 /* jal func_00175640 */
    nop
    lwc1 $f0, 0x28($s0)
    .word 0x46000007 /* neg.s $f0,$f0 */
    swc1 $f0, 0x120($sp)
    lwc1 $f0, 0x2C($s0)
    .word 0x46000007 /* neg.s $f0,$f0 */
    swc1 $f0, 0x128($sp)
    addiu $v0, $sp, 0xF0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x90($s1)
    sq $t7, 0xA0($s1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0xB0($s1)
    sq $t7, 0xC0($s1)
#else
    addiu $a0, $sp, 0xF0
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
    sq $t6, 0x50($s1)
    sq $t7, 0x60($s1)
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
    sq $t6, 0x70($s1)
    sq $t7, 0x80($s1)
    .word 0x4BE0016C /* vsub.xyzw $vf5xyzw,$vf0xyzw,$vf0xyzw */
    .word 0x4BE001AC /* vsub.xyzw $vf6xyzw,$vf0xyzw,$vf0xyzw */
    .word 0x4BE4033D /* vmr32.xyzw $vf4xyzw,$vf0xyzw */
    .word 0x4A800143 /* vaddw.y $vf5y,$vf0y,$vf0w */
    .word 0x4B000183 /* vaddw.x $vf6x,$vf0x,$vf0w */
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    .word 0x4600A306 /* mov.s $f12,$f20 */
    .word 0x0C05CE18 /* jal func_00175640 */
    nop
    lwc1 $f0, 0x28($s0)
    .word 0x46000007 /* neg.s $f0,$f0 */
    swc1 $f0, 0x120($sp)
    lwc1 $f0, 0x2C($s0)
    .word 0x46000007 /* neg.s $f0,$f0 */
    swc1 $f0, 0x128($sp)
    addiu $v0, $sp, 0xF0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x90($s1)
    sq $t7, 0xA0($s1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0xB0($s1)
    sq $t7, 0xC0($s1)
#endif
    addiu $a0, $sp, V2001(0xF0, 0x130)
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
#ifndef VERSION_2001
    sq $t6, 0x0($v0)
    sq $t7, 0x10($v0)
#else
    sq $t6, 0xD0($s1)
    sq $t7, 0xE0($s1)
#endif
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
#ifndef VERSION_2001
    sq $t6, 0x20($v0)
    sq $t7, 0x30($v0)
#else
    sq $t6, 0xF0($s1)
    sq $t7, 0x100($s1)
#endif
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
#ifndef VERSION_2001
    mov.s $f12, $f20
#else
    .word 0x4600AB06 /* mov.s $f12,$f21 */
#endif
    jal shRotMatrixY
    nop
    lwc1 $f0, V2001(0x28, 0x8)($s0)
    neg.s $f0, $f0
    swc1 $f0, V2001(0x120, 0x160)($sp)
    lwc1 $f0, V2001(0x2C, 0xC)($s0)
    neg.s $f0, $f0
    swc1 $f0, V2001(0x128, 0x168)($sp)
#ifndef VERSION_2001
    addiu $v1, $s1, 0x90
    addiu $v0, $sp, 0xF0
    lq $t6, 0x0($v0)
    lq $t7, 0x10($v0)
    sq $t6, 0x0($v1)
    sq $t7, 0x10($v1)
    lq $t6, 0x20($v0)
    lq $t7, 0x30($v0)
    sq $t6, 0x20($v1)
    sq $t7, 0x30($v1)
    addiu $v0, $s1, 0xD0
    addiu $a0, $sp, 0x130
    lq $t6, 0x0($a0)
    lq $t7, 0x10($a0)
    sq $t6, 0x0($v0)
    sq $t7, 0x10($v0)
    lq $t6, 0x20($a0)
    lq $t7, 0x30($a0)
    sq $t6, 0x20($v0)
    sq $t7, 0x30($v0)
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    mov.s $f12, $f21
    jal shRotMatrixY
    nop
    lwc1 $f0, 0x8($s0)
    neg.s $f0, $f0
    swc1 $f0, 0x160($sp)
    lwc1 $f0, 0xC($s0)
    neg.s $f0, $f0
    swc1 $f0, 0x168($sp)
    addiu $a0, $s1, 0x110
#endif
    addiu $v1, $sp, 0x130
    lq $t6, 0x0($v1)
    lq $t7, 0x10($v1)
#ifndef VERSION_2001
    sq $t6, 0x0($a0)
    sq $t7, 0x10($a0)
#else
    sq $t6, 0x110($s1)
    sq $t7, 0x120($s1)
#endif
    lq $t6, 0x20($v1)
    lq $t7, 0x30($v1)
#ifndef VERSION_2001
    sq $t6, 0x20($a0)
    sq $t7, 0x30($a0)
#else
    sq $t6, 0x130($s1)
    sq $t7, 0x140($s1)
#endif
    lui $at, (0x10000 >> 16)
    addu $at, $s4, $at
    lw $v1, -21984($at)
    addiu $v1, $v1, 0x1
    lui $at, (0x10000 >> 16)
    addu $at, $s4, $at
    sw $v1, -21984($at)
    addiu $s0, $s0, 0x80
    nop
    lw $v1, 0x44($s0)
    andi $v1, $v1, 0x1
    .word V2001(0x1060FE86, 0x1060FE8A) /* beqz $v1, .L0019E3FC */
    nop
    paddub $v1, $s3, $zero
    addiu $s3, $s3, 0x4
    lw $s0, 0x0($v1)
    .word V2001(0x1600FE7F, 0x1600FE83) /* bnez $s0, .L0019E3F4 */
    nop
    lq $ra, 0x80($sp)
    lq $s4, 0x70($sp)
    lq $s3, 0x60($sp)
    lq $s2, 0x50($sp)
    lq $s1, 0x40($sp)
    lq $s0, 0x30($sp)
    lwc1 $f30, 0x28($sp)
    lwc1 $f29, 0x24($sp)
    lwc1 $f28, 0x20($sp)
    lwc1 $f27, 0x1C($sp)
    lwc1 $f26, 0x18($sp)
    lwc1 $f25, 0x14($sp)
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x190
    jr $ra
    nop
}
