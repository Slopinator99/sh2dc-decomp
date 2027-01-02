/* sceVu0ITOF0Vector (libvu0): named after the public Sony SDK function that does the same */
/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void sceVu0ITOF0Vector(void) {
    lqc2 $vf4, 0x0($a1)
    vitof0.xyzw $vf5, $vf4
    jr $ra
    sqc2 $vf5, 0x0($a0)
}
