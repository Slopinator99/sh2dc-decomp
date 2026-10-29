/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
asm void func_002BDEA0(void) {
    lqc2 $vf4, 0x0($a1)
    vitof0.xyzw $vf5, $vf4
    jr $ra
    sqc2 $vf5, 0x0($a0)
}
