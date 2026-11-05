/* sceVu0ViewVolumeClip (src/GFW/gfw_test/sh2gfw_util.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0ViewVolumeClip(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x10($a1)
    lqc2 $vf6, 0x20($a1)
    lqc2 $vf7, 0x30($a1)
    lqc2 $vf8, 0x0($a2)
    vmulax.xyzw $ACC, $vf4, $vf8x
    vmadday.xyzw $ACC, $vf5, $vf8y
    vmaddaz.xyzw $ACC, $vf6, $vf8z
    vmaddw.xyzw $vf12, $vf7, $vf8w
    .word 0x4BCC61FF /* .word 0x4BCC61FF # vclipw.xyz $vf12, $vf12w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vnop
    vnop
    vnop
    sqc2 $vf12, 0x0($a0)
    vnop
    cfc2.ni $v0, $vi18
    jr $ra
    nop
}
