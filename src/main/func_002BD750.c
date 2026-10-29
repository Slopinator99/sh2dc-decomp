/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002BD750(void) {
    .word 0x3C02003B /* lui $v0, %hi(D_003B2300) */
    jr $ra
    .word 0xAC442300 /* sw $a0, %lo(D_003B2300)($v0) */
}
