/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* clCollectCharaALL (src/Collision/cl_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D2BC0[];
extern char D_004C68C0[];
extern char D_004C6950[];
extern char clswPerc[];
extern char D_004C6970[];
extern char D_004C6974[];
extern char D_004C6980[];
extern char D_004C6988[];
extern char D_004C6990[];
extern char D_004CA0C0[];
void clCheckSubColumnToColumn(void);
void clAddCollectVector(void);
void clCheckBg2Chara(void);
void shAtan2(void);
asm void clCollectCharaALL(void) {
    addiu $sp, $sp, -224
    sq $ra, 0x60($sp)
    sq $s5, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $zero, $zero
    paddub $s2, $zero, $zero
    .word V2001(0x10000279, 0x1000027B) /* b .L00136330 */
    nop
    paddub $s0, $zero, $zero
    .word V2001(0x10000268, 0x1000026A) /* b .L001362F8 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a2, $v1, 10
    la $v1, D_004C68C0
    addu $a1, $v1, $a2
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $a0, $v1, 5
    addu $s3, $a0, $a1
    la $v1, D_004C68C0
    addu $v1, $v1, $a2
    addu $v1, $a0, $v1
#ifndef VERSION_2001
    addiu $a1, $v1, 0x80
    addiu $v1, $s3, 0x10
    lq $t7, 0x0($v1)
    sq $t7, 0x0($a1)
#elif defined(VERSION_PAL)
    lq $t7, 0x10($s3)
    .word 0x7C6F0080 /* sq $15, 0x80($3) */
#else
    lq $t7, 0x10($s3)
    .word 0x7C6F0080 /* sq $15, 0x80($3) */
#endif
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $v1, $a1, 3
    subu $v1, $v1, $a1
    sll $v1, $v1, 10
    la $a1, D_004C6980
    addu $a1, $a1, $v1
    addu $a1, $a0, $a1
    lwc1 $f0, 0x0($a1)
    mtc1 $zero, $f2
    nop
    c.eq.s $f2, $f0
    nop
    .word 0x4500000B /* bc1f .L00135A14 */
    nop
    la $a1, D_004C6950
    addu $v1, $a1, $v1
    addu $v1, $a0, $v1
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x10($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x10($s3)
    .word 0x1000003C /* b .L00135B00 */
    nop
    la $a1, D_004C6980
    addu $a1, $a1, $v1
    addu $a2, $a0, $a1
    la $a1, D_004C6950
    addu $a1, $a1, $v1
    addu $a1, $a0, $a1
    lwc1 $f1, 0x0($a2)
    lwc1 $f0, 0x0($a1)
    mul.s $f0, $f1, $f0
    c.lt.s $f0, $f2
    nop
    .word 0x4500000B /* bc1f .L00135A78 */
    nop
    la $a1, D_004C6980
    addu $v1, $a1, $v1
    addu $v1, $a0, $v1
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x10($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x10($s3)
    .word 0x10000023 /* b .L00135B00 */
    nop
    la $a1, D_004C6980
    addu $a1, $a1, $v1
    addu $a1, $a0, $a1
    lwc1 $f0, 0x0($a1)
    abs.s $f0, $f0
    la $a1, D_004C6950
    addu $a1, $a1, $v1
    addu $a1, $a0, $a1
    lwc1 $f1, 0x0($a1)
    abs.s $f1, $f1
    c.le.s $f0, $f1
    nop
    .word 0x4501000B /* bc1t .L00135AE0 */
    nop
    la $a1, D_004C6980
    addu $v1, $a1, $v1
    addu $v1, $a0, $v1
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x10($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x10($s3)
    .word 0x10000009 /* b .L00135B00 */
    nop
    la $a1, D_004C6950
    addu $v1, $a1, $v1
    addu $v1, $a0, $v1
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x10($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x10($s3)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a0, $v1, 10
    la $v1, D_004C6988
    addu $a1, $v1, $a0
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $a1, $v1, $a1
    lwc1 $f0, 0x0($a1)
    mtc1 $zero, $f2
    nop
    c.eq.s $f2, $f0
    nop
    .word 0x4500000B /* bc1f .L00135B74 */
    nop
    la $a1, clswPerc
    addu $a0, $a1, $a0
    addu $v1, $v1, $a0
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x18($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x18($s3)
    .word 0x1000003C /* b .L00135C60 */
    nop
    la $a1, D_004C6988
    addu $a1, $a1, $a0
    addu $a2, $v1, $a1
    la $a1, clswPerc
    addu $a1, $a1, $a0
    addu $a1, $v1, $a1
    lwc1 $f1, 0x0($a2)
    lwc1 $f0, 0x0($a1)
    mul.s $f0, $f1, $f0
    c.lt.s $f0, $f2
    nop
    .word 0x4500000B /* bc1f .L00135BD8 */
    nop
    la $a1, D_004C6988
    addu $a0, $a1, $a0
    addu $v1, $v1, $a0
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x18($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x18($s3)
    .word 0x10000023 /* b .L00135C60 */
    nop
    la $a1, D_004C6988
    addu $a1, $a1, $a0
    addu $a1, $v1, $a1
    lwc1 $f0, 0x0($a1)
    abs.s $f0, $f0
    la $a1, clswPerc
    addu $a1, $a1, $a0
    addu $a1, $v1, $a1
    lwc1 $f1, 0x0($a1)
    abs.s $f1, $f1
    c.le.s $f0, $f1
    nop
    .word 0x4501000B /* bc1t .L00135C40 */
    nop
    la $a1, D_004C6988
    addu $a0, $a1, $a0
    addu $v1, $v1, $a0
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x18($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x18($s3)
    .word 0x10000009 /* b .L00135C60 */
    nop
    la $a1, clswPerc
    addu $a0, $a1, $a0
    addu $v1, $v1, $a0
    lwc1 $f1, 0x0($v1)
    lwc1 $f0, 0x18($s3)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x18($s3)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a1, $v1, 10
    la $v1, D_004C68C0
    addu $a0, $v1, $a1
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $a0, $v1, $a0
    addiu $a2, $a0, 0x80
    la $a0, D_004C68C0
    addu $a0, $a0, $a1
    addu $a0, $v1, $a0
    addiu $a1, $a0, 0x90
    addiu $a0, $s3, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C6990
    addu $a1, $a1, $a2
    addu $a1, $v1, $a1
    lh $a1, 0x0($a1)
    .word 0x10A00036 /* beqz $a1, .L00135DC0 */
    nop
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $v1, $a1
#ifndef VERSION_2001
    addiu $a1, $a1, 0x90
#endif
    lwc1 $f1, V2001(0x0, 0x90)($a1)
    lwc1 $f8, V2001(0x8, 0x98)($a1)
    mula.s $f1, $f1
    madd.s $f1, $f8, $f8
    .word 0x46010044 /* c1 0x10044 */
#ifdef VERSION_2001
    nop
#endif
    lwc1 $f0, 0x2C($s3)
    c.lt.s $f0, $f1
    nop
    .word 0x45000027 /* bc1f .L00135DC0 */
    nop
    nop
    nop
    div.s $f1, $f0, $f1
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $v1, $a1
    addiu $a3, $a1, 0x90
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $v1, $a1
    addiu $a1, $a1, 0x90
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($a3)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C26A0C8 /* lw $a2, %lo(D_004CA0C8)($at) */
    sll $a1, $a2, 3
    subu $a1, $a1, $a2
    sll $a2, $a1, 10
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $a1, $v1, $a1
    addiu $a3, $a1, 0x80
    la $a1, D_004C68C0
    addu $a1, $a1, $a2
    addu $v1, $v1, $a1
    addiu $v1, $v1, 0x90
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a3)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a2, $v1, 10
    la $v1, D_004C6950
    addu $a0, $v1, $a2
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $a1, $v1, 5
    addu $v1, $a1, $a0
    lwc1 $f0, 0x0($v1)
    mtc1 $zero, $f1
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45000013 /* bc1f .L00135E54 */
    nop
    la $v1, clswPerc
    addu $v1, $v1, $a2
    addu $v1, $a1, $v1
    lwc1 $f0, 0x0($v1)
    c.eq.s $f1, $f0
    nop
    .word 0x4500000A /* bc1f .L00135E54 */
    nop
    lui $v1, (0x7F7FFFFF >> 16)
    ori $a0, $v1, (0x7F7FFFFF & 0xFFFF)
    la $v1, D_004C6970
    addu $v1, $v1, $a2
    addu $v1, $a1, $v1
    sw $a0, 0x0($v1)
    .word 0x10000022 /* b .L00135ED8 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $a1, $v0, 10
    la $v0, D_004C6950
    addu $v1, $v0, $a1
    sll $v0, $s0, 3
    subu $v0, $v0, $s0
    sll $a0, $v0, 5
    addu $v1, $a0, $v1
    la $v0, clswPerc
    addu $v0, $v0, $a1
    addu $v0, $a0, $v0
    lwc1 $f12, 0x0($v1)
    lwc1 $f13, 0x0($v0)
    jal shAtan2
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a0, $v1, 10
    la $v1, D_004C6970
    addu $a0, $v1, $a0
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $v1, $v1, $a0
    swc1 $f0, 0x0($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a0, $v1, 10
    la $v1, D_004C6990
    addu $a0, $v1, $a0
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $v1, $v1, $a0
    lh $v1, 0x0($v1)
    .word 0x1060001E /* beqz $v1, .L00135F88 */
    nop
    paddub $a0, $s0, $zero
    jal clCheckBg2Chara
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a2, $v1, 10
    la $v1, D_004C6974
    addu $a1, $v1, $a2
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $a0, $v1, 5
    addu $v1, $a0, $a1
    lw $v1, 0x0($v1)
    .word 0x1060000C /* beqz $v1, .L00135F88 */
    nop
    la $v1, D_004C68C0
    addu $v1, $v1, $a2
    addu $v1, $a0, $v1
    addiu $a0, $v1, 0xA0
    addiu $v1, $s3, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a0, $v1, 10
    la $v1, D_004C68C0
    addu $a0, $v1, $a0
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $v1, $v1, 5
    addu $v1, $v1, $a0
    sq $zero, 0xC0($v1)
    paddub $s4, $zero, $zero
    .word V2001(0x1000008D, 0x10000091) /* b .L001361F8 */
    nop
    .word V2001(0x12140089, 0x1214008D) /* beq $s0, $s4, .L001361F0 */
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $v1, $v1, 10
    la $a0, D_004C6990
    addu $a1, $a0, $v1
    sll $a0, $s0, 3
    subu $a0, $a0, $s0
    sll $a0, $a0, 5
    addu $a0, $a0, $a1
    lh $a0, 0x0($a0)
    .word V2001(0x1080007A, 0x1080007E) /* beqz $a0, .L001361F0 */
    nop
    la $a0, D_004C6990
    addu $a2, $a0, $v1
    sll $a0, $s4, 3
    subu $a0, $a0, $s4
    sll $a1, $a0, 5
    addu $a0, $a1, $a2
    lh $a0, 0x0($a0)
    .word V2001(0x10800070, 0x10800074) /* beqz $a0, .L001361F0 */
    nop
    la $v0, D_004C68C0
    addu $v0, $v0, $v1
    addu $s5, $a1, $v0
    addiu $a0, $sp, 0x70
    addiu $a1, $s5, 0x10
    addiu $a2, $s3, 0x10
    jal clCheckSubColumnToColumn
    nop
    .word V2001(0x10400065, 0x10400069) /* beqz $v0, .L001361F0 */
    nop
    sw $zero, 0x94($sp)
    addiu $v0, $sp, 0x90
    lwc1 $f1, 0x0($v0)
    lwc1 $f8, 0x8($v0)
    mula.s $f1, $f1
    madd.s $f1, $f8, $f8
    .word 0x46010044 /* c1 0x10044 */
#ifdef VERSION_2001
    nop
#endif
    lwc1 $f0, 0x2C($s3)
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45000009 /* bc1f .L001360B0 */
#else
    .word 0x4500000A /* bc1f 0x790 */
#endif
    nop
    nop
    nop
    div.s $f1, $f0, $f1
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
#ifdef VERSION_2001
    nop
#endif
    addiu $v1, $s3, 0x10
    addiu $v0, $sp, 0x90
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    la $v0, D_002D2BC0
    addiu $a0, $sp, 0xC0
    lq $v1, 0x0($v0)
    lwc1 $f2, 0x10($v0)
    sq $v1, 0x0($a0)
    swc1 $f2, 0x10($a0)
    lw $v1, 0x4($s3)
    lw $v0, 0x4($s5)
    subu $v0, $v1, $v0
    .word 0x04410004 /* bgez $v0, .L00136104 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10000002 /* b .L00136108 */
    nop
    addiu $v0, $v0, 0x1
    sll $v0, $v0, 2
    addu $v0, $v0, $sp
    lwc1 $f1, 0xC0($v0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f0, $f1
    addiu $v1, $sp, 0xB0
    addiu $v0, $sp, 0x90
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0xB0($sp)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0xB0($sp)
    lwc1 $f0, 0xB8($sp)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0xB8($sp)
    lwc1 $f1, 0x0($v1)
    lwc1 $f8, 0x8($v1)
    mula.s $f1, $f1
    madd.s $f1, $f8, $f8
    .word 0x46010044 /* c1 0x10044 */
#ifdef VERSION_2001
    nop
#endif
    lwc1 $f0, 0x2C($s5)
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45000009 /* bc1f .L001361A8 */
#else
    .word 0x4500000A /* bc1f 0x890 */
#endif
    nop
    nop
    nop
    div.s $f1, $f0, $f1
    mfc1 $t7, $f1
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
#ifdef VERSION_2001
    nop
#endif
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $v0, $v1, 3
    subu $v0, $v0, $v1
    sll $v1, $v0, 10
    la $v0, D_004C68C0
    addu $v1, $v0, $v1
    sll $v0, $s4, 3
    subu $v0, $v0, $s4
    sll $v0, $v0, 5
    addu $v0, $v0, $v1
    addiu $a0, $v0, 0xC0
    addiu $a1, $sp, 0xB0
    jal clAddCollectVector
    nop
    addiu $s1, $s1, 0x1
    nop
    addiu $s4, $s4, 0x1
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C25A0C8 /* lw $a1, %lo(D_004CA0C8)($at) */
    sll $a0, $a1, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    slt $v1, $s4, $v1
    .word V2001(0x1460FF6B, 0x1460FF67) /* bnez $v1, .L00135FC8 */
    nop
    sll $v1, $a1, 3
    subu $v1, $v1, $a1
    sll $a0, $v1, 10
    la $v1, D_004C68C0
    addu $a0, $v1, $a0
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $a1, $v1, 5
    addu $v1, $a1, $a0
    sq $zero, 0x90($v1)
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a0, $v1, 10
    la $v1, D_004C6990
    addu $v1, $v1, $a0
    addu $v1, $a1, $v1
    lh $v1, 0x0($v1)
    .word 0x1060001E /* beqz $v1, .L001362F0 */
    nop
    paddub $a0, $s0, $zero
    jal clCheckBg2Chara
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C24A0C8 /* lw $a0, %lo(D_004CA0C8)($at) */
    sll $v1, $a0, 3
    subu $v1, $v1, $a0
    sll $a2, $v1, 10
    la $v1, D_004C6974
    addu $a1, $v1, $a2
    sll $v1, $s0, 3
    subu $v1, $v1, $s0
    sll $a0, $v1, 5
    addu $v1, $a0, $a1
    lw $v1, 0x0($v1)
    .word 0x1060000C /* beqz $v1, .L001362F0 */
    nop
    la $v1, D_004C68C0
    addu $v1, $v1, $a2
    addu $v1, $a0, $v1
    addiu $a0, $v1, 0xA0
    addiu $v1, $s3, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    nop
    addiu $s0, $s0, 0x1
    nop
    .word 0x3C01004D /* lui $at, %hi(D_004CA0C8) */
    .word 0x8C23A0C8 /* lw $v1, %lo(D_004CA0C8)($at) */
    sll $a0, $v1, 2
    la $v1, D_004CA0C0
    addu $v1, $v1, $a0
    lw $v1, 0x0($v1)
    slt $v1, $s0, $v1
    .word V2001(0x1460FD90, 0x1460FD8E) /* bnez $v1, .L0013595C */
    nop
    .word 0x12200007 /* beqz $s1, .L00136340 */
    nop
    paddub $s1, $zero, $zero
    addiu $s2, $s2, 0x1
    slti $v1, $s2, 0x3
    .word V2001(0x1460FD86, 0x1460FD84) /* bnez $v1, .L00135950 */
    nop
    nop
    lq $ra, 0x60($sp)
    lq $s5, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xE0
    jr $ra
    nop
}
