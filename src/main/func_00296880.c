/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void func_00297350(void);
asm void func_00296880(void) {
    .word 0x3C050029 /* lui $a1, %hi(func_002965D0) */
    j func_00297350
    .word 0x24A565D0 /* addiu $a1, $a1, %lo(func_002965D0) */
}
