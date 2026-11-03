/* fog_part_clamp (src/Fog/fog.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void fog_part_clamp(void) {
    lui $v1, (0x70003F00 >> 16)
    ori $v1, $v1, (0x70003F00 & 0xFFFF)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x50($v1)
    vsub.xyz $vf4, $vf4, $vf29
    vaddx.xz $vf6, $vf4, $vf24x
    vaddx.y $vf6, $vf4, $vf26x
    qmfc2.ni $t0, $vf6
    sll $t1, $t0, 0
    .word 0x05210003 /* bgez $t1, .L00171AD4 */
    nop
    vaddy.x $vf4, $vf4, $vf24y
    vsub.z $vf4, $vf0, $vf4
    .word 0x05020001 /* bltzl $t0, .L00171ADC */
    vaddz.y $vf4, $vf4, $vf26z
    pexcw $t1, $t0
    .word 0x05210003 /* bgez $t1, .L00171AF0 */
    nop
    vaddy.z $vf4, $vf4, $vf24y
    vsub.x $vf4, $vf0, $vf4
    vsubx.xz $vf6, $vf4, $vf24x
    vsub.y $vf6, $vf4, $vf26
    qmfc2.ni $t0, $vf6
    sll $t1, $t0, 0
    .word 0x19200003 /* blez $t1, .L00171B10 */
    nop
    vsuby.x $vf4, $vf4, $vf24y
    vsub.z $vf4, $vf0, $vf4
    .word 0x19000003 /* blez $t0, .L00171B20 */
    nop
    vsubz.y $vf4, $vf4, $vf26z
    vadd.x $vf5, $vf0, $vf0
    pexcw $t1, $t0
    .word 0x19200003 /* blez $t1, .L00171B34 */
    nop
    vsuby.z $vf4, $vf4, $vf24y
    vsub.x $vf4, $vf0, $vf4
    sqc2 $vf5, 0x50($v1)
    vaddx.xz $vf6, $vf4, $vf24x
    vaddx.y $vf6, $vf4, $vf26x
    vsubx.xyz $vf7, $vf6, $vf23x
    qmfc2.ni $t0, $vf7
    vmuly.xyz $vf6, $vf6, $vf23y
    sll $t1, $t0, 0
    .word 0x05220001 /* bltzl $t1, .L00171B58 */
    vmulx.x $vf5, $vf5, $vf6x
    .word 0x05020001 /* bltzl $t0, .L00171B60 */
    vmuly.x $vf5, $vf5, $vf6y
    pexcw $t1, $t0
    .word 0x05220001 /* bltzl $t1, .L00171B6C */
    vmulz.x $vf5, $vf5, $vf6z
    vsubx.xyz $vf6, $vf4, $vf24x
    vaddx.xyz $vf7, $vf6, $vf23x
    vsub.xyz $vf6, $vf0, $vf6
    qmfc2.ni $t0, $vf7
    vmuly.xyz $vf6, $vf6, $vf23y
    sll $t1, $t0, 0
    .word 0x5D200001 /* bgtzl $t1, .L00171B8C */
    vmulx.x $vf5, $vf5, $vf6x
    .word 0x5D000001 /* bgtzl $t0, .L00171B94 */
    vmuly.x $vf5, $vf5, $vf6y
    pexcw $t1, $t0
    .word 0x5D200001 /* bgtzl $t1, .L00171BA0 */
    vmulz.x $vf5, $vf5, $vf6z
    qmfc2.ni $t0, $vf5
    sw $t0, 0x48($v1)
    vadd.xyz $vf4, $vf4, $vf29
    sqc2 $vf4, 0x0($v1)
    jr $ra
    nop
}
