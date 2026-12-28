/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* drop_shadow_micro_init (src/sh2shd/sh2shd_shadow_vu1_packet.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void drop_shadow_micro_init(void) {
    addiu $sp, $sp, -64
    paddub $a3, $a2, $zero
    addiu $v1, $sp, 0x0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v1)
    sqc2 $vf4, 0x20($v1)
    sqc2 $vf5, 0x10($v1)
    sqc2 $vf6, 0x0($v1)
#ifndef VERSION_2001
    addiu $a2, $a0, 0x40
#endif
    lq $t6, 0x0($v1)
    lq $t7, 0x10($v1)
#ifndef VERSION_2001
    sq $t6, 0x0($a2)
    sq $t7, 0x10($a2)
#else
    sq $t6, 0x40($a0)
    sq $t7, 0x50($a0)
#endif
    lq $t6, 0x20($v1)
    lq $t7, 0x30($v1)
#ifndef VERSION_2001
    sq $t6, 0x20($a2)
    sq $t7, 0x30($a2)
    addiu $a2, $a0, 0x80
#else
    sq $t6, 0x60($a0)
    sq $t7, 0x70($a0)
#endif
    lq $t6, 0x0($v1)
    lq $t7, 0x10($v1)
#ifndef VERSION_2001
    sq $t6, 0x0($a2)
    sq $t7, 0x10($a2)
#else
    sq $t6, 0x80($a0)
    sq $t7, 0x90($a0)
#endif
    lq $t6, 0x20($v1)
    lq $t7, 0x30($v1)
#ifndef VERSION_2001
    sq $t6, 0x20($a2)
    sq $t7, 0x30($a2)
    lw $v1, 0xC($a3)
#else
    sq $t6, 0xA0($a0)
    sq $t7, 0xB0($a0)
    lw $v1, 0xC($a2)
#endif
    sw $v1, 0xC0($a0)
#ifndef VERSION_2001
    lw $v1, 0xC($a3)
#else
    lw $v1, 0xC($a2)
#endif
    sw $v1, 0xC4($a0)
#ifndef VERSION_2001
    lw $v1, 0xC($a3)
#else
    lw $v1, 0xC($a2)
#endif
    sw $v1, 0xC8($a0)
    addiu $v1, $zero, 0x80
    sw $v1, 0xCC($a0)
    lui $v1, (0x10000000 >> 16)
    dsll32 $v1, $v1, 0
    ori $v1, $v1, 0x1
    sd $v1, 0xD0($a0)
    addiu $v1, $zero, 0x1
    sd $v1, 0xD8($a0)
    ori $v1, $zero, 0x8000
    sd $v1, 0xE0($a0)
    sd $zero, 0xE8($a0)
    lui $v1, (0x20224000 >> 16)
    ori $v1, $v1, (0x20224000 & 0xFFFF)
    dsll32 $v1, $v1, 0
    ori $v1, $v1, 0x8000
    sd $v1, 0xF0($a0)
    addiu $v1, $zero, 0x41
    sd $v1, 0xF8($a0)
    .word 0x3C01002D /* lui $at, %hi(D_002D6E10) */
    .word 0xC4236E10 /* lwc1 $f3, %lo(D_002D6E10)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D6E18) */
    .word 0xC4206E18 /* lwc1 $f0, %lo(D_002D6E18)($at) */
    mula.s $f3, $f0
    .word 0x3C01002D /* lui $at, %hi(D_002D6E14) */
    .word 0xC4226E14 /* lwc1 $f2, %lo(D_002D6E14)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D6E1C) */
    .word 0xC4206E1C /* lwc1 $f0, %lo(D_002D6E1C)($at) */
    msub.s $f1, $f2, $f0
    sub.s $f0, $f3, $f2
    div.s $f0, $f1, $f0
    swc1 $f0, 0x108($a0)
    .word 0x3C01002D /* lui $at, %hi(D_002D6E10) */
    .word 0xC4246E10 /* lwc1 $f4, %lo(D_002D6E10)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D6E14) */
    .word 0xC4236E14 /* lwc1 $f3, %lo(D_002D6E14)($at) */
    mul.s $f2, $f4, $f3
    .word 0x3C01002D /* lui $at, %hi(D_002D6E1C) */
    .word 0xC4216E1C /* lwc1 $f1, %lo(D_002D6E1C)($at) */
    .word 0x3C01002D /* lui $at, %hi(D_002D6E18) */
    .word 0xC4206E18 /* lwc1 $f0, %lo(D_002D6E18)($at) */
    sub.s $f0, $f1, $f0
    mul.s $f1, $f2, $f0
    sub.s $f0, $f4, $f3
    div.s $f0, $f1, $f0
    swc1 $f0, 0x10C($a0)
    lq $a2, 0x1B20($a1)
    sq $a2, 0x110($a0)
    lwc1 $f0, 0x4($a3)
    swc1 $f0, 0x120($a0)
    lwc1 $f0, 0x8($a3)
    swc1 $f0, 0x124($a0)
    sw $zero, 0x128($a0)
    sw $zero, 0x12C($a0)
    sw $zero, 0x130($a0)
    sw $zero, 0x140($a0)
    sw $zero, 0x144($a0)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
