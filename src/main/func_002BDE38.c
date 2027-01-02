/* sceVu0CopyVector (libvu0): named after the public Sony SDK function that does the same */
/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void sceVu0CopyVector(void) {
    lq $a2, 0x0($a1)
    jr $ra
    sq $a2, 0x0($a0)
}
