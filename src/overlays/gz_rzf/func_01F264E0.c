/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "version.h"
asm void func_01F264E0(void) {
    addiu $sp, $sp, -112
    .word 0x7FBF0010 /* sq $ra, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    lui $at, (0x1F30000 >> 16)
    lw $v0, -32320($at)
    sll $v1, $v0, 3
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F277B0) */
    .word 0x244277B0 /* addiu $v0, $v0, %lo(D_01F277B0) */
    addu $s0, $v0, $v1
    .word 0x0C06DA64 /* jal func_1B6990 */
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    addiu $v0, $zero, 0x4
    sh $v0, 0x60($sp)
    sb $zero, 0x4C($sp)
    sb $zero, 0x4D($sp)
    sb $zero, 0x4E($sp)
    lh $v0, 0x62($sp)
    .word 0x34420010 /* ori $v0, $v0, 0x10 */
    sh $v0, 0x62($sp)
    addiu $v0, $zero, -4096
    sh $v0, 0x2C($sp)
    sh $v0, 0x2E($sp)
    addiu $v0, $zero, -4080
    sh $v0, 0x30($sp)
    addiu $v0, $zero, 0x1000
    sh $v0, 0x32($sp)
    lh $v0, 0x62($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x62($sp)
    addiu $a0, $sp, 0x20
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $v0, $zero, 0xFF0
    sh $v0, 0x2C($sp)
    addiu $v0, $zero, -4096
    sh $v0, 0x2E($sp)
    addiu $v0, $zero, 0x1000
    sh $v0, 0x30($sp)
    sh $v0, 0x32($sp)
    lh $v0, 0x62($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x62($sp)
    addiu $a0, $sp, 0x20
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $a0, $sp, 0x20
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lb $v0, 0x4($s0)
    sll $v1, $v0, 2
    .word 0x3C0201F3 /* lui $v0, %hi(D_1F281E0) */
    .word 0x244281E0 /* addiu $v0, $v0, %lo(D_1F281E0) */
    addu $v0, $v0, $v1
    lw $a0, 0x0($v0)
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lb $v0, 0x4($s0)
    sll $v1, $v0, 2
    .word 0x3C0201F3 /* lui $v0, %hi(D_1F281E0) */
    .word 0x244281E0 /* addiu $v0, $v0, %lo(D_1F281E0) */
    addu $v0, $v0, $v1
    lw $v0, 0x0($v0)
    sw $v0, 0x20($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x24($sp)
    sw $v0, 0x28($sp)
    lh $v0, 0x62($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x62($sp)
    addiu $v0, $zero, 0x1
    sh $v0, 0x60($sp)
    addiu $a0, $sp, 0x20
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    lb $v0, 0x5($s0)
    .word SAIGO(0x10400072, 0x10400076) /* beqz $v0, .L01F26804 */
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lui $at, (0x1F30000 >> 16)
    lw $a0, -32252($at)
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    lui $at, (0x1F30000 >> 16)
    lw $v0, -32252($at)
    sw $v0, 0x20($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x24($sp)
    sw $v0, 0x28($sp)
    lh $v0, 0x62($sp)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    sh $v0, 0x62($sp)
    addiu $v0, $zero, 0x3
    sh $v0, 0x60($sp)
    addiu $v0, $zero, 0x80
    sb $v0, 0x4F($sp)
    sb $zero, 0x50($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x51($sp)
    sb $zero, 0x52($sp)
    sb $v1, 0x53($sp)
    sb $v0, 0x54($sp)
    lh $v0, 0x62($sp)
    .word 0x34420020 /* ori $v0, $v0, 0x20 */
    sh $v0, 0x62($sp)
    lb $v0, 0x5($s0)
    .word SAIGO(0x14430036, 0x14430039) /* bne $v0, $v1, .L01F267A4 */
    nop
    lui $at, (0x1137700 >> 16)
    lwc1 $f1, (0x1137700 & 0xFFFF)($at)
    lwc1 $f0, 0x0($s0)
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f0, $f1
    mtc1 $zero, $f1
    nop
    max.s $f1, $f1, $f0
    sw $zero, 0x3C($sp)
    sw $zero, 0x40($sp)
    addiu $v0, $zero, 0x1FFF
    sw $v0, 0x44($sp)
    addiu $v0, $zero, 0xCFF
    sw $v0, 0x48($sp)
    lh $v0, 0x62($sp)
    .word 0x34420004 /* ori $v0, $v0, 0x4 */
    sh $v0, 0x62($sp)
    lui $v0, (0xC3800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    mfc1 $v0, $f0
    V2001A(, nop)
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x2C($sp)
    sh $zero, 0x2E($sp)
    lui $v0, (0x43800000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    mfc1 $v0, $f0
    V2001A(, nop)
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x30($sp)
    lui $v0, (0x43500000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    mfc1 $v0, $f0
    V2001A(, nop)
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x32($sp)
    lh $v0, 0x62($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x62($sp)
    .word SAIGO(0x10000016, 0x10000017) /* b .L01F267F8 */
    nop
    sw $zero, 0x3C($sp)
    addiu $v0, $zero, 0xD00
    sw $v0, 0x40($sp)
    addiu $v0, $zero, 0x7FF
    sw $v0, 0x44($sp)
    addiu $v0, $zero, 0x16FF
    sw $v0, 0x48($sp)
    lh $v0, 0x62($sp)
    .word 0x34420004 /* ori $v0, $v0, 0x4 */
    sh $v0, 0x62($sp)
    addiu $v0, $zero, -640
    sh $v0, 0x2C($sp)
    addiu $v0, $zero, -784
    sh $v0, 0x2E($sp)
    addiu $v0, $zero, 0x29F
    sh $v0, 0x30($sp)
    addiu $v0, $zero, 0x356
    sh $v0, 0x32($sp)
    lh $v0, 0x62($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0x62($sp)
    V2001A(, nop)
    addiu $a0, $sp, 0x20
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    .word 0x0C06DA74 /* jal func_1B69D0 */
    nop
    .word 0x0C06F804 /* jal func_1BE010 */
    nop
    lui $at, (0x1236266 >> 16)
    lbu $v1, (0x1236266 & 0xFFFF)($at)
    addiu $v0, $zero, 0x1
    .word 0x10620009 /* beq $v1, $v0, .L01F26848 */
    nop
    lh $v0, 0x6($s0)
    .word 0x10400006 /* beqz $v0, .L01F26848 */
    nop
    lhu $a1, 0x6($s0)
    .word 0x3C02011C /* lui $v0, %hi(D_11C1E80) */
    .word 0x24441E80 /* addiu $a0, $v0, %lo(D_11C1E80) */
    .word 0x0C07100C /* jal func_1C4030 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $at, (0x1137700 >> 16)
    lwc1 $f1, (0x1137700 & 0xFFFF)($at)
    add.s $f0, $f1, $f0
    lui $at, (0x1137700 >> 16)
    swc1 $f0, (0x1137700 & 0xFFFF)($at)
    lwc1 $f1, 0x0($s0)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000011 /* bc1f .L01F268C0 */
    nop
    lui $v0, (0x40200000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2
    .word 0x0C07C340 /* jal func_1F0D00 */
    nop
    .word 0x0C07C3CC /* jal func_1F0F30 */
    nop
    .word 0x10400015 /* beqz $v0, .L01F268F4 */
    nop
    lui $at, (0x1137720 >> 16)
    lw $v1, (0x1137720 & 0xFFFF)($at)
    addiu $v1, $v1, 0x1
    lui $at, (0x1137720 >> 16)
    sw $v1, (0x1137720 & 0xFFFF)($at)
    .word 0x1000000E /* b .L01F268F4 */
    nop
    lui $at, (0x1137700 >> 16)
    lwc1 $f0, (0x1137700 & 0xFFFF)($at)
    c.le.s $f0, $f1
    nop
    .word 0x45010008 /* bc1t .L01F268F4 */
    nop
    lui $at, (0x1F30000 >> 16)
    lw $v1, -32320($at)
    addiu $v1, $v1, 0x1
    lui $at, (0x1F30000 >> 16)
    sw $v1, -32320($at)
    lui $at, (0x1137700 >> 16)
    sw $zero, (0x1137700 & 0xFFFF)($at)
    .word 0x7BBF0010 /* lq $ra, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0x70
    .word 0x03E00008 /* jr $ra */
    nop
}
