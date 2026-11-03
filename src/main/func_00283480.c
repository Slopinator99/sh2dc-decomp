/* videoDecAbort (src/movie/pss_videodec.c, beta debug symbols, exact) */
/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void videoDecAbort(void) {
    addiu $v1, $zero, 0x1
    sw $v1, 0x60($a0)
    jr $ra
    nop
}
