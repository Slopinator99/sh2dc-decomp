/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_001EA2E0(void) {
    .word 0x3C010118 /* lui $at, %hi(D_01181028) */
    jr $ra
    .word 0xAC241028 /* sw $a0, %lo(D_01181028)($at) */
}
