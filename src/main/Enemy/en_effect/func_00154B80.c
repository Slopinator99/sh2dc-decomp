/* CFLAGS: -O0 */
/* enEfctDrawSpray (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_e01.h"
#include "version.h"
extern char sintable[];
void func_00153F50(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
asm void enEfctDrawSpray(void) {
    addiu $sp, $sp, -144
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
#ifndef VERSION_2001
    addiu $a1, $sp, 0x70
#else
    addiu $a2, $sp, 0x70
#endif
    .word 0x3C03010F /* lui $v1, %hi(D_010F6D50) */
#ifndef VERSION_2001
    .word 0x24646D50 /* addiu $a0, $v1, %lo(D_010F6D50) */
#elif defined(VERSION_PAL)
    .word 0x24654D50 /* addiu %lo(D_010F6D50) */
#else
    .word 0x2465E050 /* addiu %lo(D_010F6D50) */
#endif
    addiu $v1, $s4, 0x20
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
    mtc1 $v1, $f1
#ifndef VERSION_2001
    lwc1 $f0, 0x58($s4)
#else
    lwc1 $f0, 0x58($a0)
#endif
    mul.s $f1, $f1, $f0
#ifndef VERSION_2001
    lwc1 $f0, 0x54($s4)
#else
    lwc1 $f0, 0x54($a0)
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
    lui $v1, (0x3E000000 >> 16)
    mtc1 $v1, $f22
    lwc1 $f1, 0x70($sp)
    add.s $f0, $f1, $f20
    lui $v1, (0x44E00000 >> 16)
    mtc1 $v1, $f3
    nop
    c.lt.s $f0, $f3
    nop
    .word 0x4501002B /* bc1t .L00154D08 */
    nop
    sub.s $f0, $f1, $f20
    lui $v1, (0x45100000 >> 16)
    mtc1 $v1, $f2
    nop
    c.le.s $f0, $f2
    nop
    .word 0x45000023 /* bc1f .L00154D08 */
    nop
    lwc1 $f1, 0x74($sp)
    add.s $f0, $f1, $f21
    c.lt.s $f0, $f3
    nop
    .word 0x4501001D /* bc1t .L00154D08 */
    nop
    sub.s $f0, $f1, $f21
    c.le.s $f0, $f2
    nop
    .word 0x45000018 /* bc1f .L00154D08 */
    nop
    lwc1 $f1, 0x78($sp)
    mtc1 $zero, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010011 /* bc1t .L00154D08 */
    nop
    lwc1 $f1, 0x7C($sp)
    lui $v1, (0x43000000 >> 16)
    mtc1 $v1, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x45010009 /* bc1t .L00154D08 */
    nop
    lui $v1, (0x46FFFE00 >> 16)
    ori $v1, $v1, (0x46FFFE00 & 0xFFFF)
    mtc1 $v1, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45010003 /* bc1t .L00154D10 */
    nop
    .word 0x100000E5 /* b .L001550A0 */
    nop
    lbu $s0, 0x40($s4)
    paddub $v1, $zero, $zero
    addiu $v0, $zero, 0xCC
    slt $t6, $s0, $v1
    slt $t7, $v0, $s0
    movn $s0, $v1, $t6
    movn $s0, $v0, $t7
    lw $a0, 0x40($s4)
    srl $v0, $a0, 8
    andi $v1, $v0, 0xFF
    sll $v0, $v1, 3
    addu $v0, $v0, $v1
    sll $v0, $v0, 4
    srl $s1, $v0, 7
    paddub $v1, $zero, $zero
    addiu $v0, $zero, 0xE2
    slt $t6, $s1, $v1
    slt $t7, $v0, $s1
    movn $s1, $v1, $t6
    movn $s1, $v0, $t7
    srl $v0, $a0, 16
    andi $v1, $v0, 0xFF
    sll $v0, $v1, 2
    addu $v0, $v0, $v1
    sll $v0, $v0, 5
    srl $s2, $v0, 7
    paddub $v0, $zero, $zero
    addiu $a1, $zero, 0xFF
    slt $t6, $s2, $v0
    slt $t7, $a1, $s2
    movn $s2, $v0, $t6
    movn $s2, $a1, $t7
    srl $v0, $a0, 24
    andi $v1, $v0, 0xFF
    lw $v0, 0x50($s4)
    mult $v0, $v0, $v1
    srl $s3, $v0, 7
    paddub $v0, $zero, $zero
    slt $t6, $s3, $v0
    slt $t7, $a1, $s3
    movn $s3, $v0, $t6
    movn $s3, $a1, $t7
#ifndef VERSION_2001
    mfc1 $a2, $f1
#else
    lw $a2, 0x7C($sp)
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
    addiu $a3, $zero, 0x7
    jal spkOpenDGiftag
    nop
    dsll32 $v1, $s0, 0
    dsra32 $v1, $v1, 0
    dsll32 $v0, $s1, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 8
    .word 0x00621825 /* or $v1, $v1, $v0 */
    dsll32 $v0, $s2, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word V2001(0x00431825, 0x00431025) /* or $v1, $v0, $v1 */
#ifndef VERSION_2001
    dsll32 $v0, $s3, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 24
#else
    .word 0x0013183C /* dsll32 v1,s3,0x0 */
    .word 0x0003183F /* dsra32 v1,v1,0x0 */
    .word 0x00031E38 /* dsll v1,v1,0x18 */
#endif
    .word V2001(0x00431825, 0x00622025) /* or $v1, $v0, $v1 */
#ifndef VERSION_2001
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
#else
    lui $v1, 0x3F80
    .word 0x0003183C /* dsll32 v1,v1,0x0 */
#endif
    .word V2001(0x00622025, 0x00832825) /* or $a0, $v1, $v0 */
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
    addiu $a0, $zero, 0x1
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $a2, $zero, 0x1
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $a2, $zero, 0x1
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
    lwc1 $f1, 0x60($s4)
    lwc1 $f0, 0x5C($s4)
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a2, 0x0($a0)
    lw $t7, 0x60($s4)
    lw $a1, 0x5C($s4)
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a2, 0x0($a0)
    lw $t7, 0x60($s4)
    lw $a1, 0x5C($s4)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a0, $f0
    mfc1 $t7, $f1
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
    addiu $a0, $sp, 0x70
    jal func_00153F50
    nop
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $a3, $sp, 0x70
    lqc2 $vf5, 0x0($a3)
    .word 0x4B84297D /* vftoi4.xy $vf4xy,$vf5xy */
    .word 0x4A44297C /* vftoi0.z $vf4z,$vf5z */
    .word 0x48252000 /* qmfc2 a1,$vf4 */
    .word 0x70057EA9 /* pexch t3,a1 */
    .word 0x70052CA8 /* pextuw a1,zero,a1 */
    .word 0x70AF2C88 /* pextlw a1,a1,t3 */
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $a3, $sp, 0x70
    lqc2 $vf5, 0x0($a3)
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
    addiu $a0, $zero, 0xD
#else
    sd $a1, 0x0($a0)
    addiu $a1, $zero, 0xD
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
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
#endif
    addiu $v1, $sp, 0x80
#ifndef VERSION_2001
    addiu $v0, $sp, 0x70
    lq $t7, 0x0($v0)
#else
    lq $t7, 0x0($a3)
#endif
    sq $t7, 0x0($v1)
#ifndef VERSION_2001
    dsll32 $v1, $s0, 0
    dsra32 $v1, $v1, 0
    dsll32 $v0, $s1, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 8
    .word 0x00621825 /* or $v1, $v1, $v0 */
    dsll32 $v0, $s2, 0
    dsra32 $v0, $v0, 0
    dsll $v0, $v0, 16
    .word 0x00431825 /* or $v1, $v0, $v1 */
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
#else
    lui $v1, 0x3F80
    .word 0x0003183C /* dsll32 v1,v1,0x0 */
#endif
    .word V2001(0x00622025, 0x00432025) /* or $a0, $v1, $v0 */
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
    paddub $v1, $zero, $zero
#else
    sd $a2, 0x0($v1)
    paddub $v0, $zero, $zero
#endif
    .word V2001(0x10000045, 0x1000004C) /* b .L00155080 */
    nop
#ifndef VERSION_2001
    addiu $v0, $v1, 0x4
    andi $v0, $v0, 0xF
    sll $a1, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $a1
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
    lwc1 $f0, 0x70($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x80($sp)
#ifndef VERSION_2001
    andi $v0, $v1, 0xF
    sll $a0, $v0, 2
    la $v0, sintable
    addu $v0, $v0, $a0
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
    lwc1 $f0, 0x74($sp)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x84($sp)
#ifndef VERSION_2001
    la $v0, sintable
    addu $v0, $v0, $a0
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
    lwc1 $f0, 0x60($s4)
    add.s $f2, $f0, $f1
#ifndef VERSION_2001
    la $v0, sintable
    addu $v0, $v0, $a1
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
    lwc1 $f0, 0x5C($s4)
    add.s $f0, $f0, $f1
    mfc1 $a1, $f0
    mfc1 $t7, $f2
#ifdef VERSION_2001
    nop
#endif
    pextlw $a1, $t7, $a1
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    addiu $v0, $a0, 0x8
#else
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
#endif
    sd $a1, 0x0($a0)
    addiu $a1, $zero, 0x2
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    addiu $v0, $a0, 0x8
#else
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
#endif
    sd $a1, 0x0($a0)
#ifndef VERSION_2001
    addiu $a0, $sp, 0x80
    jal func_00153F50
    nop
#else
    addiu $v1, $sp, 0x80
    lqc2 $vf5, 0x0($v1)
    .word 0x4B84297D /* vftoi4.xy $vf4xy,$vf5xy */
    .word 0x4A44297C /* vftoi0.z $vf4z,$vf5z */
    .word 0x48252000 /* qmfc2 a1,$vf4 */
    .word 0x70057EA9 /* pexch t3,a1 */
    .word 0x70052CA8 /* pextuw a1,zero,a1 */
    .word 0x70AF2C88 /* pextlw a1,a1,t3 */
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0x8C25D810 /* lw $a1, %lo(D_0064D810)($at) */
    addiu $a0, $a1, 0x8
#elif defined(VERSION_PAL)
    .word 0x8C24B810 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#else
    .word 0x8C244A90 /* lw %lo(D_0064D810) */
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC24D810 /* sw $a0, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a1)
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
#endif
    addiu $a1, $zero, 0x5
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    addiu $v0, $a0, 0x8
#else
    addiu $v1, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
#endif
    sd $a1, 0x0($a0)
#ifndef VERSION_2001
    addiu $v1, $v1, 0x1
    slti $v0, $v1, 0x11
#else
    addiu $v0, $v0, 0x1
    nop
    slti $v1, $v0, 0x11
#endif
    .word V2001(0x1440FFBA, 0x1460FFB3) /* bnez $v0, .L00154F70 */
    nop
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D3) */
    .word 0xA023B4D3 /* sb $v1, %lo(D_0058B4D3)($at) */
    lq $ra, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
