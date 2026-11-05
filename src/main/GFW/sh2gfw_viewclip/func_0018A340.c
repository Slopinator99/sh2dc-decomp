/* sh2_ClipHitCheckSquare (src/GFW/sh2gfw_viewclip.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sh2_ClipHitCheckSquare(void) {
    addiu $sp, $sp, -16
    sq $ra, 0x0($sp)
    lqc2 $vf13, 0x0($a0)
    lqc2 $vf14, 0x10($a0)
    lqc2 $vf15, 0x20($a0)
    lqc2 $vf16, 0x30($a0)
    lqc2 $vf1, 0x0($a1)
    lqc2 $vf2, 0x10($a1)
    lqc2 $vf3, 0x20($a1)
    lqc2 $vf4, 0x30($a1)
    lqc2 $vf5, 0x0($a2)
    lqc2 $vf6, 0x10($a2)
    lqc2 $vf7, 0x20($a2)
    vmulax.xyzw $ACC, $vf13, $vf1x
    vmadday.xyzw $ACC, $vf14, $vf1y
    vmaddaz.xyzw $ACC, $vf15, $vf1z
    vmaddw.xyzw $vf9, $vf16, $vf0w
    vmulax.xyzw $ACC, $vf13, $vf2x
    vmadday.xyzw $ACC, $vf14, $vf2y
    vmaddaz.xyzw $ACC, $vf15, $vf2z
    vmaddw.xyzw $vf10, $vf16, $vf0w
    .word 0x4BC949FF /* .word 0x4BC949FF # vclipw.xyz $vf9, $vf9w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vmulax.xyzw $ACC, $vf13, $vf3x
    vmadday.xyzw $ACC, $vf14, $vf3y
    vmaddaz.xyzw $ACC, $vf15, $vf3z
    vmaddw.xyzw $vf11, $vf16, $vf0w
    cfc2.ni $t0, $vi18
    andi $t0, $t0, 0x3F
    .word 0x11000054 /* beqz $t0, .L0018A504 */
    nop
    .word 0x4BCA51FF /* .word 0x4BCA51FF # vclipw.xyz $vf10, $vf10w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vmulax.xyzw $ACC, $vf13, $vf4x
    vmadday.xyzw $ACC, $vf14, $vf4y
    vmaddaz.xyzw $ACC, $vf15, $vf4z
    vmaddw.xyzw $vf12, $vf16, $vf0w
    cfc2.ni $t0, $vi18
    andi $t0, $t0, 0x3F
    .word 0x1100004B /* beqz $t0, .L0018A504 */
    nop
    .word 0x4BCB59FF /* .word 0x4BCB59FF # vclipw.xyz $vf11, $vf11w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vmove.xyzw $vf20, $vf5
    vmove.xyzw $vf22, $vf1
    vmove.xyzw $vf21, $vf6
    cfc2.ni $t0, $vi18
    .word 0x4BCC61FF /* .word 0x4BCC61FF # vclipw.xyz $vf12, $vf12w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    andi $t0, $t0, 0x3F
    .word 0x11000042 /* beqz $t0, .L0018A504 */
    nop
    vmove.xyzw $vf23, $vf2
    cfc2.ni $t0, $vi18
    andi $t0, $t0, 0x3F
    .word 0x1100003D /* beqz $t0, .L0018A504 */
    nop
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x1520003A /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf21, $vf7
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200036 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf6
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200032 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf5
    vmove.xyzw $vf22, $vf1
    vmove.xyzw $vf21, $vf6
    vmove.xyzw $vf23, $vf3
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x1520002B /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf21, $vf7
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200027 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf6
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200023 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf5
    vmove.xyzw $vf22, $vf4
    vmove.xyzw $vf21, $vf6
    vmove.xyzw $vf23, $vf2
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x1520001C /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf21, $vf7
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200018 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf6
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200014 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf5
    vmove.xyzw $vf22, $vf4
    vmove.xyzw $vf21, $vf6
    vmove.xyzw $vf23, $vf3
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x1520000D /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf21, $vf7
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200009 /* bnez $t1, .L0018A508 */
    vmove.xyzw $vf20, $vf6
    vcallms 0x0
    cfc2.i $t1, $vi9
    .word 0x15200005 /* bnez $t1, .L0018A508 */
    vnop
    and $t1, $t1, $zero
    .word 0x10000002 /* b .L0018A508 */
    vnop
    ori $t1, $zero, 0xF
    .word 0x01291025 /* or $v0, $t1, $t1 */
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
