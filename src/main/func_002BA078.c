/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002BA078(void) {
    lw $v0, 0x40($a0)
    sd $zero, 0x78($v0)
    jr $ra
    sw $zero, 0x70($v0)
}
