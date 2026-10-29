/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002BDE90(void) {
    lqc2 $vf4, 0x0($a1)
    vitof4.xyzw $vf5, $vf4
    jr $ra
    sqc2 $vf5, 0x0($a0)
}
