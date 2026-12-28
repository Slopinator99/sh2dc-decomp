/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* enEfctSetTYU2D (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shTSKSetTask(void);
asm void enEfctSetTYU2D(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    .word 0x3C020015 /* lui $v0, %hi(enEfctMoveTYU2D) */
#ifndef VERSION_2001
    .word 0x244451A0 /* addiu $a0, $v0, %lo(enEfctMoveTYU2D) */
#elif defined(VERSION_PAL)
    .word 0x24442C90 /* addiu %lo(D_001551A0) */
#else
    .word 0x244441A0 /* addiu %lo(D_001551A0) */
#endif
    addiu $a1, $zero, 0x5
    jal shTSKSetTask
    nop
    .word V2001(0x10400010, 0x1040000F) /* beqz $v0, .L00155180 */
    nop
    addiu $v1, $zero, 0x20
    sw $v1, 0x10($v0)
    addiu $v1, $v0, 0x20
    lqc2 $vf4, 0x0($s1)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v1)
    lwc1 $f1, 0x24($v0)
    lui $v1, (0x41200000 >> 16)
    mtc1 $v1, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x24($v0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x30
#endif
    lq $t7, 0x0($s0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x30($v0)
#endif
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
