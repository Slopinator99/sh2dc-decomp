/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void func_00296880(void);
asm void func_00296890(void) {
    .word 0x3C02003B /* lui $v0, %hi(D_003AE98C) */
    j func_00296880
    .word 0x8C44E98C /* lw $a0, %lo(D_003AE98C)($v0) */
}
