/* HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(void) {
    lqc2 $vf24, 0x0($a2)
    lqc2 $vf25, 0x10($a2)
    lqc2 $vf26, 0x20($a2)
    lqc2 $vf27, 0x30($a2)
    lqc2 $vf28, 0x0($a3)
    lqc2 $vf29, 0x10($a3)
    lqc2 $vf30, 0x20($a3)
    lqc2 $vf31, 0x30($a3)
    lqc2 $vf4, 0x0($t0)
    vmulax.xyzw $ACC, $vf28, $vf4x
    vmadday.xyzw $ACC, $vf29, $vf4y
    vmaddaz.xyzw $ACC, $vf30, $vf4z
    vmaddw.xyzw $vf7, $vf31, $vf0w
    .word 0x4BC739FF /* .word 0x4BC739FF # vclipw.xyz $vf7, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vmulax.xyzw $ACC, $vf24, $vf4x
    vmadday.xyzw $ACC, $vf25, $vf4y
    vmaddaz.xyzw $ACC, $vf26, $vf4z
    vmaddw.xyzw $vf5, $vf27, $vf0w
    vdiv $Q, $vf0w, $vf5w
    vwaitq
    vmulq.xyz $vf5, $vf5, $Q
    vftoi4.xy $vf6, $vf5
    vftoi0.z $vf6, $vf5
    sqc2 $vf6, 0x0($a0)
    vaddq.x $vf1, $vf0, $Q
    qmfc2.ni $v0, $vf1
    mtc1 $v0, $f0
    cfc2.ni $v0, $vi18
    dsll32 $v0, $v0, 14
    dsrl32 $v0, $v0, 14
    .word 0x10400004 /* beqz $v0, .L0025AF2C */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L0025AF30 */
    nop
    paddub $v0, $zero, $zero
    swc1 $f0, 0x0($a1)
    jr $ra
    nop
}
