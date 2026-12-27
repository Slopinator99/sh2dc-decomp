/* CFLAGS: -O0 */
#include "version.h"
/* PlayerCheckFootLine (src/Chacter/m3_play.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003FF9E0[];
extern char D_003FFA20[];
void GetPlayerPartsWorldMatrix(void);
void clCheckHitEyesOnlyFloor(void);
asm void PlayerCheckFootLine(void) {
    addiu $sp, $sp, V2001(-144, -128)
    sq $ra, V2001(0x20, 0x10)($sp)
#ifndef VERSION_2001
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s1, $a0, $zero
    paddub $s0, $zero, $zero
    paddub $a1, $zero, $zero
    lh $v1, 0x10($a0)
    addiu $v0, $zero, 0x10E
    .word 0x1062000D /* beq $v1, $v0, .L00108E8C */
    nop
    addiu $v0, $zero, 0x100
    .word 0x10620006 /* beq $v1, $v0, .L00108E7C */
    nop
    addiu $v0, $zero, 0x101
    .word 0x10620003 /* beq $v1, $v0, .L00108E7C */
    nop
    .word 0x10000007 /* b .L00108E94 */
    nop
    addiu $s0, $zero, 0xD
    addiu $a1, $zero, 0xE
    .word 0x10000003 /* b .L00108E94 */
    nop
    addiu $s0, $zero, 0x7
    addiu $a1, $zero, 0x8
    addiu $a0, $sp, 0x30
#else
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    addiu $a0, $sp, 0x20
    addiu $a1, $zero, 0xE
#endif
    jal GetPlayerPartsWorldMatrix
    nop
    addiu $a2, $sp, V2001(0x70, 0x60)
    addiu $v0, $sp, V2001(0x60, 0x50)
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a2)
    addiu $a3, $sp, V2001(0x80, 0x70)
    lq $t7, 0x0($a2)
    sq $t7, 0x0($a3)
    lwc1 $f1, V2001(0x74, 0x64)($sp)
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, V2001(0x74, 0x64)($sp)
    lwc1 $f1, V2001(0x84, 0x74)($sp)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, V2001(0x84, 0x74)($sp)
#ifndef VERSION_2001
    .word 0x3C020040 /* lui $v0, %hi(obj_outdoor_skelton) */
    .word 0x2444F9C0 /* addiu $a0, $v0, %lo(obj_outdoor_skelton) */
    paddub $a1, $s1, $zero
#elif defined(VERSION_PAL)
    .word 0x3C02003F /* lui %hi(D_003FF9C0) */
    .word 0x2444D9C0 /* addiu %lo(D_003FF9C0) */
    paddub $a1, $s0, $zero
#else
    .word 0x3C02003E /* lui %hi(D_003FF9C0) */
    .word 0x24446C40 /* addiu %lo(D_003FF9C0) */
    paddub $a1, $s0, $zero
#endif
    jal clCheckHitEyesOnlyFloor
    nop
#ifndef VERSION_2001
    .word 0x3C010040 /* lui $at, %hi(obj_outdoor_skelton) */
    .word 0x8C23F9C0 /* lw $v1, %lo(obj_outdoor_skelton)($at) */
#elif defined(VERSION_PAL)
    .word 0x3C01003F /* lui %hi(D_003FF9C0) */
    .word 0x8C23D9C0 /* lw %lo(D_003FF9C0) */
#else
    .word 0x3C01003E /* lui %hi(D_003FF9C0) */
    .word 0x8C236C40 /* lw %lo(D_003FF9C0) */
#endif
    addiu $v0, $zero, 0x1
    .word 0x1462000D /* bne $v1, $v0, .L00108F48 */
    nop
    .word 0x3C020040 /* lui $v0, %hi(D_003FF9E0) */
    .word 0x2443F9E0 /* addiu $v1, $v0, %lo(D_003FF9E0) */
    la $v0, D_003FF9E0
    lqc2 $vf4, 0x0($v0)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($v1)
    addiu $a0, $sp, V2001(0x30, 0x20)
#ifndef VERSION_2001
    paddub $a1, $s0, $zero
#else
    addiu $a1, $zero, 0xD
#endif
    jal GetPlayerPartsWorldMatrix
    nop
    addiu $a2, $sp, V2001(0x70, 0x60)
    addiu $v0, $sp, V2001(0x60, 0x50)
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a2)
    addiu $a3, $sp, V2001(0x80, 0x70)
    lq $t7, 0x0($a2)
    sq $t7, 0x0($a3)
    lwc1 $f1, V2001(0x74, 0x64)($sp)
    lui $v0, (0x437A0000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f0, $f1, $f0
    swc1 $f0, V2001(0x74, 0x64)($sp)
    lwc1 $f1, V2001(0x84, 0x74)($sp)
    lui $v0, (0x443B8000 >> 16)
    ori $v0, $v0, (0x443B8000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, V2001(0x84, 0x74)($sp)
    .word 0x3C020040 /* lui $v0, %hi(D_003FFA00) */
    .word 0x2444FA00 /* addiu $a0, $v0, %lo(D_003FFA00) */
#ifndef VERSION_2001
    paddub $a1, $s1, $zero
#else
    paddub $a1, $s0, $zero
#endif
    jal clCheckHitEyesOnlyFloor
    nop
    .word 0x3C010040 /* lui $at, %hi(D_003FFA00) */
    .word 0x8C24FA00 /* lw $a0, %lo(D_003FFA00)($at) */
    addiu $v1, $zero, 0x1
    .word 0x1483000D /* bne $a0, $v1, .L00109000 */
    nop
    .word 0x3C030040 /* lui $v1, %hi(D_003FFA20) */
    .word 0x2464FA20 /* addiu $a0, $v1, %lo(D_003FFA20) */
    la $v1, D_003FFA20
    lqc2 $vf4, 0x0($v1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    sqc2 $vf4, 0x0($a0)
    lq $ra, V2001(0x20, 0x10)($sp)
#ifndef VERSION_2001
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
#else
    lq $s0, 0x0($sp)
#endif
    addiu $sp, $sp, V2001(0x90, 0x80)
    jr $ra
    nop
}
