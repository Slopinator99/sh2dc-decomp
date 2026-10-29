/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_0029A238(void) {
    .word 0x3C02003B /* lui $v0, %hi(D_003AE98C) */
    .word 0x8C43E98C /* lw $v1, %lo(D_003AE98C)($v0) */
    jr $ra
    sw $a0, 0x58($v1)
}
