/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enEfctSetPoisonFog (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enCheckDarkOrBright(void);
void shRandF(void);
void shSway1f(void);
void shTSKSetTask(void);
asm void enEfctSetPoisonFog(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    .word 0x3C020015 /* lui $v0, %hi(enEfctMovePoisonFog) */
#ifndef VERSION_2001
    .word 0x244436E0 /* addiu $a0, $v0, %lo(enEfctMovePoisonFog) */
#elif defined(VERSION_PAL)
    .word 0x244411D0 /* addiu %lo(D_001536E0) */
#else
    .word 0x244426E0 /* addiu %lo(D_001536E0) */
#endif
    addiu $a1, $zero, 0x5
    jal shTSKSetTask
    nop
    paddub $s0, $v0, $zero
    .word V2001(0x1200005C, 0x1200005B) /* beqz $s0, .L001536B8 */
    nop
    addiu $v0, $zero, 0x1E
    sw $v0, 0x10($s0)
    addiu $v0, $s0, 0x20
    lqc2 $vf4, 0x0($s2)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v0)
    sw $zero, 0x14($s0)
    sw $zero, 0x18($s0)
    sw $zero, 0x44($s0)
#ifndef VERSION_2001
    addiu $v0, $s0, 0x30
#endif
    lq $t7, 0x0($s1)
#ifndef VERSION_2001
    sq $t7, 0x0($v0)
#else
    sq $t7, 0x30($s0)
#endif
    lui $v0, (0xC2C80000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f13
    jal shSway1f
    nop
    lwc1 $f1, 0x30($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x30($s0)
    lui $v0, (0xC2C80000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f13
    jal shSway1f
    nop
    lwc1 $f1, 0x34($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x34($s0)
    lui $v0, (0xC2C80000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f13
    jal shSway1f
    nop
    lwc1 $f1, 0x38($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x38($s0)
#ifndef VERSION_2001
    addiu $v0, $s0, 0x30
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x4($v0)
    lwc1 $f9, 0x8($v0)
#else
    lwc1 $f0, 0x30($s0)
    lwc1 $f8, 0x34($s0)
    lwc1 $f9, 0x38($s0)
#endif
    mula.s $f0, $f0
    madda.s $f8, $f8
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    swc1 $f0, 0x4C($s0)
#ifdef VERSION_2001
    addiu $v0, $s0, 0x30
#endif
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    jal shRandF
    nop
    swc1 $f0, 0x50($s0)
    jal shRandF
    nop
    swc1 $f0, 0x54($s0)
    .word 0x3C010059 /* lui $at, %hi(D_0058B338) */
    .word 0x8C24B338 /* lw $a0, %lo(D_0058B338)($at) */
    addiu $v1, $zero, 0x3
    .word 0x10830003 /* beq $a0, $v1, .L00153660 */
    nop
    .word 0x10000014 /* b .L001536AC */
    nop
    .word 0x3C010059 /* lui $at, %hi(D_0058B2E0) */
    .word 0x8C23B2E0 /* lw $v1, %lo(D_0058B2E0)($at) */
    .word 0x1060000B /* beqz $v1, .L00153698 */
    nop
    lw $a0, 0x20($v1)
    jal enCheckDarkOrBright
    nop
    .word 0x10400006 /* beqz $v0, .L00153698 */
    nop
    lui $v1, (0x303030 >> 16)
    ori $v1, $v1, (0x303030 & 0xFFFF)
    sw $v1, 0x40($s0)
    .word 0x10000009 /* b .L001536B8 */
    nop
    lui $v1, (0x181818 >> 16)
    ori $v1, $v1, (0x181818 & 0xFFFF)
    sw $v1, 0x40($s0)
    .word 0x10000004 /* b .L001536B8 */
    nop
    lui $v1, (0x808080 >> 16)
    ori $v1, $v1, (0x808080 & 0xFFFF)
    sw $v1, 0x40($s0)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
