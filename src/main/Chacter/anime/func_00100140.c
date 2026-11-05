/* CFLAGS: -O0 */
/* shCharacterAnimeInterMatrix (src/Chacter/anime.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void shCharacterAnimeInterMatrix(void) {
    addiu $sp, $sp, -32
    paddub $t2, $zero, $zero
    .word 0x10000021 /* b .L001001D0 */
    nop
    sll $t1, $t2, 4
    addu $v1, $a1, $t1
    addiu $t0, $sp, 0x0
    lwc1 $f3, 0x0($v1)
    lwc1 $f2, 0x4($v1)
    lwc1 $f1, 0x8($v1)
    lwc1 $f0, 0xC($v1)
    swc1 $f3, 0x0($t0)
    swc1 $f2, 0x4($t0)
    swc1 $f1, 0x8($t0)
    swc1 $f0, 0xC($t0)
    addu $a3, $a2, $t1
    addiu $v1, $sp, 0x10
    lwc1 $f3, 0x0($a3)
    lwc1 $f2, 0x4($a3)
    lwc1 $f1, 0x8($a3)
    lwc1 $f0, 0xC($a3)
    swc1 $f3, 0x0($v1)
    swc1 $f2, 0x4($v1)
    swc1 $f1, 0x8($v1)
    swc1 $f0, 0xC($v1)
    addu $a3, $a0, $t1
    mfc1 $t7, $f12
    qmtc2.ni $t7, $vf6
    vsubx.w $vf6, $vf0, $vf6x
    lqc2 $vf4, 0x0($t0)
    lqc2 $vf5, 0x0($v1)
    vmulax.xyzw $ACC, $vf4, $vf6x
    vmaddw.xyzw $vf4, $vf5, $vf6w
    sqc2 $vf4, 0x0($a3)
    addiu $t2, $t2, 0x1
    nop
    slti $v1, $t2, 0x4
    .word 0x1460FFDE /* bnez $v1, .L00100150 */
    nop
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
