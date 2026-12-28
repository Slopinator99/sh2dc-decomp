/* fog_part_blow (src/Fog/fog_blow.c, beta debug symbols, exact) */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void fog_part_blow(void) {
    lui $v1, (0x70003FF0 >> 16)
    ori $a2, $v1, (0x70003F00 & 0xFFFF)
    ori $a1, $v1, (0x70003FF0 & 0xFFFF)
    lwc1 $f1, 0x14($a2)
    .word 0x3C010121 /* lui $at, %hi(D_0120E090) */
    .word 0xC420E090 /* lwc1 $f0, %lo(D_0120E090)($at) */
    add.s $f0, $f1, $f0
    swc1 $f0, 0x14($a2)
    lwc1 $f1, 0x20($a2)
    .word 0x3C010121 /* lui $at, %hi(D_0120E094) */
    .word 0xC420E094 /* lwc1 $f0, %lo(D_0120E094)($at) */
    add.s $f1, $f1, $f0
    swc1 $f1, 0x20($a2)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3D0) */
    .word 0xC420A3D0 /* lwc1 $f0, %lo(D_005BA3D0)($at) */
    c.le.s $f1, $f0
    nop
    .word 0x45010002 /* bc1t .L00266E00 */
    nop
    swc1 $f0, 0x20($a2)
    addiu $a0, $a2, 0x10
    lui $v1, (0x3F733333 >> 16)
    ori $v1, $v1, (0x3F733333 & 0xFFFF)
    mtc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3AC) */
#ifndef VERSION_2001
    .word 0xC420A3AC /* lwc1 $f0, %lo(D_005BA3AC)($at) */
#elif defined(VERSION_PAL)
    .word 0x8C2F83AC /* lw %lo(D_005BA3AC) */
#else
    .word 0x8C2F162C /* lw %lo(D_005BA3AC) */
#endif
    nop
#ifndef VERSION_2001
    mfc1 $t7, $f0
#endif
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    sw $zero, 0x58($a2)
    jr $ra
    nop
}
