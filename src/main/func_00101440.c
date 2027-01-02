/* animeNormalizeGetLength: a name of ours, the original name is not known */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void animeNormalizeXYZ(void);
void fabsf(void);
asm void animeNormalizeGetLength(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $v0, $a0, $zero
    paddub $s0, $a1, $zero
    addiu $a0, $sp, 0x50
    paddub $a1, $v0, $zero
    jal animeNormalizeXYZ
    nop
    lwc1 $f0, 0x50($sp)
    swc1 $f0, 0x0($s0)
    lwc1 $f0, 0x54($sp)
    swc1 $f0, 0x4($s0)
    lwc1 $f0, 0x58($sp)
    swc1 $f0, 0x8($s0)
    lwc1 $f12, 0x54($sp)
    jal fabsf
    nop
    mov.s $f20, $f0
    lwc1 $f12, 0x50($sp)
    jal fabsf
    nop
    c.le.s $f20, $f0
    nop
    .word 0x4501004E /* bc1t .L001015E0 */
    nop
    lwc1 $f12, 0x50($sp)
    jal fabsf
    nop
    mov.s $f20, $f0
    lwc1 $f12, 0x58($sp)
    jal fabsf
    nop
    c.le.s $f20, $f0
    nop
    .word 0x4501001B /* bc1t .L00101540 */
    nop
    lwc1 $f3, 0x54($sp)
    swc1 $f3, 0x30($sp)
    lwc1 $f2, 0x50($sp)
    neg.s $f0, $f2
    swc1 $f0, 0x34($sp)
    lwc1 $f1, 0x58($sp)
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x4501000C /* bc1t .L00101534 */
    nop
    lwc1 $f0, 0x30($sp)
    mula.s $f2, $f0
    lwc1 $f0, 0x34($sp)
    madd.s $f0, $f3, $f0
    neg.s $f0, $f0
    div.s $f0, $f0, $f1
    nop
    nop
    swc1 $f0, 0x38($sp)
    .word 0x10000077 /* b .L0010170C */
    nop
    sw $zero, 0x38($sp)
    .word 0x10000074 /* b .L0010170C */
    nop
    lwc1 $f1, 0x54($sp)
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45010007 /* bc1t .L00101574 */
    nop
    swc1 $f1, 0x38($sp)
    lwc1 $f0, 0x58($sp)
    neg.s $f0, $f0
    swc1 $f0, 0x34($sp)
    .word 0x10000005 /* b .L00101584 */
    nop
    neg.s $f0, $f1
    swc1 $f0, 0x38($sp)
    lwc1 $f0, 0x58($sp)
    swc1 $f0, 0x34($sp)
    lwc1 $f2, 0x50($sp)
    mtc1 $zero, $f0
    nop
    c.eq.s $f2, $f0
    nop
    .word 0x4501000E /* bc1t .L001015D4 */
    nop
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x38($sp)
    mula.s $f1, $f0
    lwc1 $f1, 0x54($sp)
    lwc1 $f0, 0x34($sp)
    madd.s $f0, $f1, $f0
    neg.s $f0, $f0
    div.s $f0, $f0, $f2
    nop
    nop
    swc1 $f0, 0x30($sp)
    .word 0x1000004F /* b .L0010170C */
    nop
    sw $zero, 0x30($sp)
    .word 0x1000004C /* b .L0010170C */
    nop
    lwc1 $f12, 0x54($sp)
    jal fabsf
    nop
    mov.s $f20, $f0
    lwc1 $f12, 0x58($sp)
    jal fabsf
    nop
    c.le.s $f20, $f0
    nop
    .word 0x4501001B /* bc1t .L00101674 */
    nop
    lwc1 $f3, 0x54($sp)
    swc1 $f3, 0x30($sp)
    lwc1 $f2, 0x50($sp)
    neg.s $f0, $f2
    swc1 $f0, 0x34($sp)
    lwc1 $f1, 0x58($sp)
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x4501000C /* bc1t .L00101668 */
    nop
    lwc1 $f0, 0x30($sp)
    mula.s $f2, $f0
    lwc1 $f0, 0x34($sp)
    madd.s $f0, $f3, $f0
    neg.s $f0, $f0
    div.s $f0, $f0, $f1
    nop
    nop
    swc1 $f0, 0x38($sp)
    .word 0x1000002A /* b .L0010170C */
    nop
    sw $zero, 0x38($sp)
    .word 0x10000027 /* b .L0010170C */
    nop
    lwc1 $f1, 0x58($sp)
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x45010007 /* bc1t .L001016A8 */
    nop
    swc1 $f1, 0x30($sp)
    lwc1 $f0, 0x50($sp)
    neg.s $f0, $f0
    swc1 $f0, 0x38($sp)
    .word 0x10000005 /* b .L001016B8 */
    nop
    neg.s $f0, $f1
    swc1 $f0, 0x30($sp)
    lwc1 $f0, 0x50($sp)
    swc1 $f0, 0x38($sp)
    lwc1 $f2, 0x54($sp)
    mtc1 $zero, $f0
    nop
    c.eq.s $f2, $f0
    nop
    .word 0x4501000E /* bc1t .L00101708 */
    nop
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x30($sp)
    mula.s $f1, $f0
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x38($sp)
    madd.s $f0, $f1, $f0
    neg.s $f0, $f0
    div.s $f0, $f0, $f2
    nop
    nop
    swc1 $f0, 0x34($sp)
    .word 0x10000002 /* b .L0010170C */
    nop
    sw $zero, 0x34($sp)
    addiu $a0, $sp, 0x60
    addiu $a1, $sp, 0x30
    jal animeNormalizeXYZ
    nop
    lwc1 $f0, 0x60($sp)
    swc1 $f0, 0x10($s0)
    lwc1 $f0, 0x64($sp)
    swc1 $f0, 0x14($s0)
    lwc1 $f0, 0x68($sp)
    swc1 $f0, 0x18($s0)
    addiu $a1, $sp, 0x40
    addiu $a0, $sp, 0x50
    addiu $v1, $sp, 0x60
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x0($v1)
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    sqc2 $vf4, 0x0($a1)
    addiu $a0, $sp, 0x70
    jal animeNormalizeXYZ
    nop
    lwc1 $f0, 0x70($sp)
    swc1 $f0, 0x20($s0)
    lwc1 $f0, 0x74($sp)
    swc1 $f0, 0x24($s0)
    lwc1 $f0, 0x78($sp)
    swc1 $f0, 0x28($s0)
    sw $zero, 0x30($s0)
    sw $zero, 0x34($s0)
    sw $zero, 0x38($s0)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x3C($s0)
    sw $zero, 0xC($s0)
    sw $zero, 0x1C($s0)
    sw $zero, 0x2C($s0)
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
