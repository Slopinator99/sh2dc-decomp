/* sceVu0SubVector (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0SubVector(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vsub.xyzw $vf6, $vf4, $vf5
    jr $ra
    sqc2 $vf6, 0x0($a0)
}
