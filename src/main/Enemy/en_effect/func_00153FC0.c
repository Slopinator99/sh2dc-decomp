/* CFLAGS: -O0 */
/* enEfctDrawInsect (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "version.h"
extern char D_010F6D50[];
void func_00153F50(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
asm void enEfctDrawInsect(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s0, $a0, $zero
    lw $v1, 0x20($a0)
    addiu $v1, $v1, 0x20
    addiu $a0, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($a0)
    la $v1, D_010F6D50
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($v1)
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
    sqc2 $vf4, 0x0($a0)
    mtc1 $t7, $f1
    lwc1 $f0, 0x7C($s0)
    mul.s $f1, $f0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xC4206C10 /* lwc1 $f0, %lo(D_010F6C10)($at) */
    mul.s $f20, $f0, $f1
    lui $v1, (0x42000000 >> 16)
    mtc1 $v1, $f1
    lui $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v1, $v1, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v1, $f0
    nop
    mul.s $f0, $f0, $f20
    mul.s $f0, $f1, $f0
    div.s $f21, $f0, $f1
    lwc1 $f1, 0x50($sp)
    add.s $f0, $f1, $f20
    lui $v1, (0x44E00000 >> 16)
    mtc1 $v1, $f3
    nop
    c.lt.s $f0, $f3
    nop
    .word 0x4501002B /* bc1t .L00154140 */
    nop
    sub.s $f0, $f1, $f20
    lui $v1, (0x45100000 >> 16)
    mtc1 $v1, $f2
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45000023 /* bc1f .L00154140 */
    nop
    lwc1 $f1, 0x54($sp)
    add.s $f0, $f1, $f21
    c.lt.s $f0, $f3
    nop
    .word 0x4501001D /* bc1t .L00154140 */
    nop
    sub.s $f0, $f1, $f21
    c.le.s $f0, $f2
    nop
    .word 0x45000018 /* bc1f .L00154140 */
    nop
    lwc1 $f1, 0x58($sp)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L00154140 */
    nop
    lwc1 $f1, 0x5C($sp)
    lui $v1, (0x43000000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L00154140 */
    nop
    lui $v1, (0x46FFFE00 >> 16)
    ori $v1, $v1, (0x46FFFE00 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00154148 */
    nop
    .word 0x10000103 /* b .L00154550 */
    nop
    lb $v1, 0x9($s0)
    andi $v0, $v1, 0x1
    .word 0x04610004 /* bgez $v1, .L00154164 */
    nop
    .word 0x10400002 /* beqz $v0, .L00154164 */
    nop
    addiu $v0, $v0, -2
    sll $v0, $v0, 5
    andi $s1, $v0, 0xFFFF
    lb $v1, 0x9($s0)
    sra $v0, $v1, 1
    .word 0x04610003 /* bgez $v1, .L00154184 */
    nop
    addiu $v0, $v1, 0x1
    sra $v0, $v0, 1
    sll $v0, $v0, 5
    andi $s2, $v0, 0xFFFF
    lwc1 $f0, 0x5C($sp)
    nop
    mfc1 $a2, $f0
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lui $a0, (0xA4000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    addiu $a1, $zero, 0x53
    dsll $a1, $a1, 16
    ori $a1, $a1, 0xD353
    dsll $a1, $a1, 16
    ori $a1, $a1, 0xD310
    addiu $a3, $zero, 0x6
    jal spkOpenDGiftag
    nop
    addiu $a0, $zero, 0x156
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lui $a0, (0x3F800000 >> 16)
    dsll $a0, $a0, 16
    ori $a0, $a0, 0x8080
    dsll $a0, $a0, 16
    ori $a0, $a0, 0x8080
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    andi $v0, $s1, 0xFFFF
    dsll $v1, $v0, 4
    andi $v0, $s2, 0xFFFF
    dsll $v0, $v0, 20
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
    lwc1 $f0, 0x60($sp)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    sub.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    andi $v0, $s1, 0xFFFF
    addiu $v0, $v0, 0x20
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v1, $v0, 4
    andi $v0, $s2, 0xFFFF
    addiu $v0, $v0, 0x20
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 20
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    add.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
    addiu $a0, $sp, 0x60
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    lw $v0, 0x20($s0)
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($v0)
    addiu $a0, $sp, 0x70
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0xC8($s0)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x70
    paddub $a1, $a0, $zero
    lwc1 $f12, 0xC4($s0)
    jal shRotMatrixY
    nop
    addiu $a0, $sp, 0x70
    paddub $a1, $a0, $zero
    lwc1 $f12, 0xC0($s0)
    jal shRotMatrixX
    nop
    lwc1 $f0, 0xF8($s0)
    swc1 $f0, 0x68($sp)
    swc1 $f0, 0x64($sp)
    swc1 $f0, 0x60($sp)
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf0, $vf4w
    sqc2 $vf4, 0x0($a0)
    addiu $a2, $sp, 0x50
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    la $v0, D_010F6D50
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf5, 0x20($v0)
    lqc2 $vf6, 0x30($v0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
    sqc2 $vf4, 0x0($a2)
    mtc1 $t7, $f1
    lwc1 $f0, 0x7C($s0)
    mul.s $f1, $f0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xC4206C10 /* lwc1 $f0, %lo(D_010F6C10)($at) */
    mul.s $f20, $f0, $f1
    lui $v0, (0x42000000 >> 16)
    mtc1 $v0, $f1
    lui $v0, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v0, $v0, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v0, $f0
    nop
    mul.s $f0, $f0, $f20
    mul.s $f0, $f1, $f0
    div.s $f21, $f0, $f1
    andi $v0, $s1, 0xFFFF
    dsll $v1, $v0, 4
    andi $v0, $s2, 0xFFFF
    dsll $v0, $v0, 20
    .word 0x00622825 /* or $a1, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a1, 0x0($v1)
    lq $t7, 0x0($a2)
    sq $t7, 0x0($a0)
    lwc1 $f0, 0x60($sp)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    sub.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    andi $v0, $s1, 0xFFFF
    addiu $v0, $v0, 0x20
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v1, $v0, 4
    andi $v0, $s2, 0xFFFF
    addiu $v0, $v0, 0x20
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 20
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    add.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
    addiu $a0, $sp, 0x60
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D1) */
    .word 0xA023B4D1 /* sb $v1, %lo(D_0058B4D1)($at) */
    lq $ra, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
