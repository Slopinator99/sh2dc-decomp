/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F25940(void) {
    addiu $sp, $sp, -128
    .word 0x7FBF0050 /* sq $ra, 0x50($sp) */
    .word 0x7FB40040 /* sq $s4, 0x40($sp) */
    .word 0x7FB30030 /* sq $s3, 0x30($sp) */
    .word 0x7FB20020 /* sq $s2, 0x20($sp) */
    .word 0x7FB10010 /* sq $s1, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    addiu $v0, $sp, 0x60
    .word 0xF8400000 /* sqc2 $vf0, 0x0($v0) */
    addiu $a0, $zero, 0x521
    paddub $a1, $zero, $zero
    .word 0x0C047B58 /* jal func_11ED60 */
    nop
    paddub $s0, $v0, $zero
    addiu $a0, $zero, 0x522
    paddub $a1, $zero, $zero
    .word 0x0C047B58 /* jal func_11ED60 */
    nop
    paddub $s1, $v0, $zero
    lui $at, (0x11377D4 >> 16)
    lw $v0, (0x11377D4 & 0xFFFF)($at)
    srl $v0, $v0, 30
    andi $v0, $v0, 0x1
    addiu $v1, $zero, 0x2
    movz $v1, $zero, $v0
    lui $at, (0x11377D4 >> 16)
    lw $v0, (0x11377D4 & 0xFFFF)($at)
    srl $v0, $v0, 29
    andi $v0, $v0, 0x1
    .word 0x10400004 /* beqz $v0, .L01F259C8 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L01F259CC */
    nop
    paddub $v0, $zero, $zero
    addu $s2, $v0, $v1
    lui $at, (0x11377D8 >> 16)
    lw $v0, (0x11377D8 & 0xFFFF)($at)
    srl $v0, $v0, 2
    andi $v0, $v0, 0x1
    addiu $v1, $zero, 0x2
    movz $v1, $zero, $v0
    lui $at, (0x11377D8 >> 16)
    lw $v0, (0x11377D8 & 0xFFFF)($at)
    srl $v0, $v0, 1
    andi $v0, $v0, 0x1
    .word 0x10400004 /* beqz $v0, .L01F25A0C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L01F25A10 */
    nop
    paddub $v0, $zero, $zero
    addu $s4, $v0, $v1
    lui $at, (0x11377D8 >> 16)
    lw $v0, (0x11377D8 & 0xFFFF)($at)
    andi $v0, $v0, 0x1
    addiu $v1, $zero, 0x2
    movz $v1, $zero, $v0
    lui $at, (0x11377D4 >> 16)
    lw $v0, (0x11377D4 & 0xFFFF)($at)
    srl $v0, $v0, 31
    andi $v0, $v0, 0x1
    .word 0x10400004 /* beqz $v0, .L01F25A4C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L01F25A50 */
    nop
    paddub $v0, $zero, $zero
    addu $s3, $v0, $v1
    lui $at, (0x1137720 >> 16)
    lw $v1, (0x1137720 & 0xFFFF)($at)
    addiu $v0, $zero, 0xD
    .word 0x10620303 /* beq $v1, $v0, .L01F26670 */
    nop
    addiu $v0, $zero, 0x4
    .word 0x106202E0 /* beq $v1, $v0, .L01F265F0 */
    nop
    addiu $v0, $zero, 0x8
    .word 0x1062006C /* beq $v1, $v0, .L01F25C2C */
    nop
    addiu $v0, $zero, 0x3
    .word 0x1062002F /* beq $v1, $v0, .L01F25B44 */
    nop
    .word 0x10600003 /* beqz $v1, .L01F25A9C */
    nop
    .word 0x10000301 /* b .L01F2669C */
    nop
    lui $at, (0x400000 >> 16)
    lw $a0, -2176($at)
    addiu $a1, $zero, 0x1
    .word 0x0C047FC8 /* jal func_11FF20 */
    nop
    addiu $a0, $zero, 0x65
    .word 0x0C09E528 /* jal func_2794A0 */
    nop
    lwc1 $f0, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26032($at)
    lwc1 $f0, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26040($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26024($at)
    paddub $a0, $zero, $zero
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    paddub $t0, $zero, $zero
    paddub $t1, $zero, $zero
    paddub $t2, $zero, $zero
    paddub $t3, $zero, $zero
    .word 0x0C069408 /* jal func_1A5020 */
    nop
    lui $v0, (0x3E99999A >> 16)
    .word 0x3442999A /* ori $v0, $v0, (0x3E99999A & 0xFFFF) */
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x1
    .word 0x0C07C340 /* jal func_1F0D00 */
    nop
    addiu $v0, $zero, 0x3
    lui $at, (0x1137720 >> 16)
    sw $v0, (0x1137720 & 0xFFFF)($at)
    lui $at, (0x1137718 >> 16)
    sw $zero, (0x1137718 & 0xFFFF)($at)
    .word 0x100002D7 /* b .L01F2669C */
    nop
    .word 0x0C07C3CC /* jal func_1F0F30 */
    nop
    .word 0x104002D3 /* beqz $v0, .L01F2669C */
    nop
    lui $at, (0x400000 >> 16)
    lw $v1, -2176($at)
    lwc1 $f0, 0x20($v1)
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26048($at)
    lwc1 $f0, 0x28($v1)
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26056($at)
    lwc1 $f0, 0x34($v1)
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26064($at)
    lui $v0, (0x469E5C00 >> 16)
    .word 0x34425C00 /* ori $v0, $v0, (0x469E5C00 & 0xFFFF) */
    sw $v0, 0x20($v1)
    lui $v0, (0xC6B09000 >> 16)
    .word 0x34439000 /* ori $v1, $v0, (0xC6B09000 & 0xFFFF) */
    lui $at, (0x400000 >> 16)
    lw $v0, -2176($at)
    sw $v1, 0x28($v0)
    lui $v0, (0xC0490FDB >> 16)
    .word 0x34430FDB /* ori $v1, $v0, (0xC0490FDB & 0xFFFF) */
    lui $at, (0x400000 >> 16)
    lw $v0, -2176($at)
    sw $v1, 0x34($v0)
    lui $v0, (0x3E99999A >> 16)
    .word 0x3442999A /* ori $v0, $v0, (0x3E99999A & 0xFFFF) */
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4
    .word 0x0C07C340 /* jal func_1F0D00 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F296C0) */
    .word 0x244496C0 /* addiu $a0, $v0, %lo(D_01F296C0) */
    paddub $a1, $zero, $zero
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F296D0) */
    .word 0x244696D0 /* addiu $a2, $v0, %lo(D_01F296D0) */
    paddub $a3, $zero, $zero
    .word 0x3C0101F3 /* lui $at, %hi(D_01F296E0) */
    .word 0xC42C96E0 /* lwc1 $f12, %lo(D_01F296E0)($at) */
    addiu $t0, $zero, 0x1
    .word 0x0C0692F8 /* jal func_1A4BE0 */
    nop
    .word 0x3C0101F3 /* lui $at, %hi(D_01F296E8) */
    .word 0xC42096E8 /* lwc1 $f0, %lo(D_01F296E8)($at) */
    lui $at, (0x10F6C10 >> 16)
    swc1 $f0, (0x10F6C10 & 0xFFFF)($at)
    .word 0x0C067094 /* jal func_19C250 */
    nop
    addiu $v0, $zero, 0x8
    lui $at, (0x1137720 >> 16)
    sw $v0, (0x1137720 & 0xFFFF)($at)
    lui $at, (0x1137718 >> 16)
    sw $zero, (0x1137718 & 0xFFFF)($at)
    .word 0x1000029D /* b .L01F2669C */
    nop
    paddub $a0, $zero, $zero
    lui $v0, (0x1100100 >> 16)
    .word 0x34450100 /* ori $a1, $v0, (0x1100100 & 0xFFFF) */
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    .word 0x14400008 /* bnez $v0, .L01F25C64 */
    nop
    paddub $a0, $zero, $zero
    addiu $a1, $zero, 0x40
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    slti $at, $v0, 0xC1
    .word 0x14200028 /* bnez $at, .L01F25D00 */
    nop
    lwc1 $f1, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26032($at)
    c.eq.s $f0, $f1
    nop
    .word 0x45000021 /* bc1f .L01F25D00 */
    nop
    addiu $s3, $s3, 0x1
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26032($at)
    lwc1 $f1, 0x34($s1)
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26040($at)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4971
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4972
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    paddub $a0, $zero, $zero
    lui $v0, (0x2200200 >> 16)
    .word 0x34450200 /* ori $a1, $v0, (0x2200200 & 0xFFFF) */
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    .word 0x14400008 /* bnez $v0, .L01F25D38 */
    nop
    paddub $a0, $zero, $zero
    addiu $a1, $zero, 0x40
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    slti $at, $v0, 0x40
    .word 0x10200028 /* beqz $at, .L01F25DD4 */
    nop
    lwc1 $f1, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26032($at)
    c.eq.s $f0, $f1
    nop
    .word 0x45000021 /* bc1f .L01F25DD4 */
    nop
    addiu $s3, $s3, -1
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26032($at)
    lwc1 $f1, 0x34($s1)
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26040($at)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4971
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4972
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    paddub $a0, $zero, $zero
    lui $v0, (0x4400400 >> 16)
    .word 0x34450400 /* ori $a1, $v0, (0x4400400 & 0xFFFF) */
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    .word 0x14400008 /* bnez $v0, .L01F25E0C */
    nop
    paddub $a0, $zero, $zero
    addiu $a1, $zero, 0x80
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    slti $at, $v0, 0x40
    .word 0x10200020 /* beqz $at, .L01F25E88 */
    nop
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    c.eq.s $f1, $f0
    nop
    .word 0x45000017 /* bc1f .L01F25E88 */
    nop
    addiu $s2, $s2, 0x1
    lwc1 $f1, 0x30($s0)
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    add.s $f12, $f0, $f1
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    swc1 $f0, 0x30($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4970
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4972
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    paddub $a0, $zero, $zero
    lui $v0, (0x8800800 >> 16)
    .word 0x34450800 /* ori $a1, $v0, (0x8800800 & 0xFFFF) */
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    .word 0x14400008 /* bnez $v0, .L01F25EC0 */
    nop
    paddub $a0, $zero, $zero
    addiu $a1, $zero, 0x80
    .word 0x0C074428 /* jal func_1D10A0 */
    nop
    slti $at, $v0, 0xC1
    .word 0x14200020 /* bnez $at, .L01F25F3C */
    nop
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    c.eq.s $f1, $f0
    nop
    .word 0x45000017 /* bc1f .L01F25F3C */
    nop
    addiu $s2, $s2, -1
    lwc1 $f1, 0x30($s0)
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    sub.s $f12, $f1, $f0
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    swc1 $f0, 0x30($s0)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4970
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4972
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    andi $s3, $s3, 0x3
    andi $s2, $s2, 0x3
    lwc1 $f2, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26032($at)
    c.lt.s $f1, $f2
    nop
    .word 0x4500001C /* bc1f .L01F25FCC */
    nop
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    c.le.s $f0, $f2
    nop
    .word 0x45010013 /* bc1t .L01F25FCC */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s0)
    sub.s $f1, $f0, $f1
    swc1 $f1, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26032($at)
    c.lt.s $f0, $f1
    nop
    .word 0x4501005B /* bc1t .L01F26128 */
    nop
    swc1 $f0, 0x34($s0)
    .word 0x10000058 /* b .L01F26128 */
    nop
    lwc1 $f2, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26032($at)
    c.le.s $f1, $f2
    nop
    .word 0x4501001C /* bc1t .L01F26054 */
    nop
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    c.lt.s $f0, $f2
    nop
    .word 0x45000013 /* bc1f .L01F26054 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s0)
    add.s $f1, $f0, $f1
    swc1 $f1, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26032($at)
    c.le.s $f0, $f1
    nop
    .word 0x45000039 /* bc1f .L01F26128 */
    nop
    swc1 $f0, 0x34($s0)
    .word 0x10000036 /* b .L01F26128 */
    nop
    lwc1 $f1, 0x34($s0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26032($at)
    c.lt.s $f0, $f1
    nop
    .word 0x45000017 /* bc1f .L01F260C8 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s0)
    add.s $f1, $f0, $f1
    swc1 $f1, 0x34($s0)
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501001E /* bc1t .L01F26128 */
    nop
    lui $v0, (0xC0490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0xC0490FDB & 0xFFFF) */
    sw $v0, 0x34($s0)
    .word 0x10000019 /* b .L01F26128 */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010015 /* bc1t .L01F26128 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s0)
    sub.s $f1, $f0, $f1
    swc1 $f1, 0x34($s0)
    lui $v0, (0xC0490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0xC0490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L01F26128 */
    nop
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    sw $v0, 0x34($s0)
    lwc1 $f2, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26040($at)
    c.lt.s $f1, $f2
    nop
    .word 0x4500001C /* bc1f .L01F261B0 */
    nop
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f1
    c.le.s $f0, $f2
    nop
    .word 0x45010013 /* bc1t .L01F261B0 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s1)
    sub.s $f1, $f0, $f1
    swc1 $f1, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26040($at)
    c.lt.s $f0, $f1
    nop
    .word 0x4501005B /* bc1t .L01F2630C */
    nop
    swc1 $f0, 0x34($s1)
    .word 0x10000058 /* b .L01F2630C */
    nop
    lwc1 $f2, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26040($at)
    c.le.s $f1, $f2
    nop
    .word 0x4501001C /* bc1t .L01F26238 */
    nop
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    c.lt.s $f0, $f2
    nop
    .word 0x45000013 /* bc1f .L01F26238 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s1)
    add.s $f1, $f0, $f1
    swc1 $f1, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26040($at)
    c.le.s $f0, $f1
    nop
    .word 0x45000039 /* bc1f .L01F2630C */
    nop
    swc1 $f0, 0x34($s1)
    .word 0x10000036 /* b .L01F2630C */
    nop
    lwc1 $f1, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26040($at)
    c.lt.s $f0, $f1
    nop
    .word 0x45000017 /* bc1f .L01F262AC */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s1)
    add.s $f1, $f0, $f1
    swc1 $f1, 0x34($s1)
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501001E /* bc1t .L01F2630C */
    nop
    lui $v0, (0xC0490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0xC0490FDB & 0xFFFF) */
    sw $v0, 0x34($s1)
    .word 0x10000019 /* b .L01F2630C */
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010015 /* bc1t .L01F2630C */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x34($s1)
    sub.s $f1, $f0, $f1
    swc1 $f1, 0x34($s1)
    lui $v0, (0xC0490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0xC0490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L01F2630C */
    nop
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    sw $v0, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f2, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f1, $f0
    c.lt.s $f2, $f1
    nop
    .word 0x45000023 /* bc1f .L01F263B8 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f0, $f2
    c.lt.s $f0, $f1
    nop
    .word 0x4501001B /* bc1t .L01F263B8 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26024($at)
    add.s $f1, $f0, $f1
    lui $at, (0x1F30000 >> 16)
    swc1 $f1, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    c.lt.s $f1, $f0
    nop
    .word 0x4501006F /* bc1t .L01F26560 */
    nop
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26024($at)
    .word 0x1000006B /* b .L01F26560 */
    nop
    lui $at, (0x1F30000 >> 16)
    lwc1 $f2, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f1, $f0
    c.le.s $f2, $f1
    nop
    .word 0x45010023 /* bc1t .L01F26464 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f2, $f0
    c.le.s $f0, $f1
    nop
    .word 0x4500001B /* bc1f .L01F26464 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26024($at)
    sub.s $f1, $f0, $f1
    lui $at, (0x1F30000 >> 16)
    swc1 $f1, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    c.le.s $f1, $f0
    nop
    .word 0x45000044 /* bc1f .L01F26560 */
    nop
    lui $at, (0x1F30000 >> 16)
    swc1 $f0, -26024($at)
    .word 0x10000040 /* b .L01F26560 */
    nop
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    c.le.s $f1, $f0
    nop
    .word 0x4501001B /* bc1t .L01F264F0 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26024($at)
    add.s $f1, $f0, $f1
    lui $at, (0x1F30000 >> 16)
    swc1 $f1, -26024($at)
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010021 /* bc1t .L01F26560 */
    nop
    lui $at, (0x1F30000 >> 16)
    sw $zero, -26024($at)
    .word 0x1000001D /* b .L01F26560 */
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000019 /* bc1f .L01F26560 */
    nop
    .word 0x0C081A58 /* jal func_206960 */
    nop
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    .word 0x46000843 /* div.s $f1, $f1, $f0 */
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26024($at)
    sub.s $f1, $f0, $f1
    lui $at, (0x1F30000 >> 16)
    swc1 $f1, -26024($at)
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000004 /* bc1f .L01F26560 */
    nop
    lui $v0, (0x40800000 >> 16)
    lui $at, (0x1F30000 >> 16)
    sw $v0, -26024($at)
    paddub $a0, $zero, $zero
    lui $a1, (0x200000 >> 16)
    dsll32 $a1, $a1, 0
    .word 0x0C074440 /* jal func_1D1100 */
    nop
    .word 0x10400049 /* beqz $v0, .L01F2669C */
    nop
    lwc1 $f1, 0x34($s1)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26040($at)
    c.eq.s $f0, $f1
    nop
    .word 0x45000042 /* bc1f .L01F2669C */
    nop
    lui $at, (0x1F30000 >> 16)
    lwc1 $f1, -26024($at)
    mtc1 $s2, $f0
    nop
    cvt.s.w $f0, $f0
    c.eq.s $f1, $f0
    nop
    .word 0x45000039 /* bc1f .L01F2669C */
    nop
    lui $v0, (0x3E99999A >> 16)
    .word 0x3442999A /* ori $v0, $v0, (0x3E99999A & 0xFFFF) */
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x1
    .word 0x0C07C340 /* jal func_1F0D00 */
    nop
    addiu $v0, $zero, 0x4
    lui $at, (0x1137720 >> 16)
    sw $v0, (0x1137720 & 0xFFFF)($at)
    lui $at, (0x1137718 >> 16)
    sw $zero, (0x1137718 & 0xFFFF)($at)
    .word 0x1000002C /* b .L01F2669C */
    nop
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26048($at)
    lui $at, (0x400000 >> 16)
    lw $v0, -2176($at)
    swc1 $f0, 0x20($v0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26056($at)
    lui $at, (0x400000 >> 16)
    lw $v0, -2176($at)
    swc1 $f0, 0x28($v0)
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26064($at)
    lui $at, (0x400000 >> 16)
    lw $v0, -2176($at)
    swc1 $f0, 0x34($v0)
    .word 0x0C07C3CC /* jal func_1F0F30 */
    nop
    .word 0x10400019 /* beqz $v0, .L01F2669C */
    nop
    lui $v0, (0x3E99999A >> 16)
    .word 0x3442999A /* ori $v0, $v0, (0x3E99999A & 0xFFFF) */
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4
    .word 0x0C07C340 /* jal func_1F0D00 */
    nop
    addiu $v0, $zero, 0xD
    lui $at, (0x1137720 >> 16)
    sw $v0, (0x1137720 & 0xFFFF)($at)
    lui $at, (0x1137718 >> 16)
    sw $zero, (0x1137718 & 0xFFFF)($at)
    .word 0x1000000C /* b .L01F2669C */
    nop
    lui $at, (0x400000 >> 16)
    lw $a0, -2176($at)
    paddub $a1, $zero, $zero
    .word 0x0C047FC8 /* jal func_11FF20 */
    nop
    addiu $a0, $zero, 0x1
    .word 0x0C0673B4 /* jal func_19CED0 */
    nop
    addiu $v0, $zero, 0x1
    .word V2001A(0x10000092, 0x10000093) /* b .L01F268E0 */
    nop
    andi $v0, $s2, 0x1
    .word 0x10400009 /* beqz $v0, .L01F266C8 */
    nop
    lui $at, (0x11377D4 >> 16)
    lw $v1, (0x11377D4 & 0xFFFF)($at)
    lui $v0, (0x20000000 >> 16)
    .word 0x00621025 /* or $v0, $v1, $v0 */
    lui $at, (0x11377D4 >> 16)
    sw $v0, (0x11377D4 & 0xFFFF)($at)
    .word 0x10000008 /* b .L01F266E4 */
    nop
    lui $at, (0x11377D4 >> 16)
    lw $v1, (0x11377D4 & 0xFFFF)($at)
    lui $v0, (0xDFFFFFFF >> 16)
    .word 0x3442FFFF /* ori $v0, $v0, (0xDFFFFFFF & 0xFFFF) */
    and $v0, $v1, $v0
    lui $at, (0x11377D4 >> 16)
    sw $v0, (0x11377D4 & 0xFFFF)($at)
    andi $v0, $s2, 0x2
    .word 0x10400009 /* beqz $v0, .L01F26710 */
    nop
    lui $at, (0x11377D4 >> 16)
    lw $v1, (0x11377D4 & 0xFFFF)($at)
    lui $v0, (0x40000000 >> 16)
    .word 0x00621025 /* or $v0, $v1, $v0 */
    lui $at, (0x11377D4 >> 16)
    sw $v0, (0x11377D4 & 0xFFFF)($at)
    .word 0x10000008 /* b .L01F2672C */
    nop
    lui $at, (0x11377D4 >> 16)
    lw $v1, (0x11377D4 & 0xFFFF)($at)
    lui $v0, (0xBFFFFFFF >> 16)
    .word 0x3442FFFF /* ori $v0, $v0, (0xBFFFFFFF & 0xFFFF) */
    and $v0, $v1, $v0
    lui $at, (0x11377D4 >> 16)
    sw $v0, (0x11377D4 & 0xFFFF)($at)
    andi $v0, $s3, 0x1
    .word 0x10400009 /* beqz $v0, .L01F26758 */
    nop
    lui $at, (0x11377D4 >> 16)
    lw $v1, (0x11377D4 & 0xFFFF)($at)
    lui $v0, (0x80000000 >> 16)
    .word 0x00621025 /* or $v0, $v1, $v0 */
    lui $at, (0x11377D4 >> 16)
    sw $v0, (0x11377D4 & 0xFFFF)($at)
    .word 0x10000007 /* b .L01F26770 */
    nop
    lui $at, (0x11377D4 >> 16)
    lw $v0, (0x11377D4 & 0xFFFF)($at)
    dsll32 $v0, $v0, 1
    dsrl32 $v0, $v0, 1
    lui $at, (0x11377D4 >> 16)
    sw $v0, (0x11377D4 & 0xFFFF)($at)
    andi $v0, $s3, 0x2
    .word 0x10400008 /* beqz $v0, .L01F26798 */
    nop
    lui $at, (0x11377D8 >> 16)
    lw $v0, (0x11377D8 & 0xFFFF)($at)
    .word 0x34420001 /* ori $v0, $v0, 0x1 */
    lui $at, (0x11377D8 >> 16)
    sw $v0, (0x11377D8 & 0xFFFF)($at)
    .word 0x10000007 /* b .L01F267B0 */
    nop
    lui $at, (0x11377D8 >> 16)
    lw $v1, (0x11377D8 & 0xFFFF)($at)
    addiu $v0, $zero, -2
    and $v0, $v1, $v0
    lui $at, (0x11377D8 >> 16)
    sw $v0, (0x11377D8 & 0xFFFF)($at)
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1
    addiu $a2, $sp, 0x60
    addiu $a3, $sp, 0x70
    .word 0x0C048184 /* jal func_120610 */
    nop
    mtc1 $s4, $f1
    V2001A(, nop)
    cvt.s.w $f1, $f1
    lui $at, (0x1F30000 >> 16)
    lwc1 $f0, -26024($at)
    sub.s $f1, $f0, $f1
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    .word 0x46000B03 /* div.s $f12, $f1, $f0 */
    nop
    nop
    nop
    .word 0x0C05D46C /* jal func_1751B0 */
    nop
    swc1 $f0, 0x70($sp)
    paddub $a0, $s1, $zero
    addiu $a1, $zero, 0x1
    addiu $a2, $sp, 0x60
    addiu $a3, $sp, 0x70
    .word 0x0C04819C /* jal func_120670 */
    nop
    sll $v1, $s2, 2
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F29670) */
    .word 0x24429670 /* addiu $v0, $v0, %lo(D_01F29670) */
    addu $v0, $v0, $v1
    addu $v0, $s3, $v0
    lbu $v0, 0x0($v0)
    .word 0x18400008 /* blez $v0, .L01F2686C */
    nop
    lui $at, (0x11377D8 >> 16)
    lw $v0, (0x11377D8 & 0xFFFF)($at)
    .word 0x34420020 /* ori $v0, $v0, 0x20 */
    lui $at, (0x11377D8 >> 16)
    sw $v0, (0x11377D8 & 0xFFFF)($at)
    .word 0x10000007 /* b .L01F26884 */
    nop
    lui $at, (0x11377D8 >> 16)
    lw $v1, (0x11377D8 & 0xFFFF)($at)
    addiu $v0, $zero, -33
    and $v0, $v1, $v0
    lui $at, (0x11377D8 >> 16)
    sw $v0, (0x11377D8 & 0xFFFF)($at)
    sll $v1, $s2, 2
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F29670) */
    .word 0x24429670 /* addiu $v0, $v0, %lo(D_01F29670) */
    addu $v0, $v0, $v1
    addu $v0, $s3, $v0
    lbu $v0, 0x0($v0)
    slti $at, $v0, 0x2
    .word 0x14200008 /* bnez $at, .L01F268C4 */
    nop
    lui $at, (0x11377D8 >> 16)
    lw $v0, (0x11377D8 & 0xFFFF)($at)
    .word 0x34420040 /* ori $v0, $v0, 0x40 */
    lui $at, (0x11377D8 >> 16)
    sw $v0, (0x11377D8 & 0xFFFF)($at)
    .word 0x10000007 /* b .L01F268DC */
    nop
    lui $at, (0x11377D8 >> 16)
    lw $v1, (0x11377D8 & 0xFFFF)($at)
    addiu $v0, $zero, -65
    and $v0, $v1, $v0
    lui $at, (0x11377D8 >> 16)
    sw $v0, (0x11377D8 & 0xFFFF)($at)
    paddub $v0, $zero, $zero
    .word 0x7BBF0050 /* lq $ra, 0x50($sp) */
    .word 0x7BB40040 /* lq $s4, 0x40($sp) */
    .word 0x7BB30030 /* lq $s3, 0x30($sp) */
    .word 0x7BB20020 /* lq $s2, 0x20($sp) */
    .word 0x7BB10010 /* lq $s1, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0x80
    .word 0x03E00008 /* jr $ra */
    nop
}
