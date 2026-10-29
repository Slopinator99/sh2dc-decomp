/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002965C0(void) {
    .word 0x3C03003B /* lui $v1, %hi(D_003AE98C) */
    jr $ra
    .word 0x8C62E98C /* lw $v0, %lo(D_003AE98C)($v1) */
}
