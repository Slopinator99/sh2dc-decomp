/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
#include "version.h"
extern char D_01137CC0[];
void shQzero(void);
void func_001B6B60(void);
void func_001B6C30(void);
void PictureDraw(void);
void PictureLoadImage(void);
void func_001D10A0(void);
void shGetDT(void);
asm void func_001B6D00(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $a0, $zero, $zero
    jal func_001B6B60
    nop
    mov.s $f20, $f0
    paddub $a0, $zero, $zero
    jal func_001B6C30
    nop
    mov.s $f21, $f0
    mtc1 $zero, $f0
    nop
    c.eq.s $f0, $f20
    nop
    .word 0x45000005 /* bc1f .L001B6D60 */
    nop
    c.eq.s $f0, $f21
    nop
    .word 0x4501001C /* bc1t .L001B6DCC */
    nop
    jal shGetDT
    nop
    lui $v0, (0x4319999A >> 16)
    ori $v0, $v0, (0x4319999A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    mul.s $f1, $f20, $f0
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xC42076F0 /* lwc1 $f0, %lo(D_011376F0)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xE42076F0 /* swc1 $f0, %lo(D_011376F0)($at) */
    jal shGetDT
    nop
    lui $v0, (0x43400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f0
    mul.s $f1, $f21, $f0
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xC42076E8 /* lwc1 $f0, %lo(D_011376E8)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xE42076E8 /* swc1 $f0, %lo(D_011376E8)($at) */
    .word 0x1000004B /* b .L001B6EF4 */
    nop
    paddub $a0, $zero, $zero
    lui $v0, (0x1100100 >> 16)
    ori $a1, $v0, (0x1100100 & 0xFFFF)
    jal func_001D10A0
    nop
    .word 0x1040000D /* beqz $v0, .L001B6E18 */
    nop
    jal shGetDT
    nop
    lui $v0, (0x4319999A >> 16)
    ori $v0, $v0, (0x4319999A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xC42076F0 /* lwc1 $f0, %lo(D_011376F0)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xE42076F0 /* swc1 $f0, %lo(D_011376F0)($at) */
    paddub $a0, $zero, $zero
    lui $v0, (0x2200200 >> 16)
    ori $a1, $v0, (0x2200200 & 0xFFFF)
    jal func_001D10A0
    nop
    .word 0x1040000D /* beqz $v0, .L001B6E64 */
    nop
    jal shGetDT
    nop
    lui $v0, (0x4319999A >> 16)
    ori $v0, $v0, (0x4319999A & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xC42076F0 /* lwc1 $f0, %lo(D_011376F0)($at) */
    sub.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xE42076F0 /* swc1 $f0, %lo(D_011376F0)($at) */
    paddub $a0, $zero, $zero
    lui $v0, (0x8800800 >> 16)
    ori $a1, $v0, (0x8800800 & 0xFFFF)
    jal func_001D10A0
    nop
    .word 0x1040000C /* beqz $v0, .L001B6EAC */
    nop
    jal shGetDT
    nop
    lui $v0, (0x43400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xC42076E8 /* lwc1 $f0, %lo(D_011376E8)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xE42076E8 /* swc1 $f0, %lo(D_011376E8)($at) */
    paddub $a0, $zero, $zero
    lui $v0, (0x4400400 >> 16)
    ori $a1, $v0, (0x4400400 & 0xFFFF)
    jal func_001D10A0
    nop
    .word 0x1040000C /* beqz $v0, .L001B6EF4 */
    nop
    jal shGetDT
    nop
    lui $v0, (0x43400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xC42076E8 /* lwc1 $f0, %lo(D_011376E8)($at) */
    sub.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xE42076E8 /* swc1 $f0, %lo(D_011376E8)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xC42076F0 /* lwc1 $f0, %lo(D_011376F0)($at) */
    lui $v0, (0x43800000 >> 16)
    mtc1 $v0, $f1
    nop
    min.s $f1, $f1, $f0
    lui $v0, (0xC3800000 >> 16)
    mtc1 $v0, $f0
    nop
    max.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xE42076F0 /* swc1 $f0, %lo(D_011376F0)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xC42076E8 /* lwc1 $f0, %lo(D_011376E8)($at) */
    lui $v0, (0x43400000 >> 16)
    mtc1 $v0, $f1
    nop
    min.s $f1, $f1, $f0
    lui $v0, (0xC3400000 >> 16)
    mtc1 $v0, $f0
    nop
    max.s $f0, $f0, $f1
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xE42076E8 /* swc1 $f0, %lo(D_011376E8)($at) */
    .word 0x3C020113 /* lui $v0, %hi(D_01137CC0) */
    .word 0x24447CC0 /* addiu $a0, $v0, %lo(D_01137CC0) */
    addiu $a1, $zero, 0x8
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal PictureLoadImage
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    jal shQzero
    nop
    la $v0, D_01137CC0
    sw $v0, 0x30($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x34($sp)
    sw $v0, 0x38($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x1
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x9
    sh $v0, 0x70($sp)
    addiu $a0, $zero, 0x80
    sb $a0, 0x5F($sp)
    sb $zero, 0x60($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x61($sp)
    sb $zero, 0x62($sp)
    sb $v1, 0x63($sp)
    sb $a0, 0x64($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x20
    sh $v0, 0x72($sp)
    .word 0x3C010113 /* lui $at, %hi(D_011376F0) */
    .word 0xC42176F0 /* lwc1 $f1, %lo(D_011376F0)($at) */
    lui $v0, (0x40A00000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    mfc1 $a1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $a1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a1, $vf4
    .word 0x3C010113 /* lui $at, %hi(D_011376E8) */
    .word 0xC42176E8 /* lwc1 $f1, %lo(D_011376E8)($at) */
    lui $v0, (0x40C00000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    mfc1 $a2, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    sh $a1, 0x3C($sp)
    sh $a2, 0x3E($sp)
    addiu $v0, $a1, 0x180
    sh $v0, 0x40($sp)
    addiu $v0, $a2, 0x200
    sh $v0, 0x42($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x2
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x600
    sw $v0, 0x4C($sp)
    addiu $v0, $zero, 0x400
    sw $v0, 0x50($sp)
    addiu $v0, $zero, 0x8F0
    sw $v0, 0x54($sp)
    addiu $v0, $zero, 0x7F0
    sw $v0, 0x58($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x4
    .word 0x1202001A /* beq $s0, $v0, .L001B70E8 */
    nop
    addiu $v0, $zero, 0x2
    .word 0x1202000E /* beq $s0, $v0, .L001B70C4 */
    nop
    .word 0x12030003 /* beq $s0, $v1, .L001B70A0 */
    nop
    .word 0x1000001B /* b .L001B7108 */
    nop
    addiu $v0, $zero, 0x60
    sb $v0, 0x5C($sp)
    sb $v0, 0x5D($sp)
    sb $a0, 0x5E($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x10
    sh $v0, 0x72($sp)
    .word 0x10000012 /* b .L001B7108 */
    nop
    sb $a0, 0x5C($sp)
    addiu $v0, $zero, 0x60
    sb $v0, 0x5D($sp)
    sb $v0, 0x5E($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x10
    sh $v0, 0x72($sp)
    .word 0x10000009 /* b .L001B7108 */
    nop
    addiu $v0, $zero, 0x60
    sb $v0, 0x5C($sp)
    sb $a0, 0x5D($sp)
    sb $v0, 0x5E($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x10
    sh $v0, 0x72($sp)
    nop
    addiu $a0, $sp, 0x30
    jal PictureDraw
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
