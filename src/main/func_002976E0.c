/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002976E0(void) {
    .word 0x3C02003D /* lui $v0, %hi(D_003CA190) */
    jr $ra
    .word 0x2442A190 /* addiu $v0, $v0, %lo(D_003CA190) */
}
