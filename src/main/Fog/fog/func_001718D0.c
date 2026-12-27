/* fog_part_obj2 (src/Fog/fog.c, beta debug symbols, gap) */
#include "version.h"
asm void fog_part_obj2(void) {
    lui $v1, (0x70001F80 >> 16)
    ori $a0, $v1, (0x70003F00 & 0xFFFF)
    ori $v1, $v1, (0x70001F80 & 0xFFFF)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EC) */
    .word 0x8425A3EC /* lh $a1, %lo(D_005BA3EC)($at) */
    nop
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x10($a0)
    xor $t0, $t0, $t0
    addu $t1, $v1, $zero
    lw $t4, 0x4C($a0)
    addi $t3, $zero, 0x1
    lw $t2, 0x58($a0)
    dsllv $t3, $t3, $t4
    ld $t4, 0x28($t1)
    lqc2 $vf6, 0x0($t1)
    and $t4, $t4, $t3
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1180002B /* beqz $t4, .L001719CC */
#else
    .word 0x1180002D /* beqz $t4, .L001719CC */
#endif
    vsub.xyz $vf9, $vf4, $vf6
    vaddx.y $vf9, $vf9, $vf20x
    qmfc2.ni $t4, $vf9
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x19800027 /* blez $t4, .L001719CC */
#else
    .word 0x19800029 /* blez $t4, .L001719CC */
#endif
    lqc2 $vf7, 0x10($t1)
    vmul.xz $vf10, $vf9, $vf9
    vaddw.x $vf11, $vf20, $vf6w
    vaddz.x $vf10, $vf10, $vf10z
    vaddw.x $vf12, $vf11, $vf7w
    vmul.x $vf13, $vf12, $vf12
    vsub.x $vf13, $vf10, $vf13
    qmfc2.ni $t4, $vf13
    sll $t4, $t4, 0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x0581001D /* bgez $t4, .L001719CC */
#else
    .word 0x0581001F /* bgez $t4, .L001719CC */
#endif
    nop
    vnop
    vnop
    .word 0x4A0A03BD /* .word 0x4A0A03BD # vsqrt $Q, $vf10x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    addi $t2, $t2, 0x1
    vwaitq
    vaddq.x $vf10, $vf0, $Q
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    vnop
    vnop
#endif
    vdiv $Q, $vf0w, $vf10x
    vsub.x $vf13, $vf10, $vf11
    vaddw.x $vf11, $vf0, $vf0w
    qmfc2.ni $t4, $vf13
    lqc2 $vf14, 0x20($t1)
    sll $t4, $t4, 0
    vwaitq
    vmulq.xz $vf9, $vf9, $Q
    .word 0x59800003 /* blezl $t4, .L001719A4 */
    addi $t2, $t2, 0x1
    vsub.x $vf11, $vf12, $vf10
    vmuly.x $vf11, $vf11, $vf14y
    vsub.xz $vf8, $vf5, $vf7
    vmul.xz $vf13, $vf8, $vf9
    vaddz.x $vf13, $vf13, $vf13z
    qmfc2.ni $t4, $vf13
    vmul.x $vf11, $vf13, $vf11
    sll $t4, $t4, 0
    .word 0x05830001 /* bgezl $t4, .L001719C4 */
    vmulz.x $vf11, $vf11, $vf20z
    vmulx.xz $vf8, $vf9, $vf11x
    vsub.xz $vf5, $vf5, $vf8
    addiu $t0, $t0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1505FFCF /* bne $t0, $a1, .L00171908 */
#else
    .word 0x1505FFCD /* bne $t0, $a1, .L00171908 */
#endif
    addiu $t1, $t1, 0x30
    sqc2 $vf5, 0x10($a0)
    sw $t2, 0x58($a0)
    jr $ra
    nop
}
