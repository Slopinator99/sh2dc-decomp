/* sceVu0DivVectorXYZ (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0DivVectorXYZ(void) {
    lqc2 $vf4, 0x0($a1)
    mfc1 $t0, $f12
    qmtc2.ni $t0, $vf5
    vdiv $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    jr $ra
    sqc2 $vf4, 0x0($a0)
}
