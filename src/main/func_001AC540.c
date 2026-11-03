/* CFLAGS: -O0 */
/* get_spot_camera_angle (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void get_spot_camera_angle(void) {
    addiu $sp, $sp, -16
    addiu $v0, $sp, 0x0
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v0)
    sw $zero, 0xC($sp)
    sw $zero, 0x4($sp)
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x0($a2)
    lwc1 $f9, 0x4($v0)
    lwc1 $f10, 0x4($a2)
    mula.s $f0, $f8
    lwc1 $f0, 0x8($v0)
    lwc1 $f8, 0x8($a2)
    madda.s $f9, $f10
    madd.s $f0, $f0, $f8
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
