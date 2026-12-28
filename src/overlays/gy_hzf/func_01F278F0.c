/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "version.h"
asm void func_01F278F0(void) {
    addiu $sp, $sp, -160
    .word 0x7FBF0010 /* sq $ra, 0x10($sp) */
    .word 0x7FB00000 /* sq $s0, 0x0($sp) */
    paddub $a0, $zero, $zero
    lui $a1, (0x100000 >> 16)
    dsll32 $a1, $a1, 0
    .word 0x0C074440 /* jal func_1D1100 */
    nop
    .word V2001A(0x10400149, 0x1040014B) /* beqz $v0, .L01F27E38 */
    nop
    paddub $s0, $zero, $zero
    .word V2001A(0x10000042, 0x10000046) /* b .L01F27A28 */
    nop
    sll $a0, $s0, 2
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F29A70) */
    .word 0x24639A70 /* addiu $v1, $v1, %lo(D_01F29A70) */
    addu $v1, $v1, $a0
    lbu $v1, 0x0($v1)
    negu $v1, $v1
    mtc1 $v1, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f0, $f0
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $v1, $v1, 3
    addu $v1, $v1, $sp
    swc1 $f0, 0x20($v1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A70) */
    .word 0x24A59A70 /* addiu $a1, $a1, %lo(D_01F29A70) */
    addu $a1, $a1, $a0
    lbu $a2, 0x0($a1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A72) */
    .word 0x24A59A72 /* addiu $a1, $a1, %lo(D_01F29A72) */
    addu $a1, $a1, $a0
    lbu $a1, 0x0($a1)
    addu $a1, $a2, $a1
    negu $a1, $a1
    sra $a1, $a1, 1
    mtc1 $a1, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f0, $f0
    swc1 $f0, 0x28($v1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A72) */
    .word 0x24A59A72 /* addiu $a1, $a1, %lo(D_01F29A72) */
    addu $a1, $a1, $a0
    lbu $a1, 0x0($a1)
    negu $a1, $a1
    mtc1 $a1, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f0, $f0
    swc1 $f0, 0x30($v1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A71) */
    .word 0x24A59A71 /* addiu $a1, $a1, %lo(D_01F29A71) */
    addu $a1, $a1, $a0
    lbu $a1, 0x0($a1)
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    mtc1 $a1, $f0
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mtc1 $a1, $f0
#endif
    cvt.s.w $f0, $f0
    swc1 $f0, 0x24($v1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A71) */
    .word 0x24A59A71 /* addiu $a1, $a1, %lo(D_01F29A71) */
    addu $a1, $a1, $a0
    lbu $a2, 0x0($a1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A73) */
    .word 0x24A59A73 /* addiu $a1, $a1, %lo(D_01F29A73) */
    addu $a1, $a1, $a0
    lbu $a1, 0x0($a1)
    addu $a1, $a2, $a1
    sra $a1, $a1, 1
    mtc1 $a1, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f0, $f0
    swc1 $f0, 0x2C($v1)
    .word 0x3C0501F3 /* lui $a1, %hi(D_01F29A73) */
    .word 0x24A59A73 /* addiu $a1, $a1, %lo(D_01F29A73) */
    addu $a0, $a1, $a0
    lbu $a0, 0x0($a0)
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    mtc1 $a0, $f0
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mtc1 $a0, $f0
#endif
    cvt.s.w $f0, $f0
    swc1 $f0, 0x34($v1)
    addiu $s0, $s0, 0x1
    slti $v1, $s0, 0x5
    .word V2001A(0x1460FFBD, 0x1460FFB9) /* bnez $v1, .L01F27924 */
    nop
    lui $at, (0x11377C8 >> 16)
    lw $v1, (0x11377C8 & 0xFFFF)($at)
    srl $v1, $v1, 5
    andi $v1, $v1, 0x1
    .word 0x146000AE /* bnez $v1, .L01F27D00 */
    nop
    paddub $s0, $zero, $zero
    .word 0x100000A7 /* b .L01F27CF0 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $v1, $v1, 3
    addu $v1, $v1, $sp
    lwc1 $f3, 0x2C($v1)
    lwc1 $f10, 0x24($v1)
    sub.s $f1, $f3, $f10
    lwc1 $f9, 0x20($v1)
    lui $at, (0x11376F0 >> 16)
    lwc1 $f8, (0x11376F0 & 0xFFFF)($at)
    sub.s $f0, $f8, $f9
    mula.s $f0, $f1
    lwc1 $f2, 0x28($v1)
    sub.s $f1, $f2, $f9
    lui $at, (0x11376E8 >> 16)
    lwc1 $f7, (0x11376E8 & 0xFFFF)($at)
    sub.s $f0, $f7, $f10
    msub.s $f0, $f0, $f1
    mtc1 $zero, $f6
    nop
    c.le.s $f0, $f6
    nop
    .word 0x4500003B /* bc1f .L01F27BA0 */
    nop
    lwc1 $f5, 0x44($v1)
    sub.s $f1, $f5, $f3
    sub.s $f0, $f8, $f2
    mula.s $f0, $f1
    lwc1 $f4, 0x40($v1)
    sub.s $f1, $f4, $f2
    sub.s $f0, $f7, $f3
    msub.s $f0, $f0, $f1
    c.le.s $f0, $f6
    nop
    .word 0x4500002F /* bc1f .L01F27BA0 */
    nop
    lwc1 $f3, 0x3C($v1)
    sub.s $f1, $f3, $f5
    sub.s $f0, $f8, $f4
    mula.s $f0, $f1
    lwc1 $f2, 0x38($v1)
    sub.s $f1, $f2, $f4
    sub.s $f0, $f7, $f5
    msub.s $f0, $f0, $f1
    c.le.s $f0, $f6
    nop
    .word 0x45000023 /* bc1f .L01F27BA0 */
    nop
    sub.s $f1, $f10, $f3
    sub.s $f0, $f8, $f2
    mula.s $f0, $f1
    sub.s $f1, $f9, $f2
    sub.s $f0, $f7, $f3
    msub.s $f0, $f0, $f1
    c.le.s $f0, $f6
    nop
    .word 0x45000019 /* bc1f .L01F27BA0 */
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_1137C3C) */
    .word 0x24427C3C /* addiu $v0, $v0, %lo(D_1137C3C) */
    addu $v1, $v0, $s0
    lb $v0, 0x0($v1)
    addiu $v0, $v0, 0x1
    sb $v0, 0x0($v1)
    .word 0x3C020113 /* lui $v0, %hi(D_1137C3C) */
    .word 0x24427C3C /* addiu $v0, $v0, %lo(D_1137C3C) */
    addu $v0, $v0, $s0
    lb $v0, 0x0($v0)
    slti $at, $v0, 0x9
    .word 0x14200006 /* bnez $at, .L01F27B88 */
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_1137C3C) */
    .word 0x24427C3C /* addiu $v0, $v0, %lo(D_1137C3C) */
    addu $v0, $v0, $s0
    sb $zero, 0x0($v0)
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4A45
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    sll $v1, $s0, 1
    addu $v1, $v1, $s0
    sll $v1, $v1, 3
    addu $v1, $v1, $sp
    lwc1 $f3, 0x34($v1)
    lwc1 $f10, 0x2C($v1)
    sub.s $f1, $f3, $f10
    lwc1 $f9, 0x28($v1)
    lui $at, (0x11376F0 >> 16)
    lwc1 $f8, (0x11376F0 & 0xFFFF)($at)
    sub.s $f0, $f8, $f9
    mula.s $f0, $f1
    lwc1 $f2, 0x30($v1)
    sub.s $f1, $f2, $f9
    lui $at, (0x11376E8 >> 16)
    lwc1 $f7, (0x11376E8 & 0xFFFF)($at)
    sub.s $f0, $f7, $f10
    msub.s $f0, $f0, $f1
    mtc1 $zero, $f6
    nop
    c.le.s $f0, $f6
    nop
    .word 0x4500003B /* bc1f .L01F27CE8 */
    nop
    lwc1 $f5, 0x4C($v1)
    sub.s $f1, $f5, $f3
    sub.s $f0, $f8, $f2
    mula.s $f0, $f1
    lwc1 $f4, 0x48($v1)
    sub.s $f1, $f4, $f2
    sub.s $f0, $f7, $f3
    msub.s $f0, $f0, $f1
    c.le.s $f0, $f6
    nop
    .word 0x4500002F /* bc1f .L01F27CE8 */
    nop
    lwc1 $f3, 0x44($v1)
    sub.s $f1, $f3, $f5
    sub.s $f0, $f8, $f4
    mula.s $f0, $f1
    lwc1 $f2, 0x40($v1)
    sub.s $f1, $f2, $f4
    sub.s $f0, $f7, $f5
    msub.s $f0, $f0, $f1
    c.le.s $f0, $f6
    nop
    .word 0x45000023 /* bc1f .L01F27CE8 */
    nop
    sub.s $f1, $f10, $f3
    sub.s $f0, $f8, $f2
    mula.s $f0, $f1
    sub.s $f1, $f9, $f2
    sub.s $f0, $f7, $f3
    msub.s $f0, $f0, $f1
    c.le.s $f0, $f6
    nop
    .word 0x45000019 /* bc1f .L01F27CE8 */
    nop
    .word 0x3C020113 /* lui $v0, %hi(D_1137C3C) */
    .word 0x24427C3C /* addiu $v0, $v0, %lo(D_1137C3C) */
    addu $v1, $v0, $s0
    lb $v0, 0x0($v1)
    addiu $v0, $v0, -1
    sb $v0, 0x0($v1)
    .word 0x3C020113 /* lui $v0, %hi(D_1137C3C) */
    .word 0x24427C3C /* addiu $v0, $v0, %lo(D_1137C3C) */
    addu $v0, $v0, $s0
    lb $v0, 0x0($v0)
    .word 0x04410007 /* bgez $v0, .L01F27CD0 */
    nop
    addiu $v1, $zero, 0x8
    .word 0x3C020113 /* lui $v0, %hi(D_1137C3C) */
    .word 0x24427C3C /* addiu $v0, $v0, %lo(D_1137C3C) */
    addu $v0, $v0, $s0
    sb $v1, 0x0($v0)
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4A45
    paddub $a1, $zero, $zero
    .word 0x0C066298 /* jal func_198A60 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x4
    .word 0x1460FF58 /* bnez $v1, .L01F27A58 */
    nop
    nop
    lui $at, (0x11377C8 >> 16)
    lw $v1, (0x11377C8 & 0xFFFF)($at)
    srl $v1, $v1, 6
    andi $v1, $v1, 0x1
    .word V2001A(0x14600049, 0x14600047) /* bnez $v1, .L01F27E38 */
    nop
    paddub $s0, $zero, $zero
    .word V2001A(0x10000042, 0x10000040) /* b .L01F27E28 */
    nop
    sll $a0, $s0, 2
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F29A90) */
    .word 0x24639A90 /* addiu $v1, $v1, %lo(D_01F29A90) */
    addu $v1, $v1, $a0
    lh $v1, 0x0($v1)
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    nop
#endif
    .word 0x48A32000 /* qmtc2.ni $v1, $vf4 */
    vitof4.x $vf4, $vf4
    .word 0x482F2000 /* qmfc2.ni $t7, $vf4 */
    mtc1 $t7, $f1
    lui $at, (0x11376F0 >> 16)
    lwc1 $f0, (0x11376F0 & 0xFFFF)($at)
    sub.s $f1, $f0, $f1
    lui $v1, (0x3FA00000 >> 16)
    mtc1 $v1, $f0
    nop
    mul.s $f2, $f0, $f1
    .word 0x3C0301F3 /* lui $v1, %hi(D_01F29A92) */
    .word 0x24639A92 /* addiu $v1, $v1, %lo(D_01F29A92) */
    addu $v1, $v1, $a0
    lh $v1, 0x0($v1)
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    nop
#endif
    .word 0x48A32000 /* qmtc2.ni $v1, $vf4 */
    vitof4.x $vf4, $vf4
    .word 0x482F2000 /* qmfc2.ni $t7, $vf4 */
    mtc1 $t7, $f1
    lui $at, (0x11376E8 >> 16)
    lwc1 $f0, (0x11376E8 & 0xFFFF)($at)
    sub.s $f0, $f0, $f1
    mul.s $f2, $f2, $f2
    mul.s $f0, $f0, $f0
    add.s $f1, $f2, $f0
    lui $v1, (0x43100000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000019 /* bc1f .L01F27E20 */
    nop
    paddub $a0, $zero, $zero
    .word 0x1000000A /* b .L01F27DF0 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_1F29C41) */
    .word 0x24429C41 /* addiu $v0, $v0, %lo(D_1F29C41) */
    addu $v0, $v0, $a0
    lb $v1, 0x0($v0)
    .word 0x3C0201F3 /* lui $v0, %hi(D_1F29C40) */
    .word 0x24429C40 /* addiu $v0, $v0, %lo(D_1F29C40) */
    addu $v0, $v0, $a0
    sb $v1, 0x0($v0)
    addiu $a0, $a0, 0x1
    slti $v0, $a0, 0x3
    .word 0x1440FFF5 /* bnez $v0, .L01F27DCC */
    nop
    lui $at, (0x1F30000 >> 16)
    sb $s0, -25533($at)
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x4A4C
    addiu $a1, $zero, -30
    .word 0x0C066298 /* jal func_198A60 */
    nop
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x9
    .word V2001A(0x1460FFBD, 0x1460FFBF) /* bnez $v1, .L01F27D24 */
    nop
    nop
    .word 0x7BBF0010 /* lq $ra, 0x10($sp) */
    .word 0x7BB00000 /* lq $s0, 0x0($sp) */
    addiu $sp, $sp, 0xA0
    .word 0x03E00008 /* jr $ra */
    nop
}
