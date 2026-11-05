/* videoDecSetState (src/movie/pss_videodec.c, beta debug symbols, exact) */
/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void videoDecSetState(void) {
    lw $v0, 0x60($a0)
    sw $a1, 0x60($a0)
    jr $ra
    nop
}
