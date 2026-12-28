/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcRenewalCamMatAng (src/view/vc_main.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAngleRegulate(void);
void vbTransposeMatrixWithoutTr(void);
void vcMakeNewBaseCamAng(void);
void vcRenewalBaseCamAngAndAdjustOfsCamAng(void);
void vcMakeOfsCamTgtAng(void);
void vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT(void);
void vcAdjCamOfsAngByCharaInScreen(void);
void vcAdjCamOfsAngByOfsAngSpd(void);
void func_001A4540(void);
void vwRotMatrixYXZ(void);
void vcCorrectCamMatAngForcibly(void);
asm void vcRenewalCamMatAng(void) {
    addiu $sp, $sp, -192
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    paddub $s2, $a1, $zero
    paddub $s1, $a3, $zero
    addiu $a0, $sp, 0x50
    paddub $a1, $a2, $zero
    paddub $a2, $s0, $zero
    jal vcMakeNewBaseCamAng
    nop
    lwc1 $f1, 0x150($s0)
    lwc1 $f0, 0x50($sp)
    c.eq.s $f0, $f1
    nop
    .word 0x4500000D /* bc1f .L001A3A9C */
    nop
    lwc1 $f1, 0x154($s0)
    lwc1 $f0, 0x54($sp)
    c.eq.s $f0, $f1
    nop
    .word 0x45000007 /* bc1f .L001A3A9C */
    nop
    lwc1 $f1, 0x158($s0)
    lwc1 $f0, 0x58($sp)
    c.eq.s $f0, $f1
    nop
    .word 0x45010005 /* bc1t .L001A3AAC */
    nop
    paddub $a0, $s0, $zero
    addiu $a1, $sp, 0x50
    jal vcRenewalBaseCamAngAndAdjustOfsCamAng
    nop
    addiu $a1, $sp, 0x60
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $s0, 0x150
    jal vwRotMatrixYXZ
    nop
    addiu $a0, $sp, 0x60
    paddub $a1, $a0, $zero
    jal vbTransposeMatrixWithoutTr
    nop
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0x60
    paddub $a2, $s0, $zero
    jal vcMakeOfsCamTgtAng
    nop
    .word 0x12200015 /* beqz $s1, .L001A3B5C */
    nop
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $v0, -21968($at)
    lwc1 $f1, 0x58($v0)
    lwc1 $f0, 0x1B0($s0)
    add.s $f12, $f0, $f1
    addiu $a0, $sp, 0xA0
    addiu $a1, $sp, 0xB0
    addiu $a2, $sp, 0x60
    addiu $a3, $s0, 0x70
    addiu $t0, $s0, 0x1A0
    lwc1 $f13, 0x1B4($s0)
    jal vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT
    nop
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0xA0
    addiu $a2, $sp, 0xB0
    paddub $a3, $s0, $zero
    jal vcAdjCamOfsAngByCharaInScreen
    nop
    lhu $v0, 0x8($s0)
    andi $v0, $v0, 0x8
    .word V2001(0x10400008, 0x10400007) /* beqz $v0, .L001A3B88 */
    nop
#ifndef VERSION_2001
    addiu $v1, $s0, 0x130
    addiu $v0, $sp, 0x40
#else
    addiu $v0, $sp, 0x40
#endif
    lq $t7, 0x0($v0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x130($s0)
#endif
    sq $zero, 0x140($s0)
    .word 0x10000007 /* b .L001A3BA0 */
    nop
    addiu $a0, $s0, 0x130
    addiu $a1, $s0, 0x140
    addiu $a2, $sp, 0x40
    paddub $a3, $s2, $zero
    jal vcAdjCamOfsAngByOfsAngSpd
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6DD8) */
    .word 0x94226DD8 /* lhu $v0, %lo(D_010F6DD8)($at) */
    andi $v0, $v0, 0x3
    .word 0x14400007 /* bnez $v0, .L001A3BCC */
    nop
    addiu $a0, $s0, 0x130
    lui $at, (0x10000 >> 16)
    addu $at, $s0, $at
    lw $a1, -21968($at)
    jal vcCorrectCamMatAngForcibly
    nop
    addiu $a0, $s0, 0xE0
    addiu $a1, $s0, 0xF0
    addiu $a2, $sp, 0x50
    addiu $a3, $s0, 0x130
    addiu $t0, $s0, 0x70
    jal func_001A4540
    nop
    lwc1 $f12, 0x130($s0)
    jal shAngleRegulate
    nop
    swc1 $f0, 0x130($s0)
    lwc1 $f12, 0x134($s0)
    jal shAngleRegulate
    nop
    swc1 $f0, 0x134($s0)
    lwc1 $f12, 0x138($s0)
    jal shAngleRegulate
    nop
    swc1 $f0, 0x138($s0)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xC0
    jr $ra
    nop
}
