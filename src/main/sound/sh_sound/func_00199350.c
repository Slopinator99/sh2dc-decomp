/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* SeCallPosDistance (src/sound/sh_sound.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_010F6E40[];
asm void SeCallPosDistance(void) {
    addiu $sp, $sp, -32
    addiu $v1, $sp, 0x10
    lqc2 $vf4, 0x0($a0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v1)
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    addiu $a1, $v0, 0x20
    addiu $a0, $sp, 0x0
    la $v0, D_010F6E40
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x0($a0)
    lwc1 $f8, 0x0($a0)
    lwc1 $f9, 0x4($a0)
    mov.s $f10, $f9
    mula.s $f0, $f8
    lwc1 $f0, 0x8($a0)
    lwc1 $f8, 0x8($a0)
    madda.s $f9, $f10
    madd.s $f0, $f0, $f8
#ifndef VERSION_2001
    nop
    nop
#endif
    .word 0x46000004 /* c1 0x4 */
    lui $v0, (0x38D1B718 >> 16)
    ori $v0, $v0, (0x38D1B718 & 0xFFFF)
    mtc1 $v0, $f2
    lui $v0, (0x44BB8000 >> 16)
    ori $v0, $v0, (0x44BB8000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f0, $f1
    mul.s $f3, $f2, $f0
    mtc1 $zero, $f0
    nop
    max.s $f0, $f0, $f3
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f4
    nop
    min.s $f0, $f0, $f4
    nop
    sub.s $f3, $f4, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x0($a0)
    lwc1 $f8, 0x0($a0)
    lwc1 $f9, 0x4($a0)
    mov.s $f10, $f9
    mula.s $f0, $f8
    lwc1 $f0, 0x8($a0)
    lwc1 $f8, 0x8($a0)
    madda.s $f9, $f10
    madd.s $f0, $f0, $f8
#ifndef VERSION_2001
    nop
    nop
#endif
    .word 0x46000004 /* c1 0x4 */
    sub.s $f0, $f0, $f1
    mul.s $f2, $f2, $f0
    mtc1 $zero, $f0
    nop
    max.s $f0, $f0, $f2
    nop
    min.s $f0, $f0, $f4
    nop
    sub.s $f2, $f4, $f0
    lui $v0, (0x437F0000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f0, $f1, $f3
    mul.s $f0, $f0, $f2
    mul.s $f0, $f12, $f0
    sub.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
