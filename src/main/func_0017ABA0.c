/* InterpNode (src/GFW/gfw_test/sh2gfw_util.c, beta debug symbols, exact) */
void func_0017AC08(void);
asm void func_0017ABA0(void) {
    lqc2 $vf10, 0x40($a1)
    lqc2 $vf11, 0x40($a2)
    lqc2 $vf21, 0x0($a1)
    lqc2 $vf22, 0x10($a1)
    lqc2 $vf23, 0x20($a1)
    lqc2 $vf24, 0x30($a1)
    lqc2 $vf25, 0x0($a2)
    lqc2 $vf26, 0x10($a2)
    lqc2 $vf27, 0x20($a2)
    lqc2 $vf28, 0x30($a2)
    vsub.xyzw $vf15, $vf11, $vf10
    vsub.xyzw $vf25, $vf25, $vf21
    vsub.xyzw $vf26, $vf26, $vf22
    vsub.xyzw $vf27, $vf27, $vf23
    vsub.xyzw $vf28, $vf28, $vf24
    mfc1 $t0, $f12
    nop
    qmtc2.ni $t0, $vf9
    vmulx.w $vf12, $vf10, $vf9x
    vmulx.w $vf13, $vf11, $vf9x
    vsubw.xyzw $vf16, $vf10, $vf12w
    vsubw.xyzw $vf17, $vf11, $vf13w
    vabs.xyzw $vf16, $vf16
    vabs.xyzw $vf17, $vf17
    qmfc2.ni $t1, $vf16
    qmfc2.ni $t2, $vf17
    .word 0x10E00006 /* beqz $a3, .L0017AC24 */
    nop
    prot3w $t1, $t1
    prot3w $t2, $t2
    addi $a3, $a3, -0x1
    j func_0017AC08
    nop
    qmtc2.ni $t1, $vf16
    qmtc2.ni $t2, $vf17
    vadd.xyz $vf18, $vf17, $vf16
    vdiv $Q, $vf16x, $vf18x
    vwaitq
    vaddq.xyzw $vf20, $vf0, $Q
    vabs.x $vf20, $vf20
    vmulx.xyzw $vf15, $vf15, $vf20x
    vmulx.xyzw $vf25, $vf25, $vf20x
    vmulx.xyzw $vf26, $vf26, $vf20x
    vmulx.xyzw $vf27, $vf27, $vf20x
    vmulx.xyzw $vf28, $vf28, $vf20x
    vadd.xyzw $vf19, $vf10, $vf15
    vadd.xyzw $vf25, $vf25, $vf21
    vadd.xyzw $vf26, $vf26, $vf22
    vadd.xyzw $vf27, $vf27, $vf23
    vadd.xyzw $vf28, $vf28, $vf24
    sqc2 $vf25, 0x0($a0)
    sqc2 $vf26, 0x10($a0)
    sqc2 $vf27, 0x20($a0)
    sqc2 $vf28, 0x30($a0)
    sqc2 $vf19, 0x40($a0)
    jr $ra
    nop
}
