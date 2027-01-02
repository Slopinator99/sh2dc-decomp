/* sceVu0TransMatrix (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0TransMatrix(void) {
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x30($a1)
    lq $a3, 0x0($a1)
    lq $t0, 0x10($a1)
    lq $t1, 0x20($a1)
    vadd.xyz $vf5, $vf5, $vf4
    sq $a3, 0x0($a0)
    sq $t0, 0x10($a0)
    sq $t1, 0x20($a0)
    jr $ra
    sqc2 $vf5, 0x30($a0)
}
