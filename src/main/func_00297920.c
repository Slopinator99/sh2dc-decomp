/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void func_00296A88(void);
asm void func_00297920(void) {
    daddu $a1, $a0, $zero
    .word 0x3C02003B /* lui $v0, %hi(D_003AE98C) */
    j func_00296A88
    .word 0x8C44E98C /* lw $a0, %lo(D_003AE98C)($v0) */
}
