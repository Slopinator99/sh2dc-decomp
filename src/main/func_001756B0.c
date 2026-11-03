/* sh_mulmatrix (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_001756B0(void) {
    lqc2 $vf4, 0x0($a1)
    vmulax.xyzw $ACC, $vf6, $vf4x
    vmadday.xyzw $ACC, $vf7, $vf4y
    vmaddaz.xyzw $ACC, $vf8, $vf4z
    vmaddw.xyzw $vf4, $vf9, $vf4w
    lqc2 $vf5, 0x10($a1)
    vmulax.xyzw $ACC, $vf6, $vf5x
    vmadday.xyzw $ACC, $vf7, $vf5y
    vmaddaz.xyzw $ACC, $vf8, $vf5z
    vmaddw.xyzw $vf5, $vf9, $vf5w
    sqc2 $vf4, 0x0($a0)
    lqc2 $vf4, 0x20($a1)
    vmulax.xyzw $ACC, $vf6, $vf4x
    vmadday.xyzw $ACC, $vf7, $vf4y
    vmaddaz.xyzw $ACC, $vf8, $vf4z
    vmaddw.xyzw $vf4, $vf9, $vf4w
    sqc2 $vf5, 0x10($a0)
    lqc2 $vf5, 0x30($a1)
    vmulax.xyzw $ACC, $vf6, $vf5x
    vmadday.xyzw $ACC, $vf7, $vf5y
    vmaddaz.xyzw $ACC, $vf8, $vf5z
    vmaddw.xyzw $vf5, $vf9, $vf5w
    sqc2 $vf4, 0x20($a0)
    jr $ra
    sqc2 $vf5, 0x30($a0)
}
