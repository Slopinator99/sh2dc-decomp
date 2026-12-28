/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* shBattleAttackByHumanGunshotTypeB (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003C1362[];
extern char D_003C136C[];
extern char D_003C1370[];
extern char D_003C1380[];
extern char D_003C1381[];
extern char D_004065B0[];
extern char D_004065C0[];
void PlayerNowItemName(void);
void shCharacterAnimeFrameGet(void);
void shGetJamesWeaponEndPos(void);
void func_00122820(void);
void clBattleAddQue(void);
void shAtan2(void);
void shSinF(void);
void shCosF(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void shRandF(void);
void SeCallPos(void);
void ItemWeaponShoot(void);
void func_002BDB88(void);
asm void shBattleAttackByHumanGunshotTypeB(void) {
    addiu $sp, $sp, -384
    sq $ra, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s4, $a0, $zero
    paddub $s3, $a1, $zero
    la $v1, D_004065B0
    addiu $a2, $sp, 0x70
    lq $v1, 0x0($v1)
    sq $v1, 0x0($a2)
    la $v1, D_004065C0
    addiu $a2, $sp, 0x80
    lq $v1, 0x0($v1)
    sq $v1, 0x0($a2)
    andi $a1, $a1, 0xFFFF
    addiu $v1, $zero, 0x5
    .word V2001(0x10A300E6, 0x10A300E8) /* beq $a1, $v1, .L00122FFC */
    nop
    jal shCharacterAnimeFrameGet
    nop
    andi $s1, $v0, 0xFFFF
    andi $a0, $s3, 0xFFFF
    sll $v1, $a0, 3
    addu $v1, $v1, $a0
    sll $a1, $v1, 2
    la $v1, D_003C1380
    addu $v1, $v1, $a1
    lbu $a0, 0x0($v1)
    la $v1, D_003C1381
    addu $v1, $v1, $a1
    lbu $s2, 0x0($v1)
    slt $v1, $s1, $a0
    .word V2001(0x146000CE, 0x146000D0) /* bnez $v1, .L00122FE4 */
    nop
    andi $a0, $s1, 0xFFFF
    andi $v1, $s2, 0xFFFF
    slt $at, $v1, $a0
    .word V2001(0x142000C9, 0x142000CB) /* bnez $at, .L00122FE4 */
    nop
    lw $v1, 0x140($s4)
    .word V2001(0x146000C6, 0x146000C8) /* bnez $v1, .L00122FE4 */
    nop
    addiu $a0, $sp, 0x90
    addiu $a1, $sp, 0xA0
    jal shGetJamesWeaponEndPos
    nop
    lwc1 $f12, 0xA8($sp)
    lwc1 $f13, 0xA0($sp)
    jal shAtan2
    nop
    swc1 $f0, 0x84($sp)
    addiu $v0, $sp, 0xA0
    lwc1 $f12, 0x0($v0)
    lwc1 $f8, 0x8($v0)
    mula.s $f12, $f12
    madd.s $f12, $f8, $f8
    .word 0x460C0304 /* c1 0xC0304 */
#ifdef VERSION_2001
    nop
    nop
#endif
    lwc1 $f13, 0xA4($sp)
    jal shAtan2
    nop
    neg.s $f0, $f0
    swc1 $f0, 0x80($sp)
    addiu $a1, $sp, 0xB0
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $sp, 0xF0
    lwc1 $f12, 0x88($sp)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0xF0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x80($sp)
    jal shRotMatrixX
    nop
    addiu $a0, $sp, 0xF0
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x84($sp)
    jal shRotMatrixY
    nop
    paddub $s0, $zero, $zero
    .word 0x10000078 /* b .L00122F68 */
    nop
    jal shRandF
    nop
    lui $v0, (0x3F060A92 >> 16)
    ori $v0, $v0, (0x3F060A92 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    mul.s $f21, $f1, $f0
    jal shRandF
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f1, $f1, $f0
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f1, $f1, $f0
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f22, $f0, $f1
    mov.s $f12, $f21
    jal shCosF
    nop
    swc1 $f0, 0x78($sp)
    mov.s $f12, $f21
    jal shSinF
    nop
    mov.s $f20, $f0
    mov.s $f12, $f22
    jal shSinF
    nop
    mul.s $f0, $f20, $f0
    swc1 $f0, 0x70($sp)
    mov.s $f12, $f21
    jal shSinF
    nop
    neg.s $f20, $f0
    mov.s $f12, $f22
    jal shCosF
    nop
    mul.s $f0, $f20, $f0
    swc1 $f0, 0x74($sp)
    addiu $a0, $sp, 0x70
    addiu $a1, $sp, 0xF0
    paddub $a2, $a0, $zero
    jal func_002BDB88
    nop
    andi $v1, $s3, 0xFFFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v0, $v0, 2
    la $v1, D_003C136C
    addu $v1, $v1, $v0
    lwc1 $f6, 0x70($sp)
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f6, $f0
    lwc1 $f5, 0x90($sp)
    add.s $f0, $f5, $f0
    swc1 $f0, 0x140($sp)
    la $v1, D_003C136C
    addu $v1, $v1, $v0
    lwc1 $f4, 0x74($sp)
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f4, $f0
    lwc1 $f3, 0x94($sp)
    add.s $f0, $f3, $f0
    swc1 $f0, 0x144($sp)
    la $v1, D_003C136C
    addu $v1, $v1, $v0
    lwc1 $f2, 0x78($sp)
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f2, $f0
    lwc1 $f1, 0x98($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x148($sp)
    lui $a0, (0x3F800000 >> 16)
    sw $a0, 0x14C($sp)
    la $v1, D_003C1370
    addu $v1, $v1, $v0
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f6, $f0
    add.s $f0, $f5, $f0
    swc1 $f0, 0x150($sp)
    la $v1, D_003C1370
    addu $v1, $v1, $v0
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f4, $f0
    add.s $f0, $f3, $f0
    swc1 $f0, 0x154($sp)
    la $v1, D_003C1370
    addu $v1, $v1, $v0
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f2, $f0
    add.s $f0, $f1, $f0
    swc1 $f0, 0x158($sp)
    sw $a0, 0x15C($sp)
    dsll32 $v1, $s3, 16
    dsra32 $v1, $v1, 16
    addiu $v1, $v1, 0x100
    sh $v1, 0x132($sp)
    la $v1, D_003C1362
    addu $v0, $v1, $v0
    lhu $v0, 0x0($v0)
    sh $v0, 0x130($sp)
    sw $s4, 0x134($sp)
    addiu $a0, $sp, 0x130
    jal clBattleAddQue
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0xA
    .word 0x1440FF87 /* bnez $v0, .L00122D8C */
    nop
    addiu $v0, $zero, 0x1
    sw $v0, 0x140($s4)
    paddub $a0, $s4, $zero
    addiu $a1, $sp, 0x90
    addiu $a2, $sp, 0xA0
    jal func_00122820
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $zero, 0x2B2B
    addiu $a1, $sp, 0x90
    paddub $a2, $zero, $zero
    jal SeCallPos
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFCAC) */
    .word 0x9024FCAC /* lbu $a0, %lo(D_003FFCAC)($at) */
    jal PlayerNowItemName
    nop
    paddub $a0, $v0, $zero
    addiu $a1, $zero, 0x1
    jal ItemWeaponShoot
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010040 /* lui $at, %hi(D_003FFCBC) */
    .word 0xA023FCBC /* sb $v1, %lo(D_003FFCBC)($at) */
    addiu $v1, $zero, 0x4
    .word 0x3C010040 /* lui $at, %hi(D_003FFC19) */
    .word 0xA023FC19 /* sb $v1, %lo(D_003FFC19)($at) */
    andi $a0, $s1, 0xFFFF
    andi $v1, $s2, 0xFFFF
    slt $at, $v1, $a0
    .word 0x10200002 /* beqz $at, .L00122FFC */
    nop
    sw $zero, 0x140($s4)
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x180
    jr $ra
    nop
}
