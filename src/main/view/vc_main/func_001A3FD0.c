/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcRenewalBaseCamAngAndAdjustOfsCamAng (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shMulMatrix(void);
void vbTransposeMatrixWithoutTr(void);
void vwRotMatrixYXZ(void);
void vwMatrixToAngleYXZ(void);
asm void vcRenewalBaseCamAngAndAdjustOfsCamAng(void) {
    addiu $sp, $sp, -368
    sq $ra, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $a1, $zero
    addiu $v0, $sp, 0xF0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    addiu $a1, $sp, 0x30
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $v0, $sp, 0x70
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    addiu $v0, $sp, 0x130
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($v0)
    sqc2 $vf4, 0x20($v0)
    sqc2 $vf5, 0x10($v0)
    sqc2 $vf6, 0x0($v0)
    addiu $a0, $s1, 0x150
    jal vwRotMatrixYXZ
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x70
    jal vwRotMatrixYXZ
    nop
    addiu $a0, $sp, 0xB0
    addiu $a1, $sp, 0x70
    jal vbTransposeMatrixWithoutTr
    nop
    addiu $a0, $s1, 0x130
    addiu $a1, $sp, 0x130
    jal vwRotMatrixYXZ
    nop
    addiu $a0, $sp, 0xF0
    addiu $a1, $sp, 0xB0
    addiu $a2, $sp, 0x30
    jal shMulMatrix
    nop
    addiu $a0, $sp, 0x130
    addiu $a1, $sp, 0xF0
    paddub $a2, $a0, $zero
    jal shMulMatrix
    nop
    addiu $a0, $s1, 0x130
    addiu $a1, $sp, 0x130
    jal vwMatrixToAngleYXZ
    nop
#ifndef VERSION_2001
    addiu $v1, $s1, 0x150
#endif
    lq $t7, 0x0($s0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x150($s1)
#endif
    lq $ra, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x170
    jr $ra
    nop
}
