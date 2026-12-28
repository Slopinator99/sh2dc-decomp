/* CFLAGS: -O0 */
#include "version.h"
/* efCartridgeDrawCart (src/Effect/ef_cartridge.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void shMulMatrix(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
void spkCloseOpenDGiftag(void);
void sh2gfw_Get_NightOrDay(void);
void vbNormalizeRadianAngle(void);
void efCartridgeDischargeDrawPolyF4(void);
void HH_ClassWrapper_AmbientColor_Get(void);
void func_0025B420(void);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(void);
void func_002BDE48(void);
asm void efCartridgeDrawCart(void) {
    addiu $sp, $sp, -432
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    .word 0x3C02011C /* lui $v0, %hi(D_011C1CC0) */
    .word 0x24441CC0 /* addiu $a0, $v0, %lo(D_011C1CC0) */
    jal HH_ClassWrapper_AmbientColor_Get
    nop
    jal func_0025B420
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1CB0) */
    .word 0xAC221CB0 /* sw $v0, %lo(D_011C1CB0)($at) */
    jal sh2gfw_Get_NightOrDay
    nop
    .word V2001(0x10400011, 0x1040000F) /* beqz $v0, .L0020965C */
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1CB0) */
    .word 0x8C221CB0 /* lw $v0, %lo(D_011C1CB0)($at) */
    .word V2001(0x1040000D, 0x1040000B) /* beqz $v0, .L0020965C */
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1CD0) */
    .word 0x24441CD0 /* addiu $a0, $v0, %lo(D_011C1CD0) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1CE0) */
    .word 0x24451CE0 /* addiu $a1, $v0, %lo(D_011C1CE0) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1CF0) */
    .word 0x24461CF0 /* addiu $a2, $v0, %lo(D_011C1CF0) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1D00) */
    .word 0x24471D00 /* addiu $a3, $v0, %lo(D_011C1D00) */
    jal HH_ClassWrapper_SpotLight_EnvironmentParameter_Get
    nop
#ifndef VERSION_2001
#ifdef VERSION_SAIGO
    .word 0x10000035 /* b .L00209720 */
#else
    .word 0x10000032 /* b .L00209720 */
#endif
    nop
    .word 0x3C010123 /* lui $at, %hi(D_0123626C) */
    .word 0x9023626C /* lbu $v1, %lo(D_0123626C)($at) */
    addiu $v0, $zero, 0x1
#ifdef VERSION_SAIGO
    .word 0x14620030 /* bne $v1, $v0, .L00209720 */
#else
    .word 0x1462002D /* bne $v1, $v0, .L00209720 */
#endif
    nop
    jal sh2gfw_Get_NightOrDay
    nop
#ifdef VERSION_SAIGO
    .word 0x1040002C /* beqz $v0, .L00209720 */
#else
    .word 0x10400029 /* beqz $v0, .L00209720 */
#endif
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC0) */
    .word 0xC4221CC0 /* lwc1 $f2, %lo(D_011C1CC0)($at) */
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    c.lt.s $f2, $f1
    nop
#ifdef VERSION_SAIGO
    .word 0x45000023 /* bc1f 0x15c */
#else
    .word 0x45000020 /* bc1f .L00209720 */
#endif
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC4) */
    .word 0xC4201CC4 /* lwc1 $f0, %lo(D_011C1CC4)($at) */
    c.lt.s $f0, $f1
    nop
#ifdef VERSION_SAIGO
    .word 0x4500001D /* bc1f 0x15c */
#else
    .word 0x4500001A /* bc1f .L00209720 */
#endif
    nop
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC8) */
    .word 0xC4201CC8 /* lwc1 $f0, %lo(D_011C1CC8)($at) */
    c.lt.s $f0, $f1
    nop
#ifdef VERSION_SAIGO
    .word 0x45000017 /* bc1f 0x15c */
#else
    .word 0x45000014 /* bc1f .L00209720 */
#endif
    nop
    add.s $f0, $f2, $f1
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC0) */
    .word 0xE4201CC0 /* swc1 $f0, %lo(D_011C1CC0)($at) */
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC4) */
    .word 0xC4201CC4 /* lwc1 $f0, %lo(D_011C1CC4)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC4) */
    .word 0xE4201CC4 /* swc1 $f0, %lo(D_011C1CC4)($at) */
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC8) */
    .word 0xC4201CC8 /* lwc1 $f0, %lo(D_011C1CC8)($at) */
    add.s $f0, $f0, $f1
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC8) */
    .word 0xE4201CC8 /* swc1 $f0, %lo(D_011C1CC8)($at) */
    .word 0x3C01011C /* lui $at, %hi(D_011C1CC0) */
    .word 0xC4221CC0 /* lwc1 $f2, %lo(D_011C1CC0)($at) */
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_SAIGO
    nop
#endif
    max.s $f2, $f2, $f1
#ifdef VERSION_SAIGO
    nop
#endif
    min.s $f2, $f2, $f0
#endif
#ifdef VERSION_SAIGO
    nop
#endif
    .word 0x3C02011C /* lui $v0, %hi(D_011C1D10) */
    .word 0x24441D10 /* addiu $a0, $v0, %lo(D_011C1D10) */
    .word 0x3C0200E8 /* lui $v0, %hi(D_00E829E0) */
    .word 0x244529E0 /* addiu $a1, $v0, %lo(D_00E829E0) */
    jal func_002BDE48
    nop
    .word 0x3C02011C /* lui $v0, %hi(D_011C1D10) */
    .word 0x24441D10 /* addiu $a0, $v0, %lo(D_011C1D10) */
    .word 0x3C02011C /* lui $v0, %hi(D_011C1D10) */
    .word 0x24451D10 /* addiu $a1, $v0, %lo(D_011C1D10) */
    .word 0x3C02010F /* lui $v0, %hi(D_010F6CD0) */
    .word 0x24466CD0 /* addiu $a2, $v0, %lo(D_010F6CD0) */
    jal shMulMatrix
    nop
    lui $a0, (0x10000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    addiu $a1, $zero, 0xE
    lui $a2, (0x80000000 >> 16)
    paddub $a3, $zero, $zero
    jal spkOpenDGiftag
    nop
    addiu $a0, $zero, 0x80
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x44
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x42
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lui $v0, (0x70003 >> 16)
    ori $a0, $v0, (0x70003 & 0xFFFF)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x47
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lui $a0, (0x64000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    lui $v0, (0x444410 >> 16)
    ori $a1, $v0, (0x444410 & 0xFFFF)
    jal spkCloseOpenDGiftag
    nop
    lw $v1, 0x40($s1)
    addiu $v0, $zero, V2001(0x9, 0x3)
    .word V2001(0x1062001E, 0x10620015) /* beq $v1, $v0, .L00209894 */
    nop
    addiu $v0, $zero, V2001(0x3, 0x2)
    .word V2001(0x10620015, 0x1062000C) /* beq $v1, $v0, .L0020987C */
    nop
    addiu $v0, $zero, V2001(0x2, 0x1)
    .word V2001(0x1062000C, 0x10620003) /* beq $v1, $v0, .L00209864 */
    nop
#ifndef VERSION_2001
    addiu $v0, $zero, 0x1
    .word 0x10620003 /* beq $v1, $v0, .L0020984C */
    nop
    .word 0x10000017 /* b .L002098A4 */
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x40A00000 >> 16)
    mtc1 $v0, $f20
#endif
    .word 0x10000011 /* b .L002098A4 */
    nop
#ifndef VERSION_2001
    lui $v0, (0x40800000 >> 16)
    mtc1 $v0, $f21
#else
    lui $v0, 0x4000
    mtc1 $v0, $f20
#endif
    lui $v0, (0x40A00000 >> 16)
#ifndef VERSION_2001
    mtc1 $v0, $f20
#else
    mtc1 $v0, $f21
#endif
    .word 0x1000000B /* b .L002098A4 */
    nop
#ifndef VERSION_2001
    lui $v0, (0x40200000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x40F00000 >> 16)
    mtc1 $v0, $f20
#else
    lui $v0, 0x4080
    mtc1 $v0, $f20
    lui $v0, 0x40A0
    mtc1 $v0, $f21
#endif
    .word 0x10000005 /* b .L002098A4 */
    nop
#ifndef VERSION_2001
    lui $v0, (0x3FC00000 >> 16)
    mtc1 $v0, $f21
    lui $v0, (0x40600000 >> 16)
    mtc1 $v0, $f20
#else
    lui $v0, 0x4020
    mtc1 $v0, $f20
    lui $v0, 0x40F0
    mtc1 $v0, $f21
#endif
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x4C($sp)
    sw $v0, 0x5C($sp)
    sw $v0, 0x6C($sp)
    sw $v0, 0x7C($sp)
    sw $v0, 0x9C($sp)
    sw $v0, 0xAC($sp)
    sw $v0, 0xBC($sp)
    sw $v0, 0xCC($sp)
#ifndef VERSION_2001
    swc1 $f21, 0xD0($sp)
#else
    swc1 $f20, 0xD0($sp)
#endif
    sw $zero, 0xD4($sp)
    sw $zero, 0xD8($sp)
    sw $v0, 0xDC($sp)
    addiu $v0, $zero, 0xB6
    sb $v0, 0x80($sp)
    addiu $v0, $zero, 0x95
    sb $v0, 0x81($sp)
    addiu $v0, $zero, 0x10
    sb $v0, 0x82($sp)
    addiu $v0, $zero, 0x80
    sb $v0, 0x83($sp)
    addiu $a0, $sp, 0xF0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x28($s1)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0xF0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x24($s1)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0xF0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x20($s1)
    jal shRotMatrixX
    nop
    addiu $v1, $sp, 0xF0
    lqc2 $vf5, 0x0($s1)
    lqc2 $vf4, 0x30($v1)
    lq $t7, 0x0($v1)
    lq $t6, 0x10($v1)
    sq $t7, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sq $t6, 0x10($v1)
    lq $t7, 0x20($v1)
    sq $t7, 0x20($v1)
    sqc2 $vf4, 0x30($v1)
    lw $v0, 0x4C($s1)
    .word V2001A(0x10400020, 0x10400021) /* beqz $v0, .L00209A0C */
    nop
    addiu $v0, $sp, 0x130
    lq $t6, 0x0($v1)
    lq $t7, 0x10($v1)
    sq $t6, 0x0($v0)
    sq $t7, 0x10($v0)
    lq $t6, 0x20($v1)
    lq $t7, 0x30($v1)
    sq $t6, 0x20($v0)
    sq $t7, 0x30($v0)
    lw $v0, 0x4C($s1)
    addiu $v0, $v0, -1
    sll $v0, $v0, 4
    addu $v0, $v0, $sp
    addiu $v1, $v0, 0x130
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f2
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    mfc1 $t7, $f2
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    lw $v0, 0x4C($s1)
    sll $v1, $v0, 2
    addu $v0, $v1, $s1
    lwc1 $f1, 0x4C($v0)
    addu $v0, $v1, $sp
    lwc1 $f0, 0x11C($v0)
    sub.s $f0, $f0, $f1
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x15C($v0)
#ifndef VERSION_2001
    swc1 $f20, 0x98($sp)
    swc1 $f20, 0xA8($sp)
    neg.s $f0, $f20
#else
    swc1 $f21, 0x98($sp)
    swc1 $f21, 0xA8($sp)
    .word 0x4600A807 /* neg.s $f0,$f21 */
#endif
    swc1 $f0, 0xB8($sp)
    swc1 $f0, 0xC8($sp)
    paddub $s0, $zero, $zero
    .word V2001(0x100000CC, 0x100000CB) /* b .L00209D58 */
    nop
    addiu $v0, $sp, 0x170
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    lui $v0, (0x3C8EFA35 >> 16)
    ori $v0, $v0, (0x3C8EFA35 & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s0, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f12, $f1, $f0
    jal vbNormalizeRadianAngle
    nop
    addiu $a0, $sp, 0x170
    paddub $a1, $a0, $zero
    mov.s $f12, $f0
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0xE0
    addiu $v1, $sp, 0x170
    addiu $v0, $sp, 0xD0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0xE0($sp)
    swc1 $f1, 0x90($sp)
    lwc1 $f0, 0xE4($sp)
    swc1 $f0, 0x94($sp)
    swc1 $f1, 0xC0($sp)
    swc1 $f0, 0xC4($sp)
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
    addiu $v0, $s0, 0x2D
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lui $v0, (0x3C8EFA35 >> 16)
    ori $v0, $v0, (0x3C8EFA35 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f12, $f0, $f1
    jal vbNormalizeRadianAngle
    nop
    addiu $a0, $sp, 0x170
    paddub $a1, $a0, $zero
    mov.s $f12, $f0
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0xE0
    addiu $v1, $sp, 0x170
    addiu $v0, $sp, 0xD0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0xE0($sp)
    swc1 $f1, 0xA0($sp)
    lwc1 $f0, 0xE4($sp)
    swc1 $f0, 0xA4($sp)
    swc1 $f1, 0xB0($sp)
    swc1 $f0, 0xB4($sp)
    addiu $a0, $sp, 0x40
    addiu $v1, $sp, 0xF0
    addiu $v0, $sp, 0x90
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    addiu $a1, $sp, 0x50
    addiu $v0, $sp, 0xA0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a1, $sp, 0x60
    addiu $v0, $sp, 0xB0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a1, $sp, 0x70
    addiu $v0, $sp, 0xC0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    jal efCartridgeDischargeDrawPolyF4
    nop
    lw $v0, 0x4C($s1)
    .word V2001(0x10400035, 0x10400034) /* beqz $v0, .L00209D30 */
    nop
    addiu $a0, $sp, 0x40
    addiu $v1, $sp, 0x130
    addiu $v0, $sp, 0x90
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    addiu $a1, $sp, 0x50
    addiu $v0, $sp, 0xA0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a1, $sp, 0x60
    addiu $v0, $sp, 0xB0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a1, $sp, 0x70
    addiu $v0, $sp, 0xC0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    jal efCartridgeDischargeDrawPolyF4
    nop
#ifndef VERSION_2001
    nop
#endif
    lbu $v0, 0x80($sp)
    addiu $v0, $v0, 0xA
    sb $v0, 0x80($sp)
    lbu $v0, 0x81($sp)
    addiu $v0, $v0, 0x8
    sb $v0, 0x81($sp)
    lbu $v0, 0x82($sp)
    addiu $v0, $v0, 0x1
    sb $v0, 0x82($sp)
    addiu $s0, $s0, 0x2D
    slti $v0, $s0, 0x168
    .word V2001(0x1440FF33, 0x1440FF34) /* bnez $v0, .L00209A2C */
    nop
    jal spkCloseGiftag
    nop
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x1B0
    jr $ra
    nop
}
