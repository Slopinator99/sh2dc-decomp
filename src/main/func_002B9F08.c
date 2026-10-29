/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002B9F08(void) {
    lw $v1, 0x40($a0)
    lw $v0, 0x4($v1)
    jr $ra
    sltiu $v0, $v0, 0x1
}
