/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void func_002A9040(void);
asm void func_002ACE68(void) {
    .word 0x3C02003B /* lui $v0, %hi(D_003B1244) */
    j func_002A9040
    .word 0x8C441244 /* lw $a0, %lo(D_003B1244)($v0) */
}
