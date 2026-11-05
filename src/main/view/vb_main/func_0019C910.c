/* vbNormalizeRadianAngle (src/view/vb_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002E2A70[];
void func_0019C96C(void);
asm void vbNormalizeRadianAngle(void) {
    la $t0, D_002E2A70
    lwc1 $f1, 0x0($t0)
    lqc2 $vf2, 0x0($t0)
    c.lt.s $f1, $f12
    .word 0x45010004 /* bc1t .L0019C938 */
    lwc1 $f2, 0x4($t0)
    c.lt.s $f12, $f2
    .word 0x4500000E /* bc1f func_0019C96C */
    vaddy.x $vf2, $vf0, $vf2y
    mfc1 $t1, $f12
    qmtc2.ni $t1, $vf1
    vaddx.x $vf3, $vf1, $vf2x
    sub.s $f0, $f0, $f0
    vmulw.x $vf3, $vf3, $vf2w
    vftoi0.xyzw $vf3, $vf3
    vitof0.xyzw $vf3, $vf3
    adda.s $f12, $f0
    lwc1 $f2, 0x8($t0)
    qmfc2.ni $t1, $vf3
    mtc1 $t1, $f1
    j func_0019C96C
    msub.s $f12, $f1, $f2
    mov.s $f0, $f12
    jr $ra
    nop
}
