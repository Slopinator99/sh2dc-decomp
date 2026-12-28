/* CFLAGS: -O0 */
/* enDrawColumn (src/Enemy/en_draw.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
#include "version.h"
void shRotVectorY(void);
asm void enDrawColumn(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    mov.s $f21, $f12
    mov.s $f20, $f13
    addiu $v0, $sp, 0x70
    sq $zero, 0x0($v0)
    lui $v0, (0xFFFFFE >> 16)
    ori $v0, $v0, (0xFFFFFE & 0xFFFF)
    sw $v0, 0x78($sp)
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    addiu $a0, $sp, 0x60
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
    lwc1 $f0, 0x60($sp)
#ifndef VERSION_2001
    sub.s $f0, $f0, $f21
#else
    .word 0x460C0001 /* sub.s $f0,$f0,$f12 */
#endif
    swc1 $f0, 0x60($sp)
    paddub $a1, $a0, $zero
    mov.s $f12, $f20
    jal shRotVectorY
    nop
    lwc1 $f0, 0x68($sp)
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
    sw $v1, 0x70($sp)
    lwc1 $f0, 0x60($sp)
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
    sw $v1, 0x74($sp)
    lw $a0, 0x70($sp)
    .word 0x0480000C /* bltz $a0, .L0014CD7C */
    nop
    lw $v1, 0x74($sp)
    .word 0x04600009 /* bltz $v1, .L0014CD7C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a0, $at
    .word 0x10200005 /* beqz $at, .L0014CD7C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L0014CD84 */
    nop
    .word V2001(0x100000E1, 0x100000E7) /* b .L0014D104 */
    nop
    addiu $v0, $sp, 0x70
    lq $s0, 0x0($v0)
    pexch $t7, $s0
    pextuw $s0, $zero, $s0
    pextlw $s0, $s0, $t7
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
    lwc1 $f0, 0x68($sp)
    add.s $f0, $f0, $f21
    swc1 $f0, 0x68($sp)
    paddub $a1, $a0, $zero
    mov.s $f12, $f20
    jal shRotVectorY
    nop
    lwc1 $f0, 0x68($sp)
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
    sw $v1, 0x70($sp)
    lwc1 $f0, 0x60($sp)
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
    sw $v1, 0x74($sp)
    lw $a0, 0x70($sp)
    .word 0x0480000C /* bltz $a0, .L0014CE6C */
    nop
    lw $v1, 0x74($sp)
    .word 0x04600009 /* bltz $v1, .L0014CE6C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a0, $at
    .word 0x10200005 /* beqz $at, .L0014CE6C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L0014CE74 */
    nop
    .word V2001(0x100000A5, 0x100000A9) /* b .L0014D104 */
    nop
    addiu $v0, $sp, 0x70
    lq $s1, 0x0($v0)
    pexch $t7, $s1
    pextuw $s1, $zero, $s1
    pextlw $s1, $s1, $t7
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
    lwc1 $f0, 0x68($sp)
    sub.s $f0, $f0, $f21
    swc1 $f0, 0x68($sp)
    paddub $a1, $a0, $zero
    mov.s $f12, $f20
    jal shRotVectorY
    nop
    lwc1 $f0, 0x68($sp)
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
    sw $v1, 0x70($sp)
    lwc1 $f0, 0x60($sp)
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
    sw $v1, 0x74($sp)
    lw $a0, 0x70($sp)
    .word 0x0480000C /* bltz $a0, .L0014CF5C */
    nop
    lw $v1, 0x74($sp)
    .word 0x04600009 /* bltz $v1, .L0014CF5C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a0, $at
    .word 0x10200005 /* beqz $at, .L0014CF5C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L0014CF64 */
    nop
    .word V2001(0x10000069, 0x1000006B) /* b .L0014D104 */
    nop
    addiu $v0, $sp, 0x70
    lq $s2, 0x0($v0)
    pexch $t7, $s2
    pextuw $s2, $zero, $s2
    pextlw $s2, $s2, $t7
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f21
    swc1 $f0, 0x60($sp)
    paddub $a1, $a0, $zero
    mov.s $f12, $f20
    jal shRotVectorY
    nop
    lwc1 $f0, 0x68($sp)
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
    sw $v1, 0x70($sp)
    lwc1 $f0, 0x60($sp)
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
    sw $v1, 0x74($sp)
    lw $a0, 0x70($sp)
    .word 0x0480000C /* bltz $a0, .L0014D04C */
    nop
    lw $v1, 0x74($sp)
    .word 0x04600009 /* bltz $v1, .L0014D04C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $a0, $at
    .word 0x10200005 /* beqz $at, .L0014D04C */
    nop
    lui $at, (0x10000 >> 16)
    slt $at, $v1, $at
    .word 0x14200003 /* bnez $at, .L0014D054 */
    nop
    .word 0x1000002D /* b .L0014D104 */
    nop
    addiu $a1, $zero, 0x44
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $a1, 0x0($a0)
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
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $s1, 0x0($a0)
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $s2, 0x0($a0)
    addiu $v1, $sp, 0x70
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
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
