/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void func_001EA410(void);
asm void func_002BA808(void) {
    daddu $a1, $a0, $zero
    .word 0x3C04003D /* lui $a0, %hi(D_003CBFA8) */
    j func_001EA410
    .word 0x2484BFA8 /* addiu $a0, $a0, %lo(D_003CBFA8) */
}
