/* HH_ClassWrapper_Point_Clip_Judge (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
asm void HH_ClassWrapper_Point_Clip_Judge(void) {
    paddub $v0, $zero, $zero
    lqc2 $vf28, 0x0($a0)
    lqc2 $vf29, 0x10($a0)
    lqc2 $vf30, 0x20($a0)
    lqc2 $vf31, 0x30($a0)
    lqc2 $vf4, 0x0($a1)
    nop
    vmulax.xyzw $ACC, $vf28, $vf4x
    vmadday.xyzw $ACC, $vf29, $vf4y
    vmaddaz.xyzw $ACC, $vf30, $vf4z
    vmaddw.xyzw $vf4, $vf31, $vf0w
    .word 0x4BC421FF /* .word 0x4BC421FF # vclipw.xyz $vf4, $vf4w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vnop
    vnop
    addi $a2, $a2, -0x1
    addiu $a1, $a1, 0x10
    lqc2 $vf4, 0x0($a1)
    cfc2.ni $t1, $vi18
    andi $t1, $t1, 0x3F
    .word 0x10090002 /* beq $zero, $t1, .L0025B0D8 */
    nop
    addiu $v0, $v0, 0x1
    .word 0x1CC0FFF0 /* bgtz $a2, .L0025B09C */
    nop
    jr $ra
    nop
}
