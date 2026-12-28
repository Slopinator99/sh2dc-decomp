/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcMakeNormalWatchTgtPos (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003C35F0[];
extern char D_003C3600[];
void shAngleRegulate(void);
void vcSetWatchTgtXzPos(void);
void vcSetWatchTgtYParam(void);
void vwAngleToVector(void);
asm void vcMakeNormalWatchTgtPos(void) {
    addiu $sp, $sp, -112
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a2, $zero
    paddub $s0, $a3, $zero
    sw $zero, 0x0($a1)
    andi $v1, $a3, 0xFF
    addiu $v0, $zero, 0x2
    .word 0x14620023 /* bne $v1, $v0, .L0019FDE0 */
    nop
    addiu $v0, $sp, 0x50
    sqc2 $vf0, 0x0($v0)
    lui $at, (0x10000 >> 16)
    addu $at, $s1, $at
    lw $v0, -21968($at)
    lwc1 $f0, 0x70($v0)
    swc1 $f0, 0x50($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s1, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x74($v0)
    lwc1 $f0, 0x1EC($s1)
    add.s $f12, $f1, $f0
    jal shAngleRegulate
    nop
    swc1 $f0, 0x54($sp)
    lui $at, (0x10000 >> 16)
    addu $at, $s1, $at
    lw $v0, -21968($at)
    addiu $a0, $sp, 0x60
    addiu $a1, $sp, 0x50
    lwc1 $f12, 0x7C($v0)
    jal vwAngleToVector
    nop
    addiu $a0, $sp, 0x60
    addiu $v1, $s1, 0x70
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($s2)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0xC($s2)
    .word 0x1000007D /* b .L0019FFD0 */
    nop
#ifndef VERSION_2001
    addiu $a0, $s1, 0x1A0
    addiu $v0, $s1, 0x70
    lwc1 $f2, 0x0($a0)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x8($a0)
    lwc1 $f10, 0x8($v0)
#else
    lwc1 $f2, 0x1A0($s1)
    lwc1 $f8, 0x70($s1)
    lwc1 $f9, 0x1A8($s1)
    lwc1 $f10, 0x78($s1)
#endif
    sub.s $f2, $f2, $f8
    sub.s $f9, $f9, $f10
    mula.s $f2, $f2
    madd.s $f2, $f9, $f9
    .word 0x46020084 /* c1 0x20084 */
#ifdef VERSION_2001
    nop
    nop
#endif
    addiu $v0, $zero, 0x4
    .word 0x1062001A /* beq $v1, $v0, .L0019FE7C */
    nop
    .word 0x10600018 /* beqz $v1, .L0019FE7C */
    nop
    addiu $v0, $zero, 0x5
    .word 0x10620015 /* beq $v1, $v0, .L0019FE7C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10620004 /* beq $v1, $v0, .L0019FE44 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x10620001 /* beq $v1, $v0, .L0019FE44 */
    nop
    andi $v0, $t0, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C35F0
    addu $v1, $v0, $v1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($v1)
    div.s $f13, $f0, $f1
    nop
    nop
    mtc1 $zero, $f12
    .word 0x10000045 /* b .L0019FF8C */
    nop
#ifndef VERSION_2001
    .word 0x3C010113 /* lui $at, %hi(stage) */
    .word 0x8C2277A0 /* lw $v0, %lo(stage)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C2257A0 /* lw %lo(D_011377A0) */
#else
    .word 0x3C010112 /* lui %hi(D_011377A0) */
    .word 0x8C22EAA0 /* lw %lo(D_011377A0) */
#endif
    lw $v1, 0x24($v0)
    addiu $v0, $zero, 0x1
    .word 0x1462001C /* bne $v1, $v0, .L0019FF00 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x20($v0)
    lui $v0, (0xC69C4000 >> 16)
    ori $v0, $v0, (0xC69C4000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L0019FF00 */
    nop
    andi $v0, $t0, 0xFF
    sll $a0, $v0, 2
    la $v0, D_003C35F0
    addu $v1, $v0, $a0
    lui $v0, (0x3FE00000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($v1)
    mul.s $f13, $f1, $f0
    la $v0, D_003C3600
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    mul.s $f0, $f1, $f0
    .word 0x1000001B /* b .L0019FF68 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lw $v1, 0x4($v0)
    lui $v0, (0x20000 >> 16)
    and $v0, $v1, $v0
    .word 0x10400009 /* beqz $v0, .L0019FF3C */
    nop
    lui $v0, (0x451F6000 >> 16)
    ori $v0, $v0, (0x451F6000 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x45AF5000 >> 16)
    ori $v0, $v0, (0x45AF5000 & 0xFFFF)
    mtc1 $v0, $f0
    .word 0x1000000C /* b .L0019FF68 */
    nop
    andi $v0, $t0, 0xFF
    sll $v1, $v0, 2
    la $v0, D_003C35F0
    addu $v0, $v0, $v1
    lwc1 $f13, 0x0($v0)
    la $v0, D_003C3600
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    nop
    add.s $f0, $f13, $f0
    c.lt.s $f2, $f0
    nop
    .word 0x45000004 /* bc1f .L0019FF88 */
    nop
    sub.s $f12, $f0, $f2
    .word 0x10000002 /* b .L0019FF8C */
    nop
    mtc1 $zero, $f12
    .word 0x3C010110 /* lui $at, %hi(D_01101800) */
    .word 0x8C221800 /* lw $v0, %lo(D_01101800)($at) */
    lwc1 $f1, 0x54($v0)
    lwc1 $f0, 0x1B0($s1)
    add.s $f20, $f1, $f0
    paddub $a0, $s2, $zero
    addiu $a1, $s1, 0x1A0
    addiu $a2, $s1, 0x70
    lwc1 $f14, 0x1DC($s1)
    jal vcSetWatchTgtXzPos
    nop
    paddub $a0, $s2, $zero
    paddub $a1, $s1, $zero
    paddub $a2, $s0, $zero
    mov.s $f12, $f20
    jal vcSetWatchTgtYParam
    nop
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x70
    jr $ra
    nop
}
