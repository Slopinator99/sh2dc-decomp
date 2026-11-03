/* CFLAGS: -O0 */
/* enEfctSetSpray (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00152B80(void);
void func_001757A0(void);
void func_001758C0(void);
void func_0019BFD0(void);
void func_002C1C60(void);
asm void func_001545C0(void) {
    addiu $sp, $sp, -96
    sq $ra, 0x50($sp)
    sq $s4, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    paddub $s2, $a2, $zero
    paddub $s1, $a3, $zero
    .word 0x3C020015 /* lui $v0, %hi(func_00154820) */
    .word 0x24444820 /* addiu $a0, $v0, %lo(func_00154820) */
    addiu $a1, $zero, 0x5
    jal func_0019BFD0
    nop
    paddub $s0, $v0, $zero
    .word 0x1200007A /* beqz $s0, .L001547F0 */
    nop
    addiu $v0, $zero, 0x1F
    sw $v0, 0x10($s0)
    addiu $v0, $s0, 0x20
    lqc2 $vf4, 0x0($s4)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v0)
    sw $zero, 0x14($s0)
    sw $zero, 0x18($s0)
    sw $zero, 0x50($s0)
    addiu $v0, $s0, 0x30
    lq $t7, 0x0($s3)
    sq $t7, 0x0($v0)
    lui $v0, (0xC2480000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0x30($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x30($s0)
    lui $v0, (0xC2480000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0x34($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x34($s0)
    lui $v0, (0xC2480000 >> 16)
    mtc1 $v0, $f12
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f13
    jal func_001758C0
    nop
    lwc1 $f1, 0x38($s0)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x38($s0)
    addiu $v0, $s0, 0x30
    lwc1 $f0, 0x0($v0)
    lwc1 $f8, 0x4($v0)
    lwc1 $f9, 0x8($v0)
    mula.s $f0, $f0
    madda.s $f8, $f8
    madd.s $f0, $f9, $f9
    .word 0x46000004 /* c1 0x4 */
    swc1 $f0, 0x58($s0)
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v0)
    jal func_001757A0
    nop
    swc1 $f0, 0x5C($s0)
    jal func_001757A0
    nop
    swc1 $f0, 0x60($s0)
    lui $v0, (0x3F19999A >> 16)
    ori $v0, $v0, (0x3F19999A & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sw $v0, 0x44($s0)
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sw $v0, 0x48($s0)
    lui $v0, (0x3E99999A >> 16)
    ori $v0, $v0, (0x3E99999A & 0xFFFF)
    mtc1 $v0, $f1
    mtc1 $s1, $f0
    nop
    cvt.s.w $f0, $f0
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sw $v0, 0x4C($s0)
    .word 0x3C010059 /* lui $at, %hi(D_0058B338) */
    .word 0x8C24B338 /* lw $a0, %lo(D_0058B338)($at) */
    addiu $v1, $zero, 0x3
    .word 0x10830003 /* beq $a0, $v1, .L00154798 */
    nop
    .word 0x10000016 /* b .L001547EC */
    nop
    andi $v0, $a0, 0x8
    .word 0x10400004 /* beqz $v0, .L001547B0 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L001547B4 */
    nop
    paddub $v0, $zero, $zero
    .word 0x10400008 /* beqz $v0, .L001547D8 */
    nop
    paddub $a0, $s2, $zero
    addiu $a1, $zero, 0x30
    jal func_00152B80
    nop
    paddub $s2, $v0, $zero
    .word 0x10000006 /* b .L001547EC */
    nop
    paddub $a0, $s2, $zero
    addiu $a1, $zero, 0x18
    jal func_00152B80
    nop
    paddub $s2, $v0, $zero
    sw $s2, 0x40($s0)
    lq $ra, 0x50($sp)
    lq $s4, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x60
    jr $ra
    nop
}
