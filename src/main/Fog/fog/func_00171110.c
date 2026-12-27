/* fog_part_wall (src/Fog/fog.c, beta debug symbols, gap) */
#include "version.h"
asm void fog_part_wall(void) {
    lui $v1, (0x70001000 >> 16)
    ori $a0, $v1, (0x70003F00 & 0xFFFF)
    ori $t1, $v1, (0x70001000 & 0xFFFF)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8423A3E6 /* lh $v1, %lo(D_005BA3E6)($at) */
    nop
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x10($a0)
    xor $t0, $t0, $t0
    xor $t2, $t2, $t2
    lqc2 $vf13, 0x10($t1)
    lqc2 $vf12, 0x0($t1)
    vsub.xyz $vf9, $vf4, $vf13
    vmul.xyz $vf6, $vf9, $vf12
    vaddy.x $vf6, $vf6, $vf6y
    vaddz.x $vf6, $vf6, $vf6z
    vabs.x $vf7, $vf6
    vsuby.x $vf10, $vf7, $vf20y
    vsubx.x $vf11, $vf10, $vf21x
    qmfc2.ni $t3, $vf11
    sll $t3, $t3, 0
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x05610034 /* bgez $t3, .L00171240 */
#else
    .word 0x05610036 /* bgez $t3, .L00171240 */
#endif
    vmulx.xyz $vf8, $vf12, $vf6x
    vsub.xyz $vf8, $vf4, $vf8
    lqc2 $vf14, 0x20($t1)
    lqc2 $vf15, 0x30($t1)
    ctc2.ni $zero, $vi16
    vsub.xyz $vf11, $vf8, $vf14
    vsub.xyz $vf11, $vf15, $vf8
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $t3, $vi16
    vaddx.y $vf6, $vf0, $vf6x
    andi $t3, $t3, 0x80
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x15600024 /* bnez $t3, .L00171240 */
#else
    .word 0x15600026 /* bnez $t3, .L00171240 */
#endif
    nop
    qmfc2.ni $t3, $vf6
    .word 0x59600001 /* blezl $t3, .L001711B8 */
    addi $t2, $t2, 0x64
    vmul.xyz $vf6, $vf5, $vf12
    qmfc2.ni $t3, $vf10
    vaddy.x $vf6, $vf6, $vf6y
    sll $t3, $t3, 0
    vaddz.x $vf6, $vf6, $vf6z
    .word 0x05610005 /* bgez $t3, .L001711E4 */
    nop
    addi $t2, $t2, 0x1
    vmulx.xyz $vf8, $vf12, $vf10x
    .word 0x10000004 /* b .L001711F0 */
    vsub.xyz $vf4, $vf4, $vf8
    vsub.x $vf10, $vf21, $vf10
    vmuly.x $vf10, $vf10, $vf21y
    vmul.x $vf6, $vf6, $vf10
    vmulx.xyz $vf8, $vf12, $vf6x
    vsub.xyz $vf8, $vf5, $vf8
    vmul.xyz $vf7, $vf8, $vf8
    vmul.xyz $vf6, $vf5, $vf5
    vaddy.x $vf7, $vf7, $vf7y
    vaddy.x $vf6, $vf6, $vf6y
    vaddz.x $vf7, $vf7, $vf7z
    vaddz.x $vf6, $vf6, $vf6z
    vdiv $Q, $vf6x, $vf7x
    vwaitq
    vaddq.x $vf6, $vf0, $Q
    cfc2.ni $t3, $vi16
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#else
    vnop
    vnop
#endif
    .word 0x4A0603BD /* .word 0x4A0603BD # vsqrt $Q, $vf6x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    andi $t3, $t3, 0x20
    vwaitq
    vmulq.xyz $vf5, $vf8, $Q
    .word 0x55600001 /* bnel $t3, $zero, .L00171240 */
    vmove.xyz $vf5, $vf8
    addiu $t0, $t0, 0x1
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    .word 0x1503FFBE /* bne $t0, $v1, .L00171138 */
#else
    .word 0x1503FFBC /* bne $t0, $v1, .L00171138 */
#endif
    addiu $t1, $t1, 0x40
    vmulw.xyz $vf8, $vf5, $vf28w
    vadd.xyz $vf4, $vf4, $vf8
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf4, 0x0($a0)
    sw $t2, 0x58($a0)
    jr $ra
    nop
}
