/* vcSetRefPosAndCamPosAngByPad (src/view/vc_util.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void vwGetViewPosition(void);
void vwGetViewAngle(void);
asm void vcSetRefPosAndCamPosAngByPad(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x0($sp)
    addiu $a0, $sp, 0x20
    jal vwGetViewPosition
    nop
    addiu $v1, $sp, 0x20
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    lui $t7, (0x3F800000 >> 16)
    mtc1 $t7, $f8
#ifdef VERSION_2001
    nop
#endif
    div.s $f8, $f8, $f0
    lqc2 $vf4, 0x0($v1)
    mfc1 $t7, $f8
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, 0x10
    jal vwGetViewAngle
    nop
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
