/* lensFlareNormalizeXYZ: a name of ours, the original name is not known */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void lensFlareNormalizeXYZ(void) {
    lqc2 $vf4, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vsub.w $vf4, $vf0, $vf0
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    jr $ra
    nop
}
