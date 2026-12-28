/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F26610(void) {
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
    lui $at, (0x1F27540 >> 16)
#ifdef VERSION_SAIGO
    lw $a0, (0x7240 & 0xFFFF)($at)
#else
    lw $a0, (0x1F27540 & 0xFFFF)($at)
#endif
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lui $at, (0x1F27540 >> 16)
#ifdef VERSION_SAIGO
    lw $v0, (0x7240 & 0xFFFF)($at)
#else
    lw $v0, (0x1F27540 & 0xFFFF)($at)
#endif
    sw $v0, 0x30($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x34($sp)
    sw $v0, 0x38($sp)
    lh $v0, 0x72($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x1
    sh $v0, 0x70($sp)
    addiu $a0, $sp, 0x30
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lui $at, (0x1F27538 >> 16)
#ifdef VERSION_SAIGO
    lw $a0, (0x7238 & 0xFFFF)($at)
#else
    lw $a0, (0x1F27538 & 0xFFFF)($at)
#endif
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lui $at, (0x1F27538 >> 16)
#ifdef VERSION_SAIGO
    lw $v0, (0x7238 & 0xFFFF)($at)
#else
    lw $v0, (0x1F27538 & 0xFFFF)($at)
#endif
    sw $v0, 0x30($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x34($sp)
    sw $v0, 0x38($sp)
    lh $v0, 0x72($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x3
    sh $v0, 0x70($sp)
    addiu $v1, $zero, 0x80
    sb $v1, 0x5F($sp)
    sb $zero, 0x60($sp)
    addiu $v0, $zero, 0x1
    sb $v0, 0x61($sp)
    sb $zero, 0x62($sp)
    sb $v0, 0x63($sp)
    sb $v1, 0x64($sp)
    lh $v0, 0x72($sp)
    .word 0x34420020 /* ori $v0, $v0, 0x20 */
    sh $v0, 0x72($sp)
    lui $at, (0x1F27518 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f12, (0x7218 & 0xFFFF)($at)
#else
    lwc1 $f12, (0x1F27518 & 0xFFFF)($at)
#endif
    .word 0x0C05D510 /* jal func_175440 */
    nop
    mov.s $f20, $f0
    lui $at, (0x1F27518 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f12, (0x7218 & 0xFFFF)($at)
#else
    lwc1 $f12, (0x1F27518 & 0xFFFF)($at)
#endif
    .word 0x0C05D53C /* jal func_1754F0 */
    nop
    mov.s $f21, $f0
    paddub $s0, $zero, $zero
#ifdef VERSION_SAIGO
    .word 0x10000075 /* b .L01F268F8 */
#else
    .word 0x1000006D /* b .L01F268F8 */
#endif
    nop
    sll $v1, $s0, 4
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F273A0) */
    .word 0x244273A0 /* addiu $v0, $v0, %lo(D_01F273A0) */
    addu $v0, $v0, $v1
    lui $at, (0x1F27520 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f1, (0x7220 & 0xFFFF)($at)
#else
    lwc1 $f1, (0x1F27520 & 0xFFFF)($at)
#endif
    lwc1 $f0, 0x0($v0)
    mul.s $f6, $f1, $f0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F273A4) */
    .word 0x244273A4 /* addiu $v0, $v0, %lo(D_01F273A4) */
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f7, $f1, $f0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F273A8) */
    .word 0x244273A8 /* addiu $v0, $v0, %lo(D_01F273A8) */
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f8, $f1, $f0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F273AC) */
    .word 0x244273AC /* addiu $v0, $v0, %lo(D_01F273AC) */
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f9, $f1, $f0
    mula.s $f21, $f6
    msub.s $f0, $f20, $f7
    lui $v0, (0x3F4CCCCD >> 16)
    .word 0x3442CCCD /* ori $v0, $v0, (0x3F4CCCCD & 0xFFFF) */
    mtc1 $v0, $f5
    nop
    mul.s $f0, $f5, $f0
    lui $at, (0x1F27530 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f4, (0x7230 & 0xFFFF)($at)
#else
    lwc1 $f4, (0x1F27530 & 0xFFFF)($at)
#endif
    add.s $f0, $f4, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x3C($sp)
    lui $at, (0x1F27528 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f3, (0x7228 & 0xFFFF)($at)
#else
    lwc1 $f3, (0x1F27528 & 0xFFFF)($at)
#endif
    mul.s $f2, $f20, $f6
    adda.s $f3, $f2
    madd.s $f0, $f21, $f7
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x3E($sp)
    mula.s $f21, $f8
    msub.s $f0, $f20, $f7
    mul.s $f0, $f5, $f0
    add.s $f0, $f4, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x40($sp)
    mul.s $f1, $f20, $f8
    adda.s $f3, $f1
    madd.s $f0, $f21, $f7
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
    mula.s $f21, $f6
    msub.s $f0, $f20, $f9
    mul.s $f0, $f5, $f0
    add.s $f0, $f4, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x44($sp)
    adda.s $f3, $f2
    madd.s $f0, $f21, $f9
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x46($sp)
    mula.s $f21, $f8
    msub.s $f0, $f20, $f9
    mul.s $f0, $f5, $f0
    add.s $f0, $f4, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x48($sp)
    adda.s $f3, $f1
    madd.s $f0, $f21, $f9
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x4A($sp)
    lh $v0, 0x72($sp)
    .word 0x34420080 /* ori $v0, $v0, 0x80 */
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x3
#ifdef VERSION_SAIGO
    .word 0x1440FF8A /* bnez $v0, .L01F26748 */
#else
    .word 0x1440FF92 /* bnez $v0, .L01F26748 */
#endif
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    addiu $v0, $zero, 0x4
    sh $v0, 0x70($sp)
    sb $zero, 0x5C($sp)
    sb $zero, 0x5D($sp)
    sb $zero, 0x5E($sp)
    lh $v0, 0x72($sp)
    .word 0x34420010 /* ori $v0, $v0, 0x10 */
    sh $v0, 0x72($sp)
    addiu $v0, $zero, -4096
    sh $v0, 0x3C($sp)
    sh $v0, 0x3E($sp)
    addiu $v0, $zero, 0x1000
    sh $v0, 0x40($sp)
    addiu $v0, $zero, -3072
    sh $v0, 0x42($sp)
    lh $v0, 0x72($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $v0, $zero, -4096
    sh $v0, 0x3C($sp)
    addiu $v0, $zero, 0xC00
    sh $v0, 0x3E($sp)
    addiu $v0, $zero, 0x1000
    sh $v0, 0x40($sp)
    sh $v0, 0x42($sp)
    lh $v0, 0x72($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    .word 0x0C06E01C /* jal func_1B8070 */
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
