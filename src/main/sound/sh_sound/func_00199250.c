/* SeCallPosDirection (src/sound/sh_sound.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_010F6CD0[];
asm void SeCallPosDirection(void) {
    addiu $sp, $sp, -32
    addiu $v1, $sp, 0x10
    lqc2 $vf4, 0x0($a0)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, 0x0
    la $v0, D_010F6CD0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    lwc1 $f1, 0x0($sp)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x0($sp)
    sw $zero, 0x4($sp)
    lqc2 $vf4, 0x0($a0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x0($sp)
    neg.s $f0, $f0
    mtc1 $zero, $f2
    nop
    c.lt.s $f0, $f2
    nop
    .word 0x45000005 /* bc1f .L00199308 */
    nop
    lui $v0, (0xBF800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000007 /* b .L00199320 */
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45010003 /* bc1t .L00199320 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    lui $v0, (0x42A00000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x8($sp)
    mul.s $f0, $f1, $f0
    sub.s $f0, $f1, $f0
    mul.s $f0, $f2, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $v0, $f0
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
