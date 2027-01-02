/* sceVu0InterVectorXYZ (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0InterVectorXYZ(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    mfc1 $t0, $f12
    qmtc2.ni $t0, $vf6
    vmove.w $vf9, $vf4
    vaddw.x $vf7, $vf0, $vf0w
    vsub.x $vf8, $vf7, $vf6
    vmulax.xyz $ACC, $vf4, $vf6x
    vmaddx.xyz $vf9, $vf5, $vf8x
    jr $ra
    sqc2 $vf9, 0x0($a0)
}
