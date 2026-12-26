/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "version.h"
extern char sintable[];
void func_00153F50(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
asm void func_00153B10(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s1, $a0, $zero
    addiu $a1, $sp, 0x40
    .word 0x3C03010F /* lui $v1, %hi(D_010F6D50) */
    .word 0x24646D50 /* addiu $a0, $v1, %lo(D_010F6D50) */
    addiu $v1, $s1, 0x20
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x10($a0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($a0)
    lqc2 $vf6, 0x30($a0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
    sqc2 $vf4, 0x0($a1)
    mtc1 $t7, $f2
    lui $v1, (0x3E800000 >> 16)
    mtc1 $v1, $f22
    lwc1 $f0, 0x4C($s1)
    mul.s $f1, $f22, $f0
    lwc1 $f0, 0x48($s1)
    mul.s $f0, $f1, $f0
    mul.s $f1, $f2, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xC4206C10 /* lwc1 $f0, %lo(D_010F6C10)($at) */
    mul.s $f20, $f0, $f1
    lui $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v1, $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v1, $f0
    nop
    mul.s $f21, $f0, $f20
    lwc1 $f1, 0x40($sp)
    add.s $f0, $f1, $f20
    lui $v1, (0x44E00000 >> 16)
    mtc1 $v1, $f3
    nop
    c.lt.s $f0, $f3
    nop
    .word 0x4501002B /* bc1t .L00153C84 */
    nop
    sub.s $f0, $f1, $f20
    lui $v1, (0x45100000 >> 16)
    mtc1 $v1, $f2
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45000023 /* bc1f .L00153C84 */
    nop
    lwc1 $f1, 0x44($sp)
    add.s $f0, $f1, $f21
    c.lt.s $f0, $f3
    nop
    .word 0x4501001D /* bc1t .L00153C84 */
    nop
    sub.s $f0, $f1, $f21
    c.le.s $f0, $f2
    nop
    .word 0x45000018 /* bc1f .L00153C84 */
    nop
    lwc1 $f1, 0x48($sp)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L00153C84 */
    nop
    lwc1 $f1, 0x4C($sp)
    lui $v1, (0x43000000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L00153C84 */
    nop
    lui $v1, (0x46FFFE00 >> 16)
    ori $v1, $v1, (0x46FFFE00 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00153C8C */
    nop
    .word 0x100000A8 /* b .L00153F28 */
    nop
    mfc1 $a2, $f1
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lui $a0, (0x102EC000 >> 16)
    ori $a0, $a0, (0x102EC000 & 0xFFFF)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    addiu $a1, $zero, 0xE
    addiu $a3, $zero, 0x2
    jal spkOpenDGiftag
    nop
    lwu $v1, 0x40($s1)
    lw $v0, 0x44($s1)
    dsll $v0, $v0, 24
    .word 0x00621825 /* or $v1, $v1, $v0 */
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x1
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lwc1 $f1, 0x54($s1)
    lwc1 $f0, 0x50($s1)
    nop
    mfc1 $a0, $f0
    mfc1 $t7, $f1
    pextlw $a0, $t7, $a0
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x2
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $sp, 0x40
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    addiu $a0, $zero, 0xD
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $v1, $sp, 0x50
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    lwu $v1, 0x40($s1)
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x1
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    paddub $s0, $zero, $zero
    .word 0x10000045 /* b .L00153F08 */
    nop
    addiu $v0, $s0, 0x4
    andi $v0, $v0, 0xF
    sll $a0, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x40($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x50($sp)
    andi $v0, $s0, 0xF
    sll $v1, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f21, $f0
    lwc1 $f0, 0x44($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x54($sp)
    la $v0, sintable
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f22, $f0
    lwc1 $f0, 0x54($s1)
    add.s $f2, $f0, $f1
    la $v0, sintable
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f22, $f0
    lwc1 $f0, 0x50($s1)
    add.s $f0, $f0, $f1
    mfc1 $a0, $f0
    mfc1 $t7, $f2
    pextlw $a0, $t7, $a0
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x2
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $sp, 0x50
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    addiu $a0, $zero, 0x5
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x11
    .word 0x1440FFBA /* bnez $v0, .L00153DF8 */
    nop
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D0) */
    .word 0xA023B4D0 /* sb $v1, %lo(D_0058B4D0)($at) */
    lq $ra, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
