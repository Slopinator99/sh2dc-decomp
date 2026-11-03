/* CFLAGS: -O0 */
/* DeleteEnemyWorkOut (src/Event/chara_admin.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_01137BB0[];
void shCharacter_Manage_Delete(void);
void shCharacter_Manage_GetCharacterList(void);
asm void DeleteEnemyWorkOut(void) {
    addiu $sp, $sp, -64
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    addiu $v0, $sp, 0x30
    sqc2 $vf0, 0x0($v0)
    paddub $s0, $zero, $zero
    lui $v0, (0x467A0000 >> 16)
    mtc1 $v0, $f20
    jal shCharacter_Manage_GetCharacterList
    nop
    .word 0x1000002A /* b .L001D92E8 */
    nop
    lh $v1, 0x10($v0)
    sra $a0, $v1, 8
    addiu $v1, $zero, 0x2
    .word 0x14830023 /* bne $a0, $v1, .L001D92E0 */
    nop
    lwc1 $f1, 0x20($v0)
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    lwc1 $f0, 0x20($v1)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x30($sp)
    lwc1 $f1, 0x28($v0)
    lwc1 $f0, 0x28($v1)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x38($sp)
    addiu $v1, $sp, 0x30
    lwc1 $f2, 0x0($v1)
    lwc1 $f8, 0x8($v1)
    mula.s $f2, $f2
    madd.s $f2, $f8, $f8
    .word 0x46020084 /* c1 0x20084 */
    lwc1 $f1, 0x164($v0)
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L001D92C8 */
    nop
    lui $v1, (0x46FA0000 >> 16)
    mtc1 $v1, $f0
    nop
    add.s $f2, $f2, $f0
    nop
    c.lt.s $f2, $f20
    nop
    .word 0x45010003 /* bc1t .L001D92E0 */
    nop
    mov.s $f20, $f2
    paddub $s0, $v0, $zero
    lw $v0, 0x1DC($v0)
    nop
    .word 0x1440FFD6 /* bnez $v0, .L001D9244 */
    nop
    lwc1 $f1, 0x164($s0)
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4500000D /* bc1f .L001D933C */
    nop
    lh $a1, 0x12($s0)
    andi $v1, $a1, 0x1F
    addiu $v0, $zero, 0x1
    sllv $a0, $v0, $v1
    sra $v0, $a1, 5
    sll $v1, $v0, 2
    la $v0, D_01137BB0
    addu $v1, $v0, $v1
    lw $v0, 0x0($v1)
    .word 0x00441025 /* or $v0, $v0, $a0 */
    sw $v0, 0x0($v1)
    paddub $a0, $s0, $zero
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    jal shCharacter_Manage_Delete
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    jr $ra
    nop
}
