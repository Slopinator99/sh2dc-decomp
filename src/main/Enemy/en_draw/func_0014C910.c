/* CFLAGS: -O0 */
/* enDrawWall (src/Enemy/en_draw.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
#include "version.h"
void shRotVectorY(void);
asm void enDrawWall(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    mov.s $f20, $f12
    lwc1 $f1, 0x0($a0)
    lwc1 $f0, 0x0($a1)
    c.eq.s $f1, $f0
    nop
    .word 0x45000007 /* bc1f .L0014C954 */
    nop
    lwc1 $f1, 0x8($a0)
    lwc1 $f0, 0x8($a1)
    c.eq.s $f1, $f0
    nop
#ifndef VERSION_2001
    .word 0x450100BB /* bc1t .L0014CC3C */
#else
    .word 0x450100BF /* bc1t 0x33c */
#endif
    nop
    addiu $v0, $sp, 0x50
    sq $zero, 0x0($v0)
    addiu $v0, $sp, 0x30
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $v1, $sp, 0x40
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    paddub $a0, $v0, $zero
    paddub $a1, $v0, $zero
    mov.s $f12, $f20
    jal shRotVectorY
    nop
    lui $v1, (0xFFFFFE >> 16)
    ori $v1, $v1, (0xFFFFFE & 0xFFFF)
    sw $v1, 0x58($sp)
    lwc1 $f0, 0x38($sp)
    .word 0x3C010059 /* lui $at, %hi(D_0058B340) */
    .word 0xC421B340 /* lwc1 $f1, %lo(D_0058B340)($at) */
    div.s $f0, $f0, $f1
    lui $v1, (0x45000000 >> 16)
    mtc1 $v1, $f2
    nop
    add.s $f0, $f2, $f0
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    addiu $v1, $v1, 0xA00
    sw $v1, 0x50($sp)
    lwc1 $f0, 0x30($sp)
    div.s $f1, $f0, $f1
    lui $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v1, $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v1, $f0
    nop
    mul.s $f0, $f0, $f1
    add.s $f0, $f2, $f0
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    addiu $v1, $v1, -2240
    sw $v1, 0x54($sp)
    lw $a0, 0x50($sp)
    .word 0x0480000C /* bltz $a0, .L0014CA4C */
    nop
    lw $v1, 0x54($sp)
    .word 0x04600009 /* bltz $v1, .L0014CA4C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a0, $at
    .word 0x10200005 /* beqz $at, .L0014CA4C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L0014CA54 */
    nop
    .word V2001(0x1000007B, 0x1000007D) /* b .L0014CC3C */
    nop
    addiu $v0, $sp, 0x50
    lq $s0, 0x0($v0)
    pexch $t7, $s0
    pextuw $s0, $zero, $s0
    pextlw $s0, $s0, $t7
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    mov.s $f12, $f20
    jal shRotVectorY
    nop
    lwc1 $f0, 0x48($sp)
    .word 0x3C010059 /* lui $at, %hi(D_0058B340) */
    .word 0xC421B340 /* lwc1 $f1, %lo(D_0058B340)($at) */
    div.s $f0, $f0, $f1
    lui $v1, (0x45000000 >> 16)
    mtc1 $v1, $f2
    nop
    add.s $f0, $f2, $f0
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    addiu $v1, $v1, 0xA00
    sw $v1, 0x50($sp)
    lwc1 $f0, 0x40($sp)
    div.s $f1, $f0, $f1
    lui $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v1, $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v1, $f0
    nop
    mul.s $f0, $f0, $f1
    add.s $f0, $f2, $f0
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $v1, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v1, $vf4
    addiu $v1, $v1, -2240
    sw $v1, 0x54($sp)
    lw $a0, 0x50($sp)
    .word 0x0480000C /* bltz $a0, .L0014CB24 */
    nop
    lw $v1, 0x54($sp)
    .word 0x04600009 /* bltz $v1, .L0014CB24 */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a0, $at
    .word 0x10200005 /* beqz $at, .L0014CB24 */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L0014CB2C */
    nop
    .word 0x10000045 /* b .L0014CC3C */
    nop
    addiu $a1, $zero, 0x41
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    lwc1 $f0, 0x34($sp)
    lui $v1, (0x437A0000 >> 16)
    mtc1 $v1, $f1
    nop
    c.le.s $f0, $f1
    nop
    .word 0x45010006 /* bc1t .L0014CB7C */
    nop
    lwc1 $f0, 0x44($sp)
    c.le.s $f0, $f1
    nop
    .word 0x4500000E /* bc1f .L0014CBB0 */
    nop
    lwc1 $f0, 0x34($sp)
    lui $v1, (0xC37A0000 >> 16)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000010 /* bc1f .L0014CBD8 */
    nop
    lwc1 $f0, 0x44($sp)
    c.lt.s $f0, $f1
    nop
    .word 0x4500000B /* bc1f .L0014CBD8 */
    nop
    lui $v1, (0x2040C000 >> 16)
    ori $a1, $v1, (0x2040C000 & 0xFFFF)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    .word 0x10000009 /* b .L0014CBF8 */
    nop
    lui $v1, (0x40FF5000 >> 16)
    ori $a1, $v1, (0x40FF5000 & 0xFFFF)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $s0, 0x0($a0)
    addiu $v1, $sp, 0x50
    lq $a1, 0x0($v1)
    pexch $t7, $a1
    pextuw $a1, $zero, $a1
    pextlw $a1, $a1, $t7
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
