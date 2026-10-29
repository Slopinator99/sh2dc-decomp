/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002BA0D8(void) {
    lw $v1, 0x40($a0)
    lw $v0, 0xE8($v1)
    jr $ra
    sw $a1, 0xE8($v1)
}
