/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_e01.h"
#include "version.h"
extern char sintable[];
void func_00153F50(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
asm void func_00153B10(void) {
    addiu $sp, $sp, V2001(-96, -80)
#ifndef VERSION_2001
    sq $ra, 0x30($sp)
    sq $s1, 0x20($sp)
#else
    sq $ra, 0x20($sp)
#endif
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
#ifndef VERSION_2001
    paddub $s1, $a0, $zero
    addiu $a1, $sp, 0x40
#else
    paddub $s0, $a0, $zero
    addiu $a2, $sp, 0x30
#endif
    .word 0x3C03010F /* lui $v1, %hi(D_010F6D50) */
#ifndef VERSION_2001
    .word 0x24646D50 /* addiu $a0, $v1, %lo(D_010F6D50) */
    addiu $v1, $s1, 0x20
#elif defined(VERSION_PAL)
    .word 0x24654D50 /* addiu %lo(D_010F6D50) */
    addiu $v1, $s0, 0x20
#else
    .word 0x2465E050 /* addiu %lo(D_010F6D50) */
    addiu $v1, $s0, 0x20
#endif
    lqc2 $vf4, 0x0($v1)
#ifndef VERSION_2001
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x10($a0)
#else
    lqc2 $vf5, 0x0($a1)
    lqc2 $vf6, 0x10($a1)
#endif
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
#ifndef VERSION_2001
    lqc2 $vf5, 0x20($a0)
    lqc2 $vf6, 0x30($a0)
#else
    lqc2 $vf5, 0x20($a1)
    lqc2 $vf6, 0x30($a1)
#endif
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a1)
#else
    sqc2 $vf4, 0x0($a2)
#endif
    mtc1 $t7, $f2
    lui $v1, (0x3E800000 >> 16)
    mtc1 $v1, $f22
#ifndef VERSION_2001
    lwc1 $f0, 0x4C($s1)
#else
    lwc1 $f0, 0x4C($a0)
#endif
    mul.s $f1, $f22, $f0
#ifndef VERSION_2001
    lwc1 $f0, 0x48($s1)
#else
    lwc1 $f0, 0x48($a0)
#endif
    mul.s $f0, $f1, $f0
    mul.s $f1, $f2, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xC4206C10 /* lwc1 $f0, %lo(D_010F6C10)($at) */
    mul.s $f20, $f0, $f1
    lui $v1, (SAIGO(PAL(0x3FAAAAAB, 0x3FC30C31), 0x3FAAAAAB) >> 16)
    ori $v1, $v1, (SAIGO(PAL(0x3FAAAAAB, 0x3FC30C31), 0x3FAAAAAB) & 0xFFFF)
    mtc1 $v1, $f0
    nop
    mul.s $f21, $f0, $f20
    lwc1 $f1, V2001(0x40, 0x30)($sp)
    add.s $f0, $f1, $f20
    lui $v1, (0x44E00000 >> 16)
    mtc1 $v1, $f3
    nop
    c.lt.s $f0, $f3
    nop
    .word 0x4501002B /* bc1t .L00153C84 */
    nop
    sub.s $f0, $f1, $f20
    lui $v1, (0x45100000 >> 16)
    mtc1 $v1, $f2
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45000023 /* bc1f .L00153C84 */
    nop
    lwc1 $f1, V2001(0x44, 0x34)($sp)
    add.s $f0, $f1, $f21
    c.lt.s $f0, $f3
    nop
    .word 0x4501001D /* bc1t .L00153C84 */
    nop
    sub.s $f0, $f1, $f21
    c.le.s $f0, $f2
    nop
    .word 0x45000018 /* bc1f .L00153C84 */
    nop
    lwc1 $f1, V2001(0x48, 0x38)($sp)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L00153C84 */
    nop
    lwc1 $f1, V2001(0x4C, 0x3C)($sp)
    lui $v1, (0x43000000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L00153C84 */
    nop
    lui $v1, (0x46FFFE00 >> 16)
    ori $v1, $v1, (0x46FFFE00 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00153C8C */
    nop
    .word V2001(0x100000A8, 0x100000B1) /* b .L00153F28 */
    nop
#ifndef VERSION_2001
    mfc1 $a2, $f1
#else
    lw $a2, 0x3C($sp)
    nop
#endif
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lui $a0, (0x102EC000 >> 16)
    ori $a0, $a0, (0x102EC000 & 0xFFFF)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    addiu $a1, $zero, 0xE
    addiu $a3, $zero, 0x2
    jal spkOpenDGiftag
    nop
#ifndef VERSION_2001
    lwu $v1, 0x40($s1)
    lw $v0, 0x44($s1)
#else
    lwu $v1, 0x40($s0)
    lw $v0, 0x44($s0)
#endif
    dsll $v0, $v0, 24
    .word 0x00621825 /* or $v1, $v1, $v0 */
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
#ifndef VERSION_2001
    addiu $a0, $zero, 0x1
#else
    addiu $a1, $zero, 0x1
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    sd $a0, 0x0($v1)
    lwc1 $f1, 0x54($s1)
    lwc1 $f0, 0x50($s1)
#else
    sd $a1, 0x0($v1)
    lw $t7, 0x54($s0)
    lw $a0, 0x50($s0)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
    mfc1 $t7, $f1
#else
    nop
#endif
    pextlw $a0, $t7, $a0
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x2
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
#ifndef VERSION_2001
    addiu $a0, $sp, 0x40
    jal func_00153F50
    nop
#else
    addiu $a2, $sp, 0x30
    lqc2 $vf5, 0x0($a2)
    .word 0x4B84297D /* vftoi4.xy $vf4xy,$vf5xy */
    .word 0x4A44297C /* vftoi0.z $vf4z,$vf5z */
    .word 0x48242000 /* qmfc2 a0,$vf4 */
    .word 0x70047EA9 /* pexch t3,a0 */
    .word 0x700424A8 /* pextuw a0,zero,a0 */
    .word 0x708F2488 /* pextlw a0,a0,t3 */
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
#elif defined(VERSION_PAL)
    .word 0x8C23B810 /* lw %lo(D_0064D810) */
    addiu $v0, $v1, 0x8
#else
    .word 0x8C234A90 /* lw %lo(D_0064D810) */
    addiu $v0, $v1, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0xAC22B810 /* sw %lo(D_0064D810) */
    sd $a0, 0x0($v1)
#else
    .word 0xAC224A90 /* sw %lo(D_0064D810) */
    sd $a0, 0x0($v1)
#endif
    addiu $a0, $zero, 0xD
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
#ifndef VERSION_2001
    addiu $v1, $sp, 0x50
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    lwu $v1, 0x40($s1)
#else
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($a2)
    sq $t7, 0x0($v0)
    lwu $v1, 0x40($s0)
#endif
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
#ifndef VERSION_2001
    addiu $a0, $zero, 0x1
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    sd $a0, 0x0($v1)
    paddub $s0, $zero, $zero
#else
    sd $a1, 0x0($v1)
    paddub $v0, $zero, $zero
#endif
    .word V2001(0x10000045, 0x1000004B) /* b .L00153F08 */
    nop
#ifndef VERSION_2001
    addiu $v0, $s0, 0x4
    andi $v0, $v0, 0xF
    sll $a0, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
#elif defined(VERSION_PAL)
    addiu $v1, $v0, 0x4
    andi $v1, $v1, 0xF
    sll $a1, $v1, 2
    .word 0x3C03002D /* lui %hi(D_002D34C0) */
    .word 0x24638270 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a1
    lwc1 $f0, 0x0($v1)
#else
    addiu $v1, $v0, 0x4
    andi $v1, $v1, 0xF
    sll $a1, $v1, 2
    .word 0x3C03002C /* lui %hi(D_002D34C0) */
    .word 0x24636370 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a1
    lwc1 $f0, 0x0($v1)
#endif
    mul.s $f1, $f20, $f0
    lwc1 $f0, V2001(0x40, 0x30)($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, V2001(0x50, 0x40)($sp)
#ifndef VERSION_2001
    andi $v0, $s0, 0xF
    sll $v1, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
#elif defined(VERSION_PAL)
    andi $v1, $v0, 0xF
    sll $a0, $v1, 2
    .word 0x3C03002D /* lui %hi(D_002D34C0) */
    .word 0x24638270 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
#else
    andi $v1, $v0, 0xF
    sll $a0, $v1, 2
    .word 0x3C03002C /* lui %hi(D_002D34C0) */
    .word 0x24636370 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
#endif
    mul.s $f1, $f21, $f0
    lwc1 $f0, V2001(0x44, 0x34)($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, V2001(0x54, 0x44)($sp)
#ifndef VERSION_2001
    la $v0, sintable
    addu $v0, $v0, $v1
    lwc1 $f0, 0x0($v0)
#elif defined(VERSION_PAL)
    .word 0x3C03002D /* lui %hi(D_002D34C0) */
    .word 0x24638270 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
#else
    .word 0x3C03002C /* lui %hi(D_002D34C0) */
    .word 0x24636370 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a0
    lwc1 $f0, 0x0($v1)
#endif
    mul.s $f1, $f22, $f0
#ifndef VERSION_2001
    lwc1 $f0, 0x54($s1)
#else
    lwc1 $f0, 0x54($s0)
#endif
    add.s $f2, $f0, $f1
#ifndef VERSION_2001
    la $v0, sintable
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
#elif defined(VERSION_PAL)
    .word 0x3C03002D /* lui %hi(D_002D34C0) */
    .word 0x24638270 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a1
    lwc1 $f0, 0x0($v1)
#else
    .word 0x3C03002C /* lui %hi(D_002D34C0) */
    .word 0x24636370 /* addiu %lo(D_002D34C0) */
    addu $v1, $v1, $a1
    lwc1 $f0, 0x0($v1)
#endif
    mul.s $f1, $f22, $f0
#ifndef VERSION_2001
    lwc1 $f0, 0x50($s1)
#else
    lwc1 $f0, 0x50($s0)
#endif
    add.s $f0, $f0, $f1
#ifndef VERSION_2001
    mfc1 $a0, $f0
#else
    mfc1 $a1, $f0
#endif
    mfc1 $t7, $f2
#ifndef VERSION_2001
    pextlw $a0, $t7, $a0
#else
    nop
    .word 0x71E52C88 /* pextlw a1,t3,a1 */
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
#elif defined(VERSION_PAL)
    .word 0x8C24B810 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#else
    .word 0x8C244A90 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $zero, 0x2
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $a1, $zero, 0x2
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $a1, $zero, 0x2
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
#elif defined(VERSION_PAL)
    .word 0x8C24B810 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#else
    .word 0x8C244A90 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $a0, $sp, 0x50
    jal func_00153F50
    nop
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $v1, $sp, 0x40
    lqc2 $vf5, 0x0($v1)
    .word 0x4B84297D /* vftoi4.xy $vf4xy,$vf5xy */
    .word 0x4A44297C /* vftoi0.z $vf4z,$vf5z */
    .word 0x48252000 /* qmfc2 a1,$vf4 */
    .word 0x70057EA9 /* pexch t3,a1 */
    .word 0x70052CA8 /* pextuw a1,zero,a1 */
    .word 0x70AF2C88 /* pextlw a1,a1,t3 */
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $v1, $sp, 0x40
    lqc2 $vf5, 0x0($v1)
    .word 0x4B84297D /* vftoi4.xy $vf4xy,$vf5xy */
    .word 0x4A44297C /* vftoi0.z $vf4z,$vf5z */
    .word 0x48252000 /* qmfc2 a1,$vf4 */
    .word 0x70057EA9 /* pexch t3,a1 */
    .word 0x70052CA8 /* pextuw a1,zero,a1 */
    .word 0x70AF2C88 /* pextlw a1,a1,t3 */
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    sd $v0, 0x0($a0)
    addiu $a0, $zero, 0x5
#else
    sd $a1, 0x0($a0)
    addiu $a1, $zero, 0x5
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
#elif defined(VERSION_PAL)
    .word 0x8C24B810 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#else
    .word 0x8C244A90 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x11
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $v0, $v0, 0x1
    slti $v1, $v0, 0x11
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $v0, $v0, 0x1
    slti $v1, $v0, 0x11
#endif
    .word V2001(0x1440FFBA, 0x1460FFB4) /* bnez $v0, .L00153DF8 */
    nop
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D0) */
    .word 0xA023B4D0 /* sb $v1, %lo(D_0058B4D0)($at) */
    lq $ra, V2001(0x30, 0x20)($sp)
#ifndef VERSION_2001
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
#else
    lq $s0, 0x10($sp)
#endif
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, V2001(0x60, 0x50)
    jr $ra
    nop
}
