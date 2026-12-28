/* CFLAGS: -O1,p */
/* enDrawTriangle (src/Enemy/en_draw.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
#include "version.h"
void shSinF(void);
void shCosF(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
asm void enDrawTriangle(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x30($sp)
    sq $s0, 0x20($sp)
    swc1 $f24, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    mov.s $f24, $f12
    paddub $s0, $a1, $zero
    mov.s $f22, $f13
    lwc1 $f23, 0x8($a0)
    lwc1 $f20, 0x0($a0)
    jal shCosF
    nop
    mul.s $f21, $f22, $f0
    mov.s $f12, $f24
    jal shSinF
    nop
    mul.s $f22, $f22, $f0
    lui $a0, (0x54000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    lui $v0, (0x5DD10 >> 16)
    ori $a1, $v0, (0x5DD10 & 0xFFFF)
    addiu $a2, $zero, -4
    addiu $a3, $zero, 0x4
    jal spkOpenDGiftag
    nop
    addiu $a0, $zero, 0x43
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    dsll32 $a0, $s0, 0
    dsrl32 $a0, $a0, 0
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    add.s $f0, $f23, $f21
    .word 0x3C010059 /* lui $at, %hi(D_0058B340) */
    .word 0xC421B340 /* lwc1 $f1, %lo(D_0058B340)($at) */
    div.s $f0, $f0, $f1
    lui $v0, (0x45000000 >> 16)
    mtc1 $v0, $f5
    nop
    add.s $f0, $f5, $f0
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    add.s $f0, $f20, $f22
#ifndef VERSION_2001
    nop
#endif
    div.s $f0, $f0, $f1
    lui $v0, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v0, $v0, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v0, $f4
    nop
    mul.s $f0, $f4, $f0
    add.s $f0, $f5, $f0
    mfc1 $a0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    addiu $v0, $v1, 0xA00
    dsll32 $v1, $v0, 0
    dsra32 $v1, $v1, 0
    addiu $v0, $a0, -2240
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word 0x00621825 /* or $v1, $v1, $v0 */
    lui $v0, (0xFFFFFF >> 16)
    ori $v0, $v0, (0xFFFFFF & 0xFFFF)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    sub.s $f3, $f23, $f21
    add.s $f0, $f22, $f3
    .word 0x3C010059 /* lui $at, %hi(D_0058B340) */
    .word 0xC421B340 /* lwc1 $f1, %lo(D_0058B340)($at) */
    div.s $f0, $f0, $f1
    add.s $f0, $f5, $f0
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sub.s $f2, $f20, $f22
    sub.s $f0, $f2, $f21
    div.s $f0, $f0, $f1
    mul.s $f0, $f4, $f0
    add.s $f0, $f5, $f0
    mfc1 $a0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    addiu $v0, $v0, 0xA00
    dsll32 $v1, $v0, 0
    dsra32 $v1, $v1, 0
    addiu $v0, $a0, -2240
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word 0x00621825 /* or $v1, $v1, $v0 */
    lui $v0, (0xFFFFFF >> 16)
    ori $v0, $v0, (0xFFFFFF & 0xFFFF)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    sub.s $f0, $f3, $f22
    .word 0x3C010059 /* lui $at, %hi(D_0058B340) */
    .word 0xC421B340 /* lwc1 $f1, %lo(D_0058B340)($at) */
    div.s $f0, $f0, $f1
    add.s $f0, $f5, $f0
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    add.s $f0, $f21, $f2
#ifndef VERSION_2001
    nop
#endif
    div.s $f0, $f0, $f1
    mul.s $f0, $f4, $f0
    add.s $f0, $f5, $f0
    mfc1 $a0, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $a0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a0, $vf4
    addiu $v0, $v0, 0xA00
    dsll32 $v1, $v0, 0
    dsra32 $v1, $v1, 0
    addiu $v0, $a0, -2240
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word 0x00621825 /* or $v1, $v1, $v0 */
    lui $v0, (0xFFFFFF >> 16)
    ori $v0, $v0, (0xFFFFFF & 0xFFFF)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    jal spkCloseGiftag
    nop
    lq $ra, 0x30($sp)
    lq $s0, 0x20($sp)
    lwc1 $f24, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
