/* fog_part_clamp2 (src/Fog/fog_blow.c, beta debug symbols, exact) */
asm void fog_part_clamp2(void) {
    lui $v1, (0x70003F00 >> 16)
    ori $v1, $v1, (0x70003F00 & 0xFFFF)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x50($v1)
    vsub.xyz $vf4, $vf4, $vf29
    vabs.xz $vf6, $vf4
    vsuby.xz $vf6, $vf6, $vf24y
    vnop
    vnop
    vnop
    vnop
    vnop
    addi $t1, $zero, 0xA0
    cfc2.ni $t0, $vi17
    and $t0, $t0, $t1
    addi $t2, $zero, 0x64
    .word 0x55090001 /* bnel $t0, $t1, .L00266EA8 */
    sw $t2, 0x5C($v1)
    vaddy.xz $vf6, $vf4, $vf24y
    vsubx.xz $vf7, $vf6, $vf23x
    qmfc2.ni $t0, $vf7
    vmuly.xz $vf6, $vf6, $vf23y
    sll $t1, $t0, 0
    .word 0x05220001 /* bltzl $t1, .L00266EC4 */
    vmulx.x $vf5, $vf5, $vf6x
    pexcw $t1, $t0
    .word 0x05220001 /* bltzl $t1, .L00266ED0 */
    vmulz.x $vf5, $vf5, $vf6z
    vsuby.xz $vf6, $vf4, $vf24y
    vaddx.xz $vf7, $vf6, $vf23x
    vsub.xz $vf6, $vf0, $vf6
    qmfc2.ni $t0, $vf7
    vmuly.xz $vf6, $vf6, $vf23y
    sll $t1, $t0, 0
    .word 0x5D200001 /* bgtzl $t1, .L00266EF0 */
    vmulx.x $vf5, $vf5, $vf6x
    pexcw $t1, $t0
    .word 0x5D200001 /* bgtzl $t1, .L00266EFC */
    vmulz.x $vf5, $vf5, $vf6z
    qmfc2.ni $t0, $vf5
    sw $t0, 0x48($v1)
    vadd.xyz $vf4, $vf4, $vf29
    sqc2 $vf4, 0x0($v1)
    jr $ra
    nop
}
