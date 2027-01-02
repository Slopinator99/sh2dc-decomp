/* sceVu0ClampVector (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0ClampVector(void) {
    mfc1 $t0, $f12
    mfc1 $t1, $f13
    lqc2 $vf6, 0x0($a1)
    qmtc2.ni $t0, $vf4
    qmtc2.ni $t1, $vf5
    vmaxx.xyzw $vf6, $vf6, $vf4x
    vminix.xyzw $vf6, $vf6, $vf5x
    jr $ra
    sqc2 $vf6, 0x0($a0)
}
