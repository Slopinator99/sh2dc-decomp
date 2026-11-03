/* CFLAGS: -O1,p */
/* ChizuDisplay (src/Event/chizu.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175B70(void);
void func_00175EB0(void);
void func_00176A10(void);
void func_0018EF10(void);
void func_001B8070(void);
void func_001B8BE0(void);
void func_001D2360(void);
void func_001D33A0(void);
void func_001D3E60(void);
void func_001D4630(void);
void func_001EC130(void);
void func_00206960(void);
asm void func_001D30C0(void) {
    addiu $sp, $sp, -128
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f23, 0xC($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0x8C230160 /* lw $v1, %lo(D_01180160)($at) */
    addiu $v0, $zero, 0x1
    .word 0x14620016 /* bne $v1, $v0, .L001D3144 */
    nop
    jal func_00206960
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xC42100F0 /* lwc1 $f1, %lo(D_011800F0)($at) */
    add.s $f1, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xE42100F0 /* swc1 $f1, %lo(D_011800F0)($at) */
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4501001C /* bc1t .L001D3194 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xAC2200F0 /* sw $v0, %lo(D_011800F0)($at) */
    addiu $v0, $zero, 0x2
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0xAC220160 /* sw $v0, %lo(D_01180160)($at) */
    .word 0x10000015 /* b .L001D3194 */
    nop
    addiu $v0, $zero, 0x3
    .word 0x14620012 /* bne $v1, $v0, .L001D3194 */
    nop
    jal func_00206960
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xC42100F0 /* lwc1 $f1, %lo(D_011800F0)($at) */
    sub.s $f1, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xE42100F0 /* swc1 $f1, %lo(D_011800F0)($at) */
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45000005 /* bc1f .L001D3194 */
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xAC2000F0 /* sw $zero, %lo(D_011800F0)($at) */
    .word 0x3C010118 /* lui $at, %hi(D_01180160) */
    .word 0xAC200160 /* sw $zero, %lo(D_01180160)($at) */
    lui $v0, (0x43800000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C010118 /* lui $at, %hi(D_01180170) */
    .word 0xC4200170 /* lwc1 $f0, %lo(D_01180170)($at) */
    add.s $f0, $f1, $f0
    .word 0x3C010118 /* lui $at, %hi(D_011800F0) */
    .word 0xC42200F0 /* lwc1 $f2, %lo(D_011800F0)($at) */
    mul.s $f20, $f0, $f2
    .word 0x3C010118 /* lui $at, %hi(D_01180168) */
    .word 0xC4200168 /* lwc1 $f0, %lo(D_01180168)($at) */
    add.s $f0, $f1, $f0
    mul.s $f21, $f0, $f2
    lui $v0, (0x44000000 >> 16)
    mtc1 $v0, $f1
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f0, $f2
    mul.s $f0, $f1, $f0
    add.s $f22, $f20, $f0
    add.s $f23, $f21, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f20, $f0
    nop
    .word 0x45000002 /* bc1f .L001D3204 */
    nop
    mov.s $f20, $f0
    mtc1 $zero, $f0
    nop
    c.lt.s $f21, $f0
    nop
    .word 0x45000002 /* bc1f .L001D3220 */
    nop
    mov.s $f21, $f0
    lui $v0, (0x447FC000 >> 16)
    ori $v0, $v0, (0x447FC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f22, $f0
    nop
    .word 0x45010002 /* bc1t .L001D3244 */
    nop
    mov.s $f22, $f0
    lui $v0, (0x447FC000 >> 16)
    ori $v0, $v0, (0x447FC000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    c.le.s $f23, $f0
    nop
    .word 0x45010002 /* bc1t .L001D3268 */
    nop
    mov.s $f23, $f0
    jal func_00175EB0
    nop
    jal func_001EC130
    nop
    paddub $a0, $v0, $zero
    paddub $a1, $zero, $zero
    addiu $a2, $zero, -1
    paddub $a3, $a2, $zero
    jal func_001B8BE0
    nop
    addiu $a0, $sp, 0x30
    addiu $a1, $zero, 0x44
    jal func_00175B70
    nop
    jal func_001EC130
    nop
    sw $v0, 0x30($sp)
    addiu $v0, $zero, -1
    sw $v0, 0x34($sp)
    sw $v0, 0x38($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x1
    sh $v0, 0x72($sp)
    addiu $v0, $zero, 0x1
    sh $v0, 0x70($sp)
    mfc1 $v0, $f20
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x4C($sp)
    mfc1 $v0, $f21
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x50($sp)
    mfc1 $v0, $f22
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x54($sp)
    mfc1 $v0, $f23
    qmtc2.ni $v0, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $v0, $vf4
    sw $v0, 0x58($sp)
    lh $v0, 0x72($sp)
    ori $v0, $v0, 0x4
    sh $v0, 0x72($sp)
    addiu $a0, $sp, 0x30
    jal func_001B8070
    nop
    jal func_001D33A0
    nop
    jal func_001D3E60
    nop
    .word 0x3C010118 /* lui $at, %hi(D_011800E0) */
    .word 0x8C3000E0 /* lw $s0, %lo(D_011800E0)($at) */
    jal func_001D2360
    nop
    .word 0x16020003 /* bne $s0, $v0, .L001D3364 */
    nop
    jal func_001D4630
    nop
    jal func_00176A10
    nop
    paddub $a0, $v0, $zero
    jal func_0018EF10
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f23, 0xC($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x80
    jr $ra
    nop
}
