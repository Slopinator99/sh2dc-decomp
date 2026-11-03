/* ClipCheck (src/GFW/gfw_test/sh2gfw_util.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_0017AB70(void) {
    lqc2 $vf10, 0x40($a0)
    lqc2 $vf11, 0x40($a1)
    .word 0x4BCA51FF /* .word 0x4BCA51FF # vclipw.xyz $vf10, $vf10w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    .word 0x4BCB59FF /* .word 0x4BCB59FF # vclipw.xyz $vf11, $vf11w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $v0, $vi18
    jr $ra
    nop
}
