/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F26940(void) {
    addiu $sp, $sp, -208
    .word 0x7FBF0050 /* sq $ra, 0x50($sp) */
    .word 0x7FB20040 /* sq $s2, 0x40($sp) */
    .word 0x7FB10030 /* sq $s1, 0x30($sp) */
    .word 0x7FB00020 /* sq $s0, 0x20($sp) */
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    lui $at, (0x11444C0 >> 16)
#ifdef VERSION_SAIGO
    lw $a0, (0x41C0 & 0xFFFF)($at)
#else
    lw $a0, (0x11444C0 & 0xFFFF)($at)
#endif
    addiu $a1, $zero, 0x2
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    .word 0x0C06E2F8 /* jal func_1B8BE0 */
    nop
    addiu $a0, $sp, 0x60
    addiu $a1, $zero, 0x44
    .word 0x0C05D6DC /* jal func_175B70 */
    nop
    lui $at, (0x11444C0 >> 16)
#ifdef VERSION_SAIGO
    lw $v1, (0x41C0 & 0xFFFF)($at)
#else
    lw $v1, (0x11444C0 & 0xFFFF)($at)
#endif
    sw $v1, 0x60($sp)
    addiu $v1, $zero, -1
    sw $v1, 0x64($sp)
    sw $v1, 0x68($sp)
    lh $v1, 0xA2($sp)
    .word 0x34630001 /* ori $v1, $v1, 0x1 */
    sh $v1, 0xA2($sp)
    addiu $a0, $zero, 0x80
    sb $a0, 0x8F($sp)
    sb $zero, 0x90($sp)
    addiu $v1, $zero, 0x1
    sb $v1, 0x91($sp)
    sb $zero, 0x92($sp)
    sb $v1, 0x93($sp)
    sb $a0, 0x94($sp)
    lh $v1, 0xA2($sp)
    .word 0x34630020 /* ori $v1, $v1, 0x20 */
    sh $v1, 0xA2($sp)
    paddub $s1, $zero, $zero
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x100000EA /* b .L01F26D88 */
#else
    .word 0x100000E6 /* b .L01F26D88 */
#endif
    nop
    addiu $s0, $zero, 0x3
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x12300051 /* beq $s1, $s0, .L01F26B34 */
#else
    .word 0x1230004E /* beq $s1, $s0, .L01F26B34 */
#endif
    nop
    addiu $v0, $zero, 0x2
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x12220032 /* beq $s1, $v0, .L01F26AC8 */
#else
    .word 0x12220030 /* beq $s1, $v0, .L01F26AC8 */
#endif
    nop
    addiu $v0, $zero, 0x1
    .word 0x1222000F /* beq $s1, $v0, .L01F26A50 */
    nop
    .word 0x12200001 /* beqz $s1, .L01F26A20 */
    nop
    lui $v0, (0x41800000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x43100000 >> 16)
    mtc1 $v0, $f22
    lui $v0, (0x42400000 >> 16)
    mtc1 $v0, $f23
    lui $v0, (0x3FC90FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x3FC90FDB & 0xFFFF) */
    mtc1 $v0, $f24
    addiu $s0, $zero, 0x5
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x10000045 /* b .L01F26B50 */
#else
    .word 0x10000041 /* b .L01F26B50 */
#endif
    nop
    lui $v0, (0x41800000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x43100000 >> 16)
    mtc1 $v0, $f22
    mov.s $f23, $f21
    lui $at, (0x1137C40 >> 16)
#ifdef VERSION_SAIGO
    lhu $v1, (0x7940 & 0xFFFF)($at)
#else
    lhu $v1, (0x1137C40 & 0xFFFF)($at)
#endif
    addiu $v0, $zero, 0xF00
    .word 0x0062001A /* div $zero, $v1, $v0 */
    nop
    nop
    .word 0x00001810 /* mfhi $v1 */
    mtc1 $v1, $f2
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f2, $f2
    mtc1 $v0, $f3
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f3, $f3
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    mul.s $f0, $f1, $f0
    .word 0x46030603 /* div.s $f24, $f0, $f3 */
    nop
    nop
    addiu $s0, $zero, 0x4
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x10000025 /* b .L01F26B50 */
#else
    .word 0x10000023 /* b .L01F26B50 */
#endif
    nop
    lui $v0, (0x41800000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x42E00000 >> 16)
    mtc1 $v0, $f22
    mov.s $f23, $f21
    lui $at, (0x1137C40 >> 16)
#ifdef VERSION_SAIGO
    lhu $v0, (0x7940 & 0xFFFF)($at)
#else
    lhu $v0, (0x1137C40 & 0xFFFF)($at)
#endif
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    mtc1 $v0, $f2
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mtc1 $v0, $f2
#endif
    cvt.s.w $f2, $f2
    .word 0x3402B400 /* ori $v0, $zero, 0xB400 */
    mtc1 $v0, $f3
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    cvt.s.w $f3, $f3
    lui $v0, (0x40490FDB >> 16)
    .word 0x34420FDB /* ori $v0, $v0, (0x40490FDB & 0xFFFF) */
    mtc1 $v0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f2
    mul.s $f0, $f1, $f0
    .word 0x46030603 /* div.s $f24, $f0, $f3 */
    nop
    nop
    nop
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x10000009 /* b .L01F26B50 */
#else
    .word 0x10000008 /* b .L01F26B50 */
#endif
    nop
    lui $v0, (0x41800000 >> 16)
    mtc1 $v0, $f21
    nop
    mov.s $f22, $f21
    mov.s $f23, $f21
    mtc1 $zero, $f24
    addiu $s0, $zero, 0x6
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    mov.s $f12, $f24
    .word 0x0C05D510 /* jal func_175440 */
    nop
    mov.s $f20, $f0
    mov.s $f12, $f24
    .word 0x0C05D53C /* jal func_1754F0 */
    nop
    neg.s $f4, $f21
    mula.s $f0, $f4
    neg.s $f3, $f22
    msub.s $f1, $f20, $f3
    lui $v0, (0x3F4CCCCD >> 16)
    .word 0x3442CCCD /* ori $v0, $v0, (0x3F4CCCCD & 0xFFFF) */
    mtc1 $v0, $f2
    nop
    mul.s $f1, $f2, $f1
    swc1 $f1, 0xB0($sp)
    mula.s $f20, $f4
    madd.s $f1, $f0, $f3
    swc1 $f1, 0xB4($sp)
    mula.s $f0, $f21
    msub.s $f1, $f20, $f3
    mul.s $f1, $f2, $f1
    swc1 $f1, 0xB8($sp)
    mula.s $f20, $f21
    madd.s $f1, $f0, $f3
    swc1 $f1, 0xBC($sp)
    mula.s $f0, $f4
    msub.s $f1, $f20, $f23
    mul.s $f1, $f2, $f1
    swc1 $f1, 0xC0($sp)
    mula.s $f20, $f4
    madd.s $f1, $f0, $f23
    swc1 $f1, 0xC4($sp)
    mula.s $f0, $f21
    msub.s $f1, $f20, $f23
    mul.s $f1, $f2, $f1
    swc1 $f1, 0xC8($sp)
    mula.s $f20, $f21
    madd.s $f0, $f0, $f23
    swc1 $f0, 0xCC($sp)
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    lw $v0, 0xB0($sp)
#else
    lwc1 $f0, 0xB0($sp)
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mfc1 $v0, $f0
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x6C($sp)
    lwc1 $f0, 0xB4($sp)
    lui $v0, (0x41C00000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x6E($sp)
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    lw $v0, 0xB8($sp)
#else
    lwc1 $f0, 0xB8($sp)
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mfc1 $v0, $f0
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x70($sp)
    lwc1 $f0, 0xBC($sp)
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x72($sp)
    lh $v0, 0xA2($sp)
    .word 0x34420002 /* ori $v0, $v0, 0x2 */
    sh $v0, 0xA2($sp)
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    lw $v0, 0xC0($sp)
#else
    lwc1 $f0, 0xC0($sp)
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mfc1 $v0, $f0
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x74($sp)
    lwc1 $f0, 0xC4($sp)
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x76($sp)
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    lw $v0, 0xC8($sp)
#else
    lwc1 $f0, 0xC8($sp)
#endif
    nop
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
    mfc1 $v0, $f0
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x78($sp)
    lwc1 $f0, 0xCC($sp)
    sub.s $f0, $f0, $f1
    mfc1 $v0, $f0
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    nop
#endif
    .word 0x48A22000 /* qmtc2.ni $v0, $vf4 */
    vftoi4.x $vf4, $vf4
    .word 0x48222000 /* qmfc2.ni $v0, $vf4 */
    sh $v0, 0x7A($sp)
    lh $v0, 0xA2($sp)
    .word 0x34420080 /* ori $v0, $v0, 0x80 */
    sh $v0, 0xA2($sp)
    .word 0x12400004 /* beqz $s2, .L01F26D0C */
    nop
    addiu $v0, $zero, 0x4
    .word 0x10000002 /* b .L01F26D10 */
    nop
    paddub $v0, $zero, $zero
    addu $v0, $s1, $v0
    sll $v1, $v0, 3
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2AF80) */
    .word 0x2442AF80 /* addiu $v0, $v0, %lo(D_01F2AF80) */
    addu $v0, $v0, $v1
    lhu $v0, 0x0($v0)
    sw $v0, 0x7C($sp)
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2AF82) */
    .word 0x2442AF82 /* addiu $v0, $v0, %lo(D_01F2AF82) */
    addu $v0, $v0, $v1
    lhu $v0, 0x0($v0)
    sw $v0, 0x80($sp)
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2AF84) */
    .word 0x2442AF84 /* addiu $v0, $v0, %lo(D_01F2AF84) */
    addu $v0, $v0, $v1
    lhu $v0, 0x0($v0)
    sw $v0, 0x84($sp)
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2AF86) */
    .word 0x2442AF86 /* addiu $v0, $v0, %lo(D_01F2AF86) */
    addu $v0, $v0, $v1
    lhu $v0, 0x0($v0)
    sw $v0, 0x88($sp)
    lh $v0, 0xA2($sp)
    .word 0x34420004 /* ori $v0, $v0, 0x4 */
    sh $v0, 0xA2($sp)
    sh $s0, 0xA0($sp)
    addiu $a0, $sp, 0x60
    .word 0x0C06E01C /* jal func_1B8070 */
    nop
    addiu $s1, $s1, 0x1
    slti $v1, $s1, 0x4
#if defined(VERSION_SAIGO) || defined(VERSION_2001)
    .word 0x1460FF15 /* bnez $v1, .L01F269F4 */
#else
    .word 0x1460FF19 /* bnez $v1, .L01F269F4 */
#endif
    nop
    .word 0x7BBF0050 /* lq $ra, 0x50($sp) */
    .word 0x7BB20040 /* lq $s2, 0x40($sp) */
    .word 0x7BB10030 /* lq $s1, 0x30($sp) */
    .word 0x7BB00020 /* lq $s0, 0x20($sp) */
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xD0
    .word 0x03E00008 /* jr $ra */
    nop
}
