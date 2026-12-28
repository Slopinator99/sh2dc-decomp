/* SetBrokenGlassParticalPos (src/Effect/ef_broken_glass.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void SetBrokenGlassParticalPos(void) {
    sq $zero, 0x0($a0)
    paddub $a2, $zero, $zero
    .word 0x1000000B /* b .L0013DED8 */
    nop
    sll $v1, $a2, 1
    addu $v1, $v1, $a2
    sll $v1, $v1, 5
    addu $v1, $a1, $v1
    addiu $v1, $v1, 0x10
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    addiu $a2, $a2, 0x1
    slti $v1, $a2, 0x4
    .word 0x1460FFF4 /* bnez $v1, .L0013DEB0 */
    nop
    lui $v1, (0x40800000 >> 16)
    mtc1 $v1, $f0
    lui $t7, (0x3F800000 >> 16)
    mtc1 $t7, $f8
#ifdef VERSION_2001
    nop
#endif
    div.s $f8, $f8, $f0
    lqc2 $vf4, 0x0($a0)
    mfc1 $t7, $f8
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    jr $ra
    nop
}
