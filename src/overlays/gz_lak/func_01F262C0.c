/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F262C0(void) {
    addiu $sp, $sp, -96
    .word 0x7FBF0000 /* sq $ra, 0x0($sp) */
    .word 0x0C06DA64 /* jal func_1B6990 */
    nop
    addiu $a0, $sp, 0x10
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lui $at, (0x1F27550 >> 16)
#ifdef VERSION_SAIGO
    lw $a0, (0x7250 & 0xFFFF)($at)
#else
    lw $a0, (0x1F27550 & 0xFFFF)($at)
#endif
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lui $at, (0x1F27550 >> 16)
#ifdef VERSION_SAIGO
    lw $v0, (0x7250 & 0xFFFF)($at)
#else
    lw $v0, (0x1F27550 & 0xFFFF)($at)
#endif
    sw $v0, 0x10($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x14($sp)
    sw $v0, 0x18($sp)
    lh $v0, 0x52($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x52($sp)
    addiu $v0, $zero, 0x1
    sh $v0, 0x50($sp)
    addiu $a0, $sp, 0x10
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $a0, $sp, 0x10
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lui $at, (0x1F27548 >> 16)
#ifdef VERSION_SAIGO
    lw $a0, (0x7248 & 0xFFFF)($at)
#else
    lw $a0, (0x1F27548 & 0xFFFF)($at)
#endif
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lui $at, (0x1F27548 >> 16)
#ifdef VERSION_SAIGO
    lw $v0, (0x7248 & 0xFFFF)($at)
#else
    lw $v0, (0x1F27548 & 0xFFFF)($at)
#endif
    sw $v0, 0x10($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x14($sp)
    sw $v0, 0x18($sp)
    lh $v0, 0x52($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x52($sp)
    addiu $v0, $zero, 0x3
    sh $v0, 0x50($sp)
    addiu $v1, $zero, 0x80
    sb $v1, 0x3F($sp)
    sb $zero, 0x40($sp)
    addiu $v0, $zero, 0x1
    sb $v0, 0x41($sp)
    sb $zero, 0x42($sp)
    sb $v0, 0x43($sp)
    sb $v1, 0x44($sp)
    lh $v0, 0x52($sp)
    .word 0x34420020 /* ori $v0, $v0, 0x20 */
    sh $v0, 0x52($sp)
    lui $at, (0x1F27530 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f2, (0x7230 & 0xFFFF)($at)
#else
    lwc1 $f2, (0x1F27530 & 0xFFFF)($at)
#endif
    lui $v0, (0x41000000 >> 16)
    mtc1 $v0, $f1
    lui $at, (0x1F27520 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f0, (0x7220 & 0xFFFF)($at)
#else
    lwc1 $f0, (0x1F27520 & 0xFFFF)($at)
#endif
    mul.s $f1, $f1, $f0
    sub.s $f0, $f2, $f1
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x1C($sp)
    lui $at, (0x1F27528 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f0, (0x7228 & 0xFFFF)($at)
#else
    lwc1 $f0, (0x1F27528 & 0xFFFF)($at)
#endif
    sub.s $f3, $f0, $f1
    mfc1 $v0, $f3
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x1E($sp)
    add.s $f2, $f2, $f1
    mfc1 $v0, $f2
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x20($sp)
    add.s $f0, $f0, $f1
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x22($sp)
    lh $v0, 0x52($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x52($sp)
    addiu $a0, $sp, 0x10
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    lui $at, (0x1F27530 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f3, (0x7230 & 0xFFFF)($at)
#else
    lwc1 $f3, (0x1F27530 & 0xFFFF)($at)
#endif
    lui $v0, (0x41E00000 >> 16)
    mtc1 $v0, $f0
    lui $at, (0x1F27520 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f2, (0x7220 & 0xFFFF)($at)
#else
    lwc1 $f2, (0x1F27520 & 0xFFFF)($at)
#endif
    mul.s $f0, $f0, $f2
    sub.s $f0, $f3, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x1C($sp)
    lui $at, (0x1F27528 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f1, (0x7228 & 0xFFFF)($at)
#else
    lwc1 $f1, (0x1F27528 & 0xFFFF)($at)
#endif
    lui $v0, (0x42040000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    sub.s $f0, $f1, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x1E($sp)
    lui $v0, (0x41400000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    sub.s $f0, $f3, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x20($sp)
    lui $v0, (0x41880000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    sub.s $f0, $f1, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x22($sp)
    lh $v0, 0x52($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x52($sp)
    addiu $a0, $sp, 0x10
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    lui $at, (0x1F27530 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f3, (0x7230 & 0xFFFF)($at)
#else
    lwc1 $f3, (0x1F27530 & 0xFFFF)($at)
#endif
    lui $v0, (0x41400000 >> 16)
    mtc1 $v0, $f0
    lui $at, (0x1F27520 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f2, (0x7220 & 0xFFFF)($at)
#else
    lwc1 $f2, (0x1F27520 & 0xFFFF)($at)
#endif
    mul.s $f0, $f0, $f2
    add.s $f0, $f3, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x1C($sp)
    lui $at, (0x1F27528 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f1, (0x7228 & 0xFFFF)($at)
#else
    lwc1 $f1, (0x1F27528 & 0xFFFF)($at)
#endif
    lui $v0, (0x41880000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    add.s $f0, $f1, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x1E($sp)
    lui $v0, (0x41E00000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    add.s $f0, $f3, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x20($sp)
    lui $v0, (0x42040000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    add.s $f0, $f1, $f0
    mfc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x22($sp)
    lh $v0, 0x52($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x52($sp)
    addiu $a0, $sp, 0x10
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    .word 0x0C06DA74 /* jal func_1B69D0 */
    nop
    .word 0x7BBF0000 /* lq $ra, 0x0($sp) */
    addiu $sp, $sp, 0x60
    .word 0x03E00008 /* jr $ra */
    nop
}
