/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002A94A0(void) {
    .word 0x3C02003B /* lui $v0, %hi(D_003B09F0) */
    jr $ra
    .word 0xAC4009F0 /* sw $zero, %lo(D_003B09F0)($v0) */
}
