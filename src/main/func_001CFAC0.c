/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_0117FBA0[];
extern char D_0117FBA4[];
extern char D_0117FBA8[];
extern char D_0117FBAC[];
extern char D_0117FBB0[];
extern char D_0117FBB4[];
extern char D_0117FBB8[];
extern char D_0117FBBC[];
void shQzero(void);
void spkDmaKick(void);
void d1cSend(void);
void PictureDraw(void);
void PictureLoadImage(void);
void func_001D0040(void);
void func_001EC130(void);
void func_0029A248(void);
asm void func_001CFAC0(void) {
    addiu $sp, $sp, -112
    .word 0x7FBF0010 /* sq $ra, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0x9023FB91 /* lbu $v1, %lo(D_0117FB91)($at) */
    addiu $v0, $zero, 0x4
    .word 0x10620055 /* beq $v1, $v0, .L001CFC30 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x10620042 /* beq $v1, $v0, .L001CFBF0 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x1062002C /* beq $v1, $v0, .L001CFBA4 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10620018 /* beq $v1, $v0, .L001CFB60 */
    nop
    .word 0x10600003 /* beqz $v1, .L001CFB14 */
    nop
    .word 0x1000004B /* b .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0x9022FB92 /* lbu $v0, %lo(D_0117FB92)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0xA022FB92 /* sb $v0, %lo(D_0117FB92)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0x9023FB92 /* lbu $v1, %lo(D_0117FB92)($at) */
    addiu $v0, $zero, 0x20
    .word 0x14620041 /* bne $v1, $v0, .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0x9022FB91 /* lbu $v0, %lo(D_0117FB91)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0xA022FB91 /* sb $v0, %lo(D_0117FB91)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0xA020FB92 /* sb $zero, %lo(D_0117FB92)($at) */
    .word 0x10000038 /* b .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0x9022FB90 /* lbu $v0, %lo(D_0117FB90)($at) */
    addiu $v0, $v0, 0x4
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0xA022FB90 /* sb $v0, %lo(D_0117FB90)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0x9023FB90 /* lbu $v1, %lo(D_0117FB90)($at) */
    addiu $v0, $zero, 0x60
    .word 0x1462002E /* bne $v1, $v0, .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0x9022FB91 /* lbu $v0, %lo(D_0117FB91)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0xA022FB91 /* sb $v0, %lo(D_0117FB91)($at) */
    .word 0x10000027 /* b .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0x9022FB92 /* lbu $v0, %lo(D_0117FB92)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0xA022FB92 /* sb $v0, %lo(D_0117FB92)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0x9023FB92 /* lbu $v1, %lo(D_0117FB92)($at) */
    addiu $v0, $zero, 0x40
    .word 0x1462001D /* bne $v1, $v0, .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0x9022FB91 /* lbu $v0, %lo(D_0117FB91)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0xA022FB91 /* sb $v0, %lo(D_0117FB91)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB92) */
    .word 0xA020FB92 /* sb $zero, %lo(D_0117FB92)($at) */
    .word 0x10000014 /* b .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0x9022FB90 /* lbu $v0, %lo(D_0117FB90)($at) */
    addiu $v0, $v0, -8
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0xA022FB90 /* sb $v0, %lo(D_0117FB90)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0x9022FB90 /* lbu $v0, %lo(D_0117FB90)($at) */
    .word 0x1440000B /* bnez $v0, .L001CFC3C */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0x9022FB91 /* lbu $v0, %lo(D_0117FB91)($at) */
    addiu $v0, $v0, 0x1
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0xA022FB91 /* sb $v0, %lo(D_0117FB91)($at) */
    .word 0x10000004 /* b .L001CFC3C */
    nop
    addiu $v0, $zero, 0x1
    .word V2001(0x100000F8, 0x100000EC) /* b .L001D0018 */
    nop
    jal func_001D0040
    nop
    jal func_001EC130
    nop
    paddub $a0, $v0, $zero
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    jal func_001EC130
    nop
    sw $v0, 0x20($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x24($sp)
    sw $v0, 0x28($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x1
    sh $v0, 0x62($sp)
    addiu $v1, $zero, 0x1
    sh $v1, 0x60($sp)
    addiu $v0, $zero, 0x80
    sb $v0, 0x4F($sp)
    sb $zero, 0x50($sp)
    sb $v1, 0x51($sp)
    sb $zero, 0x52($sp)
    sb $v1, 0x53($sp)
    sb $v0, 0x54($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x20
    sh $v0, 0x62($sp)
    paddub $s0, $zero, $zero
    .word V2001(0x10000078, 0x10000074) /* b .L001CFEB0 */
    nop
    jal func_0029A248
    nop
    addiu $v1, $zero, 0x1E
    .word 0x0043001A /* div $zero, $v0, $v1 */
    nop
    nop
    .word 0x00001010 /* mfhi $v0 */
    addiu $v1, $v0, -15
    .word 0x3C010118 /* lui $at, %hi(D_0117FB91) */
    .word 0x9022FB91 /* lbu $v0, %lo(D_0117FB91)($at) */
    slti $v0, $v0, 0x2
    .word 0x14400009 /* bnez $v0, .L001CFD28 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0x9022FB90 /* lbu $v0, %lo(D_0117FB90)($at) */
    sb $v0, 0x4C($sp)
    sb $v0, 0x4D($sp)
    sb $v0, 0x4E($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x10
    sh $v0, 0x62($sp)
    sll $v0, $s0, 1
    addu $v0, $v0, $s0
    sll $v0, $v0, 2
    addu $v0, $v0, $s0
    sll $v0, $v0, 2
    la $a0, D_0117FBA0
    addu $a0, $a0, $v0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#else
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    sw $a0, 0x3C($sp)
    la $a0, D_0117FBA8
    addu $a0, $a0, $v0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#else
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    sw $a0, 0x40($sp)
    la $a0, D_0117FBA4
    addu $a0, $a0, $v0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#else
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    sw $a0, 0x44($sp)
    la $a0, D_0117FBAC
    addu $a0, $a0, $v0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#else
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    sw $a0, 0x48($sp)
    lh $a0, 0x62($sp)
    ori $a0, $a0, 0x4
    sh $a0, 0x62($sp)
    la $a0, D_0117FBB0
    addu $a0, $a0, $v0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#else
    .word 0x8C840000 /* lw $a0, 0x0($a0) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    sh $a0, 0x2C($sp)
    la $a0, D_0117FBB4
    addu $a0, $a0, $v0
    lwc1 $f2, 0x0($a0)
    mtc1 $v1, $f0
    nop
    cvt.s.w $f1, $f0
    add.s $f0, $f1, $f2
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x2E($sp)
    la $v1, D_0117FBB8
    addu $v1, $v1, $v0
#ifndef VERSION_2001
    lwc1 $f0, 0x0($v1)
#elif defined(VERSION_PAL)
    .word 0x8C630000 /* lw $v1, 0x0($v1) */
#else
    .word 0x8C630000 /* lw $v1, 0x0($v1) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v1, $f0
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    sh $v1, 0x30($sp)
    la $v1, D_0117FBBC
    addu $v0, $v1, $v0
    lwc1 $f0, 0x0($v0)
    add.s $f0, $f1, $f0
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x32($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x2
    sh $v0, 0x62($sp)
    addiu $a0, $sp, 0x20
    jal PictureDraw
    nop
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x6
    .word V2001(0x1440FF87, 0x1440FF8B) /* bnez $v0, .L001CFCD4 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_0117FB90) */
    .word 0x9022FB90 /* lbu $v0, %lo(D_0117FB90)($at) */
    sb $v0, 0x4C($sp)
    sb $v0, 0x4D($sp)
    sb $v0, 0x4E($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x10
    sh $v0, 0x62($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB60) */
#ifndef VERSION_2001
    .word 0xC420FB60 /* lwc1 $f0, %lo(D_0117FB60)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB60 /* lw %lo(D_0117FB60) */
#else
    .word 0x8C226E60 /* lw %lo(D_0117FB60) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x3C($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB68) */
#ifndef VERSION_2001
    .word 0xC420FB68 /* lwc1 $f0, %lo(D_0117FB68)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB68 /* lw %lo(D_0117FB68) */
#else
    .word 0x8C226E68 /* lw %lo(D_0117FB68) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x40($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB64) */
#ifndef VERSION_2001
    .word 0xC420FB64 /* lwc1 $f0, %lo(D_0117FB64)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB64 /* lw %lo(D_0117FB64) */
#else
    .word 0x8C226E64 /* lw %lo(D_0117FB64) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x44($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB6C) */
#ifndef VERSION_2001
    .word 0xC420FB6C /* lwc1 $f0, %lo(D_0117FB6C)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB6C /* lw %lo(D_0117FB6C) */
#else
    .word 0x8C226E6C /* lw %lo(D_0117FB6C) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x48($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x62($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB70) */
#ifndef VERSION_2001
    .word 0xC420FB70 /* lwc1 $f0, %lo(D_0117FB70)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB70 /* lw %lo(D_0117FB70) */
#else
    .word 0x8C226E70 /* lw %lo(D_0117FB70) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x2C($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB74) */
#ifndef VERSION_2001
    .word 0xC420FB74 /* lwc1 $f0, %lo(D_0117FB74)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB74 /* lw %lo(D_0117FB74) */
#else
    .word 0x8C226E74 /* lw %lo(D_0117FB74) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x2E($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB78) */
#ifndef VERSION_2001
    .word 0xC420FB78 /* lwc1 $f0, %lo(D_0117FB78)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB78 /* lw %lo(D_0117FB78) */
#else
    .word 0x8C226E78 /* lw %lo(D_0117FB78) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x30($sp)
    .word 0x3C010118 /* lui $at, %hi(D_0117FB7C) */
#ifndef VERSION_2001
    .word 0xC420FB7C /* lwc1 $f0, %lo(D_0117FB7C)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C22DB7C /* lw %lo(D_0117FB7C) */
#else
    .word 0x8C226E7C /* lw %lo(D_0117FB7C) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $v0, $f0
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x32($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x2
    sh $v0, 0x62($sp)
    addiu $a0, $sp, 0x20
    jal PictureDraw
    nop
    jal spkDmaKick
    nop
    paddub $a0, $v0, $zero
    jal d1cSend
    nop
    paddub $v0, $zero, $zero
    .word 0x7BBF0010 /* lq $ra, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
