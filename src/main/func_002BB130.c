/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void func_002BA850(void);
asm void func_002BB130(void) {
    .word 0x3C05003D /* lui $a1, %hi(D_003CC098) */
    j func_002BA850
    .word 0x24A5C098 /* addiu $a1, $a1, %lo(D_003CC098) */
}
