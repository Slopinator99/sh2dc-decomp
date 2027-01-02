/* sceVu0InnerProduct (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0InnerProduct(void) {
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf5
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    qmfc2.ni $v0, $vf5
    mtc1 $v0, $f0
    jr $ra
    nop
}
