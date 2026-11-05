/* HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void HH_ClassWrapper_SpecularRGBA_Add_BaseRGBA(void) {
    lui $v1, (0x437F0000 >> 16)
    mtc1 $v1, $f0
    lqc2 $vf30, 0x0($a1)
    lqc2 $vf31, 0x0($a2)
    mfc1 $t0, $f12
    mfc1 $t1, $f0
    qmtc2.ni $t0, $vf29
    ctc2.ni $t1, $vi21
    vmulx.xyzw $vf31, $vf31, $vf29x
    vadd.xyzw $vf31, $vf30, $vf31
    vmaxx.xyzw $vf31, $vf31, $vf0x
    vminii.xyzw $vf31, $vf31, $I
    vftoi0.xyzw $vf31, $vf31
    sqc2 $vf31, 0x0($a0)
    jr $ra
    nop
}
