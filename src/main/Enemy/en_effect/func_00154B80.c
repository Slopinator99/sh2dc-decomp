/* CFLAGS: -O0 */
/* enEfctDrawSpray (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "version.h"
extern char sintable[];
void func_00153F50(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
asm void enEfctDrawSpray(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    addiu $a1, $sp, 0x70
    .word 0x3C03010F /* lui $v1, %hi(D_010F6D50) */
    .word 0x24646D50 /* addiu $a0, $v1, %lo(D_010F6D50) */
    addiu $v1, $s4, 0x20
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
    mtc1 $v1, $f1
    lwc1 $f0, 0x58($s4)
    mul.s $f1, $f1, $f0
    lwc1 $f0, 0x54($s4)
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
    lui $v1, (0x3E000000 >> 16)
    mtc1 $v1, $f22
    lwc1 $f1, 0x70($sp)
    add.s $f0, $f1, $f20
    lui $v1, (0x44E00000 >> 16)
    mtc1 $v1, $f3
    nop
    c.lt.s $f0, $f3
    nop
    .word 0x4501002B /* bc1t .L00154D08 */
    nop
    sub.s $f0, $f1, $f20
    lui $v1, (0x45100000 >> 16)
    mtc1 $v1, $f2
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45000023 /* bc1f .L00154D08 */
    nop
    lwc1 $f1, 0x74($sp)
    add.s $f0, $f1, $f21
    c.lt.s $f0, $f3
    nop
    .word 0x4501001D /* bc1t .L00154D08 */
    nop
    sub.s $f0, $f1, $f21
    c.le.s $f0, $f2
    nop
    .word 0x45000018 /* bc1f .L00154D08 */
    nop
    lwc1 $f1, 0x78($sp)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L00154D08 */
    nop
    lwc1 $f1, 0x7C($sp)
    lui $v1, (0x43000000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L00154D08 */
    nop
    lui $v1, (0x46FFFE00 >> 16)
    ori $v1, $v1, (0x46FFFE00 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00154D10 */
    nop
    .word 0x100000E5 /* b .L001550A0 */
    nop
    lbu $s0, 0x40($s4)
    paddub $v1, $zero, $zero
    addiu $v0, $zero, 0xCC
    slt $t6, $s0, $v1
    slt $t7, $v0, $s0
    movn $s0, $v1, $t6
    movn $s0, $v0, $t7
    lw $a0, 0x40($s4)
    srl $v0, $a0, 8
    andi $v1, $v0, 0xFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v0, $v0, 4
    srl $s1, $v0, 7
    paddub $v1, $zero, $zero
    addiu $v0, $zero, 0xE2
    slt $t6, $s1, $v1
    slt $t7, $v0, $s1
    movn $s1, $v1, $t6
    movn $s1, $v0, $t7
    srl $v0, $a0, 16
    andi $v1, $v0, 0xFF
    sll $v0, $v1, 2
    addu $v0, $v0, $v1
    sll $v0, $v0, 5
    srl $s2, $v0, 7
    paddub $v0, $zero, $zero
    addiu $a1, $zero, 0xFF
    slt $t6, $s2, $v0
    slt $t7, $a1, $s2
    movn $s2, $v0, $t6
    movn $s2, $a1, $t7
    srl $v0, $a0, 24
    andi $v1, $v0, 0xFF
    lw $v0, 0x50($s4)
    mult $v0, $v0, $v1
    srl $s3, $v0, 7
    paddub $v0, $zero, $zero
    slt $t6, $s3, $v0
    slt $t7, $a1, $s3
    movn $s3, $v0, $t6
    movn $s3, $a1, $t7
    mfc1 $a2, $f1
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lui $a0, (0x102EC000 >> 16)
    ori $a0, $a0, (0x102EC000 & 0xFFFF)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    addiu $a1, $zero, 0xE
    addiu $a3, $zero, 0x7
    jal spkOpenDGiftag
    nop
    dsll32 $v1, $s0, 0
    dsra32 $v1, $v1, 0
    dsll32 $v0, $s1, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 8
    .word 0x00621825 /* or $v1, $v1, $v0 */
    dsll32 $v0, $s2, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word 0x00431825 /* or $v1, $v0, $v1 */
    dsll32 $v0, $s3, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 24
    .word 0x00431825 /* or $v1, $v0, $v1 */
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
    lwc1 $f1, 0x60($s4)
    lwc1 $f0, 0x5C($s4)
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
    addiu $a0, $sp, 0x70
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
    addiu $v1, $sp, 0x80
    addiu $v0, $sp, 0x70
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    dsll32 $v1, $s0, 0
    dsra32 $v1, $v1, 0
    dsll32 $v0, $s1, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 8
    .word 0x00621825 /* or $v1, $v1, $v0 */
    dsll32 $v0, $s2, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word 0x00431825 /* or $v1, $v0, $v1 */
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
    paddub $v1, $zero, $zero
    .word 0x10000045 /* b .L00155080 */
    nop
    addiu $v0, $v1, 0x4
    andi $v0, $v0, 0xF
    sll $a1, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $a1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f20, $f0
    lwc1 $f0, 0x70($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x80($sp)
    andi $v0, $v1, 0xF
    sll $a0, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f21, $f0
    lwc1 $f0, 0x74($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x84($sp)
    la $v0, sintable
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f22, $f0
    lwc1 $f0, 0x60($s4)
    add.s $f2, $f0, $f1
    la $v0, sintable
    addu $v0, $v0, $a1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f22, $f0
    lwc1 $f0, 0x5C($s4)
    add.s $f0, $f0, $f1
    mfc1 $a1, $f0
    mfc1 $t7, $f2
    pextlw $a1, $t7, $a1
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v0, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    addiu $a1, $zero, 0x2
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v0, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    addiu $a0, $sp, 0x80
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C25D810 /* lw $a1, %lo(D_0064D810)($at) */
    addiu $a0, $a1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC24D810 /* sw $a0, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a1)
    addiu $a1, $zero, 0x5
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v0, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    addiu $v1, $v1, 0x1
    slti $v0, $v1, 0x11
    .word 0x1440FFBA /* bnez $v0, .L00154F70 */
    nop
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D3) */
    .word 0xA023B4D3 /* sb $v1, %lo(D_0058B4D3)($at) */
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
