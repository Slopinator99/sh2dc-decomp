/* CFLAGS: -O1,p */
/* sceVu0ClipAll (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void sceVu0ClipAll(void) {
    lqc2 $vf8, 0x0($a3)
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x10($a2)
    lqc2 $vf6, 0x20($a2)
    lqc2 $vf7, 0x30($a2)
    lqc2 $vf9, 0x0($a0)
    lqc2 $vf10, 0x0($a1)
    lqc2 $vf11, 0x0($a0)
    lqc2 $vf12, 0x0($a1)
    vmulax.xyzw $ACC, $vf4, $vf8x
    vmadday.xyzw $ACC, $vf5, $vf8y
    vmaddaz.xyzw $ACC, $vf6, $vf8z
    vmaddw.xyzw $vf8, $vf7, $vf8w
    vmulw.xyz $vf11, $vf9, $vf8w
    vmulw.xyz $vf12, $vf10, $vf8w
    vnop
    vnop
    ctc2.ni $zero, $vi16
    vsub.xyw $vf11, $vf8, $vf11
    vsub.xyw $vf12, $vf12, $vf8
    vmove.w $vf11, $vf9
    vmove.w $vf12, $vf10
    vnop
    addi $a3, $a3, 0x10
    lqc2 $vf8, 0x0($a3)
    addi $t0, $t0, -1
    cfc2.ni $v0, $vi16
    andi $v0, $v0, 0xC0
    .word 0x10400004 /* beqz $v0, .L002BE864 */
    nop
    .word 0x1408FFEA /* bne $zero, $t0, .L002BE804 */
    nop
    addi $v0, $zero, 0x1
    jr $ra
    nop
}
