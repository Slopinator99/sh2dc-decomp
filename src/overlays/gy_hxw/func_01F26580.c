/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F26580(void) {
    addiu $sp, $sp, -128
    .word 0x7FBF0020 /* sq $ra, 0x20($sp) */
    .word 0x7FB00010 /* sq $s0, 0x10($sp) */
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x0C06DA64 /* jal func_1B6990 */
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    sh $zero, 0x70($sp)
    sb $zero, 0x5C($sp)
    sb $zero, 0x5D($sp)
    sb $zero, 0x5E($sp)
    lh $v0, 0x72($sp)
    .word 0x34420010 /* ori $v0, $v0, 0x10 */
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lui $at, (0x1F279B0 >> 16)
#ifdef VERSION_SAIGO
    lw $a0, (0x7730 & 0xFFFF)($at)
#else
    lw $a0, (0x1F279B0 & 0xFFFF)($at)
#endif
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lui $at, (0x1F279B0 >> 16)
#ifdef VERSION_SAIGO
    lw $v0, (0x7730 & 0xFFFF)($at)
#else
    lw $v0, (0x1F279B0 & 0xFFFF)($at)
#endif
    sw $v0, 0x30($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x34($sp)
    sw $v0, 0x38($sp)
    lh $v0, 0x72($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x2
    sh $v0, 0x70($sp)
    addiu $v0, $zero, 0x60
    sb $v0, 0x5F($sp)
    sb $zero, 0x60($sp)
    addiu $v0, $zero, 0x1
    sb $v0, 0x61($sp)
    sb $zero, 0x62($sp)
    sb $v0, 0x63($sp)
    addiu $v0, $zero, 0x80
    sb $v0, 0x64($sp)
    lh $v0, 0x72($sp)
    .word 0x34420020 /* ori $v0, $v0, 0x20 */
    sh $v0, 0x72($sp)
    paddub $s0, $zero, $zero
#ifdef VERSION_SAIGO
    .word 0x10000075 /* b .L01F26828 */
#else
    .word 0x10000071 /* b .L01F26828 */
#endif
    nop
    .word 0x1200002D /* beqz $s0, .L01F26720 */
    nop
    .word 0x0C05D5E8 /* jal func_1757A0 */
    nop
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0xC1B80000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f20, $f1, $f0
    .word 0x0C05D5E8 /* jal func_1757A0 */
    nop
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x41880000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f21, $f1, $f0
    .word 0x0C05D5E8 /* jal func_1757A0 */
    nop
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x43570000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    .word 0x10000007 /* b .L01F26738 */
    nop
    lui $v0, (0xC1B80000 >> 16)
    mtc1 $v0, $f20
    lui $v0, (0x41880000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x43570000 >> 16)
    mtc1 $v0, $f0
    sub.s $f1, $f20, $f0
    mfc1 $v0, $f1
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x3C($sp)
    sub.s $f1, $f21, $f0
    mfc1 $v0, $f1
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x3E($sp)
    add.s $f1, $f20, $f0
    mfc1 $v0, $f1
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x40($sp)
    add.s $f0, $f21, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x42($sp)
    lh $v0, 0x72($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x72($sp)
    sll $v1, $s0, 4
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27870) */
    .word 0x24427870 /* addiu $v0, $v0, %lo(D_01F27870) */
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    nop
    sw $v0, 0x4C($sp)
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27874) */
    .word 0x24427874 /* addiu $v0, $v0, %lo(D_01F27874) */
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    nop
    sw $v0, 0x50($sp)
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F27878) */
    .word 0x24427878 /* addiu $v0, $v0, %lo(D_01F27878) */
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    nop
    sw $v0, 0x54($sp)
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F2787C) */
    .word 0x2442787C /* addiu $v0, $v0, %lo(D_01F2787C) */
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    nop
    sw $v0, 0x58($sp)
    lh $v0, 0x72($sp)
    .word 0x34420008 /* ori $v0, $v0, 0x8 */
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x4
#ifdef VERSION_SAIGO
    .word 0x1440FF8A /* bnez $v0, .L01F26668 */
#else
    .word 0x1440FF8E /* bnez $v0, .L01F26668 */
#endif
    nop
    .word 0x0C06DA74 /* jal func_1B69D0 */
    nop
    .word 0x7BBF0020 /* lq $ra, 0x20($sp) */
    .word 0x7BB00010 /* lq $s0, 0x10($sp) */
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    .word 0x03E00008 /* jr $ra */
    nop
}
