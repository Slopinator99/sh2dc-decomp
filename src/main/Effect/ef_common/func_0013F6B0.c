/* SpriteLocalRot (src/Effect/ef_common.c, beta debug symbols, exact) */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
asm void SpriteLocalRot(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    paddub $s2, $a2, $zero
    addiu $a0, $sp, 0x40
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
#ifndef VERSION_2001
    lwc1 $f12, 0x8($s2)
#else
    lwc1 $f12, 0x8($a2)
#endif
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s2)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x40
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s2)
    jal shRotMatrixX
    nop
    paddub $a0, $zero, $zero
    .word 0x10000012 /* b .L0013F780 */
    nop
    sll $v1, $a0, 1
    addu $v1, $v1, $a0
    sll $v1, $v1, 5
    addu $a1, $s1, $v1
    addiu $v1, $sp, 0x40
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    addiu $a0, $a0, 0x1
    nop
    slt $v1, $a0, $s0
    .word 0x1460FFED /* bnez $v1, .L0013F73C */
    nop
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
