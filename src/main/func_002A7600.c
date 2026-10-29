/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002A7600(void) {
    .word 0x3C02003B /* lui $v0, %hi(D_003B0930) */
    jr $ra
    .word 0x24420930 /* addiu $v0, $v0, %lo(D_003B0930) */
}
