/* fogSetStayPoint (src/Fog/fog.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005BA390[];
asm void fogSetStayPoint(void) {
    la $v1, D_005BA390
    lqc2 $vf4, 0x0($a0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v1)
    jr $ra
    nop
}
