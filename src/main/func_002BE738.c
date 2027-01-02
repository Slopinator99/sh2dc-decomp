/* sceVu0ClipScreen (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0ClipScreen(void) {
    vsub.xyzw $vf4, $vf0, $vf0
    lui $v0, (0x45800000 >> 16)
    dsll $v0, $v0, 16
    ori $v0, $v0, 0x4580
    dsll $v0, $v0, 16
    lqc2 $vf7, 0x0($a0)
    qmtc2.ni $v0, $vf6
    ctc2.ni $zero, $vi16
    vsub.xyw $vf5, $vf7, $vf4
    vsub.xy $vf5, $vf6, $vf7
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $v0, $vi16
    jr $ra
    andi $v0, $v0, 0xC0
}
