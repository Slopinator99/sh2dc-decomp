/* sceVu0RotMatrixX (libvu0): named after the public Sony SDK function that does the same */
void _sceVu0ecossin(void);
void func_002BE028(void);
asm void sceVu0RotMatrixX(void) {
    mtc1 $zero, $f0
    c.lt.s $f12, $f0
    lui $at, (0x3FC90FDB >> 16)
    ori $at, $at, (0x3FC90FDB & 0xFFFF)
    mtc1 $at, $f0
    .word 0x45000004 /* bc1f .L002BE020 */
    nop
    add.s $f12, $f0, $f12
    j func_002BE028
    addiu $a3, $zero, 0x1
    sub.s $f12, $f0, $f12
    daddu $a3, $zero, $zero
    mfc1 $t0, $f12
    qmtc2.ni $t0, $vf6
    daddu $a2, $ra, $zero
    jal _sceVu0ecossin
    nop
    daddu $ra, $a2, $zero
    vmove.xyzw $vf6, $vf5
    vmove.xyzw $vf7, $vf5
    vmove.xyzw $vf8, $vf5
    vmove.xyzw $vf9, $vf5
    vaddw.x $vf6, $vf5, $vf0w
    vaddw.w $vf9, $vf5, $vf0w
    vsub.zw $vf4, $vf4, $vf4
    vaddx.z $vf7, $vf5, $vf4x
    vaddy.y $vf7, $vf5, $vf4y
    vsubx.y $vf8, $vf5, $vf4x
    vaddy.z $vf8, $vf5, $vf4y
    addiu $a3, $zero, 0x4
    lqc2 $vf4, 0x0($a1)
    vmulax.xyzw $ACC, $vf6, $vf4x
    vmadday.xyzw $ACC, $vf7, $vf4y
    vmaddaz.xyzw $ACC, $vf8, $vf4z
    vmaddw.xyzw $vf5, $vf9, $vf4w
    sqc2 $vf5, 0x0($a0)
    addi $a3, $a3, -0x1
    addi $a1, $a1, 0x10
    .word 0x1407FFF7 /* bne $zero, $a3, .L002BE070 */
    addi $a0, $a0, 0x10
    jr $ra
    nop
}
