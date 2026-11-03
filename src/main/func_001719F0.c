/* fog_part_alp (src/Fog/fog.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_001758E0(void);
asm void func_001719F0(void) {
    addiu $sp, $sp, -32
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    lui $t7, (0x70003F00 >> 16)
    ori $s0, $t7, (0x70003F00 & 0xFFFF)
    vaddz.x $vf10, $vf0, $vf25z
    lqc2 $vf8, 0x0($s0)
    lqc2 $vf9, 0x50($s0)
    vsubx.y $vf11, $vf8, $vf28x
    qmfc2.ni $t7, $vf11
    .word 0x05E10006 /* bgez $t7, .L00171A34 */
    vsub.y $vf11, $vf8, $vf28
    qmfc2.ni $t7, $vf11
    .word 0x05E30003 /* bgezl $t7, .L00171A34 */
    vsub.x $vf10, $vf10, $vf10
    vmuly.x $vf10, $vf10, $vf11y
    vmuly.x $vf10, $vf10, $vf25y
    vsubz.y $vf11, $vf8, $vf28z
    qmfc2.ni $t7, $vf11
    .word 0x5DE00001 /* bgtzl $t7, .L00171A44 */
    vaddz.x $vf10, $vf0, $vf21z
    qmfc2.ni $t7, $vf22
    mtc1 $t7, $f12
    dsrl32 $t7, $t7, 0
    jal func_001758E0
    mtc1 $t7, $f13
    mfc1 $t7, $f4
    qmtc2.ni $t7, $vf11
    vaddx.y $vf9, $vf9, $vf11x
    vsub.x $vf10, $vf9, $vf10
    vmulz.x $vf10, $vf10, $vf22z
    vsubx.y $vf9, $vf9, $vf10x
    vmulw.y $vf9, $vf9, $vf22w
    vaddy.x $vf9, $vf9, $vf9y
    vmax.x $vf9, $vf9, $vf0
    vminiz.x $vf9, $vf9, $vf21z
    sqc2 $vf9, 0x50($s0)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x20
    jr $ra
    nop
}
