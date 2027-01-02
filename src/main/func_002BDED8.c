/* _sceVu0ecossin (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003B2330[];
asm void _sceVu0ecossin(void) {
    la $t0, D_003B2330
    lqc2 $vf5, 0x0($t0)
    vmr32.w $vf6, $vf6
    vaddx.x $vf4, $vf0, $vf6x
    vmul.x $vf6, $vf6, $vf6
    vmulx.yzw $vf4, $vf4, $vf0x
    vmulw.xyzw $vf8, $vf5, $vf6w
    vsub.xyzw $vf5, $vf0, $vf0
    vmulx.xyzw $vf8, $vf8, $vf6x
    vmulx.xyz $vf8, $vf8, $vf6x
    vaddw.x $vf4, $vf4, $vf8w
    vmulx.xy $vf8, $vf8, $vf6x
    vaddz.x $vf4, $vf4, $vf8z
    vmulx.x $vf8, $vf8, $vf6x
    vaddy.x $vf4, $vf4, $vf8y
    vaddx.x $vf4, $vf4, $vf8x
    vaddx.xy $vf4, $vf5, $vf4x
    vmul.x $vf7, $vf4, $vf4
    vsubx.w $vf7, $vf0, $vf7x
    .word 0x4B8703BD /* .word 0x4B8703BD # vsqrt $Q, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vwaitq
    .word 0x14E00003 /* bnez $a3, .L002BDF40 */
    vaddq.x $vf7, $vf0, $Q
    .word 0x10000002 /* b .L002BDF44 */
    vaddx.x $vf4, $vf5, $vf7x
    vsubx.x $vf4, $vf5, $vf7x
    jr $ra
    nop
}
