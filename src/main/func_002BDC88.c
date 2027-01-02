/* sceVu0TransposeMatrix (libvu0): named after the public Sony SDK function that does the same */
asm void sceVu0TransposeMatrix(void) {
    .set noreorder
    lq t0, 0x0(a1)
    lq t1, 0x10(a1)
    lq t2, 0x20(a1)
    lq t3, 0x30(a1)
    pextlw t4, t1, t0
    pextuw t5, t1, t0
    pextlw t6, t3, t2
    pextuw t7, t3, t2
    pcpyld t0, t6, t4
    pcpyud t1, t4, t6
    pcpyld t2, t7, t5
    pcpyud t3, t5, t7
    sq t0, 0x0(a0)
    sq t1, 0x10(a0)
    sq t2, 0x20(a0)
    jr ra
    sq t3, 0x30(a0)
}
