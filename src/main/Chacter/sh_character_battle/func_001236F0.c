/* CFLAGS: -O0 */
/* shBattleAttackByHumanFog (src/Chacter/sh_character_battle.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003C1362[];
extern char D_003C136C[];
extern char D_003C1370[];
void PlayerNowItemName(void);
void shCharacterAnimeFrameGet_(void);
void shGetJamesWeaponEndPos(void);
void func_00122850(void);
void shGetHumanAttackSprayPos(void);
void clBattleAddQue(void);
void SeCallPos(void);
void ItemWeaponShoot(void);
void shGetDT(void);
void GameJamesDamagedCountUp(void);
void func_002C1DF0(void);
asm void shBattleAttackByHumanFog(void) {
    addiu $sp, $sp, -240
    sq $ra, 0x40($sp)
    sq $s3, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s3, $a0, $zero
    paddub $s2, $a1, $zero
    andi $a1, $a1, 0xFFFF
    addiu $v1, $zero, 0xA
    .word 0x10A30004 /* beq $a1, $v1, .L0012372C */
    nop
    addiu $v1, $zero, 0xB
    .word 0x14A30004 /* bne $a1, $v1, .L00123738 */
    nop
    sb $zero, 0x184($s3)
    .word 0x10000150 /* b .L00123C74 */
    nop
    mtc1 $zero, $f1
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xC420FC90 /* lwc1 $f0, %lo(D_003FFC90)($at) */
    c.eq.s $f1, $f0
    nop
    .word 0x45000010 /* bc1f .L00123790 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFCAC) */
    .word 0x9024FCAC /* lbu $a0, %lo(D_003FFCAC)($at) */
    jal PlayerNowItemName
    nop
    paddub $s0, $v0, $zero
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal ItemWeaponShoot
    nop
    nop
    nop
    .word 0x1440FFF9 /* bnez $v0, .L00123768 */
    nop
    .word 0x1000013A /* b .L00123C74 */
    nop
    addiu $a1, $zero, 0x1
    jal shCharacterAnimeFrameGet_
    nop
    addiu $a0, $sp, 0x50
    addiu $a1, $sp, 0x60
    jal shGetJamesWeaponEndPos
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xC421FC90 /* lwc1 $f1, %lo(D_003FFC90)($at) */
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L001237F8 */
    nop
    andi $v1, $s2, 0xFFFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v1, $v0, 2
    la $v0, D_003C1370
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    .word 0x1000000F /* b .L00123830 */
    nop
    andi $v1, $s2, 0xFFFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v1, $v0, 2
    la $v0, D_003C1370
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f1, $f0
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    .word 0x3C010040 /* lui $at, %hi(sh2_battle_wall_hit) */
    .word 0xE42065D8 /* swc1 $f0, %lo(sh2_battle_wall_hit)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xC421FC90 /* lwc1 $f1, %lo(D_003FFC90)($at) */
    lui $v0, (0x41200000 >> 16)
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L00123884 */
    nop
    andi $v1, $s2, 0xFFFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v1, $v0, 2
    la $v0, D_003C136C
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    .word 0x1000000F /* b .L001238BC */
    nop
    andi $v1, $s2, 0xFFFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v1, $v0, 2
    la $v0, D_003C136C
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
    mul.s $f1, $f1, $f0
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f1
    .word 0x3C010040 /* lui $at, %hi(D_004065D0) */
    .word 0xE42065D0 /* swc1 $f0, %lo(D_004065D0)($at) */
    paddub $s0, $zero, $zero
    .word 0x1000005F /* b .L00123A48 */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x50
    addiu $a2, $sp, 0x60
    addiu $a3, $sp, 0x70
    jal shGetHumanAttackSprayPos
    nop
    lwc1 $f7, 0x50($sp)
    lwc1 $f6, 0x70($sp)
    .word 0x3C010040 /* lui $at, %hi(D_004065D0) */
    .word 0xC42165D0 /* lwc1 $f1, %lo(D_004065D0)($at) */
    mul.s $f0, $f6, $f1
    add.s $f0, $f7, $f0
    swc1 $f0, 0xB0($sp)
    lwc1 $f5, 0x54($sp)
    lwc1 $f4, 0x74($sp)
    mul.s $f0, $f4, $f1
    add.s $f0, $f5, $f0
    swc1 $f0, 0xB4($sp)
    lwc1 $f3, 0x58($sp)
    lwc1 $f2, 0x78($sp)
    mul.s $f0, $f2, $f1
    add.s $f0, $f3, $f0
    swc1 $f0, 0xB8($sp)
    .word 0x3C010040 /* lui $at, %hi(sh2_battle_wall_hit) */
    .word 0xC42165D8 /* lwc1 $f1, %lo(sh2_battle_wall_hit)($at) */
    mul.s $f0, $f6, $f1
    add.s $f0, $f7, $f0
    swc1 $f0, 0xC0($sp)
    mul.s $f0, $f4, $f1
    add.s $f0, $f5, $f0
    swc1 $f0, 0xC4($sp)
    mul.s $f0, $f2, $f1
    add.s $f0, $f3, $f0
    swc1 $f0, 0xC8($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xCC($sp)
    sw $v0, 0xBC($sp)
    dsll32 $v0, $s2, 16
    dsra32 $v0, $v0, 16
    addiu $v0, $v0, 0x100
    sh $v0, 0xA2($sp)
    andi $v1, $s2, 0xFFFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v1, $v0, 2
    la $v0, D_003C1362
    addu $v0, $v0, $v1
    lhu $v0, 0x0($v0)
    sh $v0, 0xA0($sp)
    sw $s3, 0xA4($sp)
    addiu $a0, $sp, 0xA0
    jal clBattleAddQue
    nop
    .word 0x16000025 /* bnez $s0, .L00123A40 */
    nop
    .word 0x3C010040 /* lui $at, %hi(sh2_battle_wall_hit) */
    .word 0xC42165D8 /* lwc1 $f1, %lo(sh2_battle_wall_hit)($at) */
    lui $v0, (0x43160000 >> 16)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(sh2_battle_wall_hit) */
    .word 0xE42065D8 /* swc1 $f0, %lo(sh2_battle_wall_hit)($at) */
    lwc1 $f1, 0x50($sp)
    lwc1 $f0, 0x70($sp)
    .word 0x3C010040 /* lui $at, %hi(sh2_battle_wall_hit) */
    .word 0xC42265D8 /* lwc1 $f2, %lo(sh2_battle_wall_hit)($at) */
    mul.s $f0, $f0, $f2
    add.s $f0, $f1, $f0
    swc1 $f0, 0xC0($sp)
    lwc1 $f1, 0x54($sp)
    lwc1 $f0, 0x74($sp)
    mul.s $f0, $f0, $f2
    add.s $f0, $f1, $f0
    swc1 $f0, 0xC4($sp)
    lwc1 $f1, 0x58($sp)
    lwc1 $f0, 0x78($sp)
    mul.s $f0, $f0, $f2
    add.s $f0, $f1, $f0
    swc1 $f0, 0xC8($sp)
    addiu $v1, $sp, 0x80
    addiu $v0, $sp, 0xB0
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    addiu $a0, $sp, 0x90
    addiu $v1, $sp, 0xC0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x5
    .word 0x1440FFA0 /* bnez $v0, .L001238D0 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF8B4) */
    .word 0x8C23F8B4 /* lw $v1, %lo(D_003FF8B4)($at) */
    addiu $v0, $zero, 0x24
    .word 0x10620024 /* beq $v1, $v0, .L00123AF4 */
    nop
    .word 0x3C010123 /* lui $at, %hi(D_012361E9) */
    .word 0x802361E9 /* lb $v1, %lo(D_012361E9)($at) */
    addiu $v0, $zero, 0x2
    .word 0x10620017 /* beq $v1, $v0, .L00123AD4 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10620010 /* beq $v1, $v0, .L00123AC4 */
    nop
    .word 0x1060000A /* beqz $v1, .L00123AB4 */
    nop
    addiu $v0, $zero, -1
    .word 0x10620003 /* beq $v1, $v0, .L00123AA4 */
    nop
    .word 0x1000000F /* b .L00123ADC */
    nop
    lui $v0, (0xFF400040 >> 16)
    ori $s1, $v0, (0xFF400040 & 0xFFFF)
    .word 0x1000000B /* b .L00123ADC */
    nop
    lui $v0, (0xFFC0C0C0 >> 16)
    ori $s1, $v0, (0xFFC0C0C0 & 0xFFFF)
    .word 0x10000007 /* b .L00123ADC */
    nop
    lui $v0, (0xFF40C0C0 >> 16)
    ori $s1, $v0, (0xFF40C0C0 & 0xFFFF)
    .word 0x10000003 /* b .L00123ADC */
    nop
    lui $v0, (0xFF40FF40 >> 16)
    ori $s1, $v0, (0xFF40FF40 & 0xFFFF)
    paddub $a0, $s3, $zero
    addiu $a1, $sp, 0x80
    addiu $a2, $sp, 0x90
    paddub $a3, $s1, $zero
    jal func_00122850
    nop
    lbu $v0, 0x184($s3)
    .word 0x14400016 /* bnez $v0, .L00123B54 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFC14) */
    .word 0xC421FC14 /* lwc1 $f1, %lo(D_003FFC14)($at) */
    mtc1 $zero, $f0
    nop
    c.eq.s $f1, $f0
    nop
    .word 0x4500000C /* bc1f .L00123B4C */
    nop
    lui $v0, (0x3F333333 >> 16)
    ori $v0, $v0, (0x3F333333 & 0xFFFF)
    .word 0x3C010040 /* lui $at, %hi(D_003FFC14) */
    .word 0xAC22FC14 /* sw $v0, %lo(D_003FFC14)($at) */
    addiu $a0, $zero, 0x2B27
    .word 0x3C010040 /* lui $at, %hi(D_003FFC14) */
    .word 0xC42CFC14 /* lwc1 $f12, %lo(D_003FFC14)($at) */
    addiu $a1, $sp, 0x50
    paddub $a2, $zero, $zero
    jal SeCallPos
    nop
    addiu $v0, $zero, 0x1
    sb $v0, 0x184($s3)
    jal shGetDT
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xC421FC90 /* lwc1 $f1, %lo(D_003FFC90)($at) */
    sub.s $f0, $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xE420FC90 /* swc1 $f0, %lo(D_003FFC90)($at) */
    .word 0x3C010123 /* lui $at, %hi(D_01236254) */
    .word 0x90236254 /* lbu $v1, %lo(D_01236254)($at) */
    slti $v1, $v1, 0x2
    .word 0x14600026 /* bnez $v1, .L00123C18 */
    nop
    jal shGetDT
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    lwc1 $f1, 0x164($v0)
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x164($v0)
    jal shGetDT
    nop
    mov.s $f12, $f0
    jal func_002C1DF0
    nop
    paddub $a0, $v0, $zero
    jal GameJamesDamagedCountUp
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    lwc1 $f0, 0x164($v1)
    mtc1 $zero, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000003 /* bc1f .L00123BEC */
    nop
    .word 0x10000009 /* b .L00123C0C */
    nop
    lwc1 $f1, 0x168($v1)
    c.le.s $f0, $f1
    nop
    .word 0x45010003 /* bc1t .L00123C08 */
    nop
    .word 0x10000002 /* b .L00123C0C */
    nop
    mov.s $f1, $f0
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C23F780 /* lw $v1, %lo(D_003FF780)($at) */
    swc1 $f1, 0x164($v1)
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xC421FC90 /* lwc1 $f1, %lo(D_003FFC90)($at) */
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000010 /* bc1f .L00123C74 */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFCAC) */
    .word 0x9024FCAC /* lbu $a0, %lo(D_003FFCAC)($at) */
    jal PlayerNowItemName
    nop
    paddub $s0, $v0, $zero
    paddub $a0, $s0, $zero
    addiu $a1, $zero, 0x1
    jal ItemWeaponShoot
    nop
    nop
    nop
    .word 0x1440FFF9 /* bnez $v0, .L00123C4C */
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFC90) */
    .word 0xAC20FC90 /* sw $zero, %lo(D_003FFC90)($at) */
    lq $ra, 0x40($sp)
    lq $s3, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xF0
    jr $ra
    nop
}
