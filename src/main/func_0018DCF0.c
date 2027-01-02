/* lensFlareApplyMatrix: a name of ours, the original name is not known */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void lensFlareApplyMatrix(void) {
    lqc2 $vf8, 0x0($a2)
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x10($a1)
    lqc2 $vf6, 0x20($a1)
    lqc2 $vf7, 0x30($a1)
    vmulax.xyzw $ACC, $vf4, $vf8x
    vmadday.xyzw $ACC, $vf5, $vf8y
    vmaddaz.xyzw $ACC, $vf6, $vf8z
    vmaddw.xyzw $vf8, $vf7, $vf8w
    vdiv $Q, $vf0w, $vf8w
    vwaitq
    vmulq.xyz $vf8, $vf8, $Q
    .word 0x10E00002 /* beqz $a3, .L0018DD2C */
    vftoi4.xyzw $vf9, $vf8
    vftoi0.zw $vf9, $vf8
    sqc2 $vf9, 0x0($a0)
    jr $ra
    nop
}
