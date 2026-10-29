/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002A6AE0(void) {
    .word 0x3C03003B /* lui $v1, %hi(D_003B0898) */
    .word 0x8C620898 /* lw $v0, %lo(D_003B0898)($v1) */
    jr $ra
    .word 0xAC640898 /* sw $a0, %lo(D_003B0898)($v1) */
}
