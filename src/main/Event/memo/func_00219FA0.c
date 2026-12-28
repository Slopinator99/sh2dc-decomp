/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* MemoPictureLayerDrawSafeLock (src/Event/memo.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_011377B0[];
void shSinF(void);
void shCosF(void);
void shQzero(void);
void PictureDraw(void);
void PictureLoadImage(void);
void func_002C0A28(void);
void func_002C0CD0(void);
void func_002C0FA0(void);
void func_002C11F8(void);
asm void MemoPictureLayerDrawSafeLock(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C010114 /* lui $at, %hi(D_011444C0) */
    .word 0x8C2444C0 /* lw $a0, %lo(D_011444C0)($at) */
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    .word 0x3C010114 /* lui $at, %hi(D_011444C0) */
    .word 0x8C2244C0 /* lw $v0, %lo(D_011444C0)($at) */
    sw $v0, 0x20($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x24($sp)
    sw $v0, 0x28($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x1
    sh $v0, 0x62($sp)
    addiu $v1, $zero, 0x80
    sb $v1, 0x4F($sp)
    sb $zero, 0x50($sp)
    addiu $v0, $zero, 0x1
    sb $v0, 0x51($sp)
    sb $zero, 0x52($sp)
    sb $v0, 0x53($sp)
    sb $v1, 0x54($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x20
    sh $v0, 0x62($sp)
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    .word 0x10000012 /* b .L0021A080 */
    nop
    addiu $a0, $a3, 0x67
    sra $v0, $a0, 5
    sll $v1, $v0, 2
    la $v0, D_011377B0
    addu $v0, $v0, $v1
    andi $v1, $a0, 0x1F
    lw $v0, 0x0($v0)
    srlv $v0, $v0, $v1
    andi $v0, $v0, 0x1
    .word 0x10400004 /* beqz $v0, .L0021A078 */
    nop
    addiu $v0, $zero, 0x1
    sllv $v0, $v0, $a3
    addu $a2, $a2, $v0
    addiu $a3, $a3, 0x1
    nop
    slti $v0, $a3, 0x5
    .word 0x1440FFED /* bnez $v0, .L0021A03C */
    nop
    addiu $a0, $a2, 0x1
    jal func_002C0FA0
    nop
    lui $a0, (0x40000000 >> 16)
    dsll32 $a0, $a0, 0
    paddub $a1, $v0, $zero
    jal func_002C0A28
    nop
    lui $a0, (0x400921FB >> 16)
    ori $a0, $a0, (0x400921FB & 0xFFFF)
    dsll $a0, $a0, 16
    ori $a0, $a0, 0x6000
    dsll $a0, $a0, 16
    paddub $a1, $v0, $zero
    jal func_002C0A28
    nop
    lui $a1, (0x40340000 >> 16)
    dsll32 $a1, $a1, 0
    paddub $a0, $v0, $zero
    jal func_002C0CD0
    nop
    paddub $a0, $v0, $zero
    jal func_002C11F8
    nop
    mov.s $f21, $f0
    neg.s $f12, $f21
    jal shSinF
    nop
    mov.s $f20, $f0
    neg.s $f12, $f21
    jal shCosF
    nop
    lui $v0, (0xC2A00000 >> 16)
    mtc1 $v0, $f5
    nop
    mula.s $f5, $f0
    lui $v0, (0xC2800000 >> 16)
    mtc1 $v0, $f2
    nop
    msub.s $f1, $f2, $f20
    lui $v0, (0x3F4CCCCD >> 16)
    ori $v0, $v0, (0x3F4CCCCD & 0xFFFF)
    mtc1 $v0, $f4
    nop
    mul.s $f1, $f4, $f1
    swc1 $f1, 0x70($sp)
    mula.s $f5, $f20
    madd.s $f1, $f2, $f0
    swc1 $f1, 0x74($sp)
    lui $v0, (0x42A00000 >> 16)
    mtc1 $v0, $f3
    nop
    mula.s $f3, $f0
    msub.s $f1, $f2, $f20
    mul.s $f1, $f4, $f1
    swc1 $f1, 0x78($sp)
    mula.s $f3, $f20
    madd.s $f1, $f2, $f0
    swc1 $f1, 0x7C($sp)
    mula.s $f5, $f0
    lui $v0, (0x42800000 >> 16)
    mtc1 $v0, $f2
    nop
    msub.s $f1, $f2, $f20
    mul.s $f1, $f4, $f1
    swc1 $f1, 0x80($sp)
    mula.s $f5, $f20
    madd.s $f1, $f2, $f0
    swc1 $f1, 0x84($sp)
    mula.s $f3, $f0
    msub.s $f1, $f2, $f20
    mul.s $f1, $f4, $f1
    swc1 $f1, 0x88($sp)
    mula.s $f3, $f20
    madd.s $f0, $f2, $f0
    swc1 $f0, 0x8C($sp)
    lwc1 $f0, 0x70($sp)
    lui $v0, (0x41680000 >> 16)
    mtc1 $v0, $f2
    nop
    sub.s $f0, $f0, $f2
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x2C($sp)
    lwc1 $f0, 0x74($sp)
    lui $v0, (0x40980000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x2E($sp)
    lwc1 $f0, 0x78($sp)
    sub.s $f0, $f0, $f2
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x30($sp)
    lwc1 $f0, 0x7C($sp)
    sub.s $f0, $f0, $f1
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
    lwc1 $f0, 0x80($sp)
    sub.s $f0, $f0, $f2
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x34($sp)
    lwc1 $f0, 0x84($sp)
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x36($sp)
    lwc1 $f0, 0x88($sp)
    sub.s $f0, $f0, $f2
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x38($sp)
    lwc1 $f0, 0x8C($sp)
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sh $v0, 0x3A($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x80
    sh $v0, 0x62($sp)
    sw $zero, 0x3C($sp)
    sw $zero, 0x40($sp)
    addiu $v0, $zero, 0x7F0
    sw $v0, 0x44($sp)
    sw $v0, 0x48($sp)
    lh $v0, 0x62($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x62($sp)
    addiu $v0, $zero, 0x3
    sh $v0, 0x60($sp)
    addiu $a0, $sp, 0x20
    jal PictureDraw
    nop
    lq $ra, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
