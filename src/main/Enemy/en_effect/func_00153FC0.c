/* CFLAGS: -O0 */
/* enEfctDrawInsect (src/Enemy/en_effect.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "saigo_as_2001.h"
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
#ifndef VERSION_2001
    addiu $a0, $sp, 0x50
#else
    addiu $a1, $sp, 0x50
#endif
    lqc2 $vf4, 0x0($v1)
    vmove.w $vf4, $vf0
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a0)
#else
    sqc2 $vf4, 0x0($a1)
#endif
    la $v1, D_010F6D50
#ifndef VERSION_2001
    lqc2 $vf4, 0x0($a0)
#else
    lqc2 $vf4, 0x0($a1)
#endif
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
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a0)
#else
    sqc2 $vf4, 0x0($a1)
#endif
    mtc1 $t7, $f1
#ifndef VERSION_2001
    lwc1 $f0, 0x7C($s0)
#else
    lwc1 $f0, 0x7C($a0)
#endif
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
    .word V2001(0x10000103, 0x1000010F) /* b .L00154550 */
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
#ifndef VERSION_2001
    lwc1 $f0, 0x5C($sp)
#else
    lw $a2, 0x5C($sp)
#endif
    nop
#ifndef VERSION_2001
    mfc1 $a2, $f0
#endif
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
#ifndef VERSION_2001
    andi $v0, $s1, 0xFFFF
    dsll $v1, $v0, 4
    andi $v0, $s2, 0xFFFF
    dsll $v0, $v0, 20
#else
    andi $a2, $s1, 0xFFFF
    .word 0x00061938 /* dsll v1,a2,0x4 */
    andi $a1, $s2, 0xFFFF
    .word 0x00051538 /* dsll v0,a1,0x14 */
#endif
    .word 0x00622025 /* or $a0, $v1, $v0 */
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
#ifndef VERSION_2001
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x50
    lq $t7, 0x0($v0)
    sq $t7, 0x0($a0)
#else
    addiu $t0, $sp, 0x60
    addiu $a3, $sp, 0x50
    lq $t7, 0x0($a3)
    sq $t7, 0x0($t0)
#endif
    lwc1 $f0, 0x60($sp)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    sub.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
#ifndef VERSION_2001
    jal func_00153F50
    nop
#else
    lqc2 $vf5, 0x0($t0)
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
    andi $v0, $s1, 0xFFFF
    addiu $v0, $v0, 0x20
#elif defined(VERSION_PAL)
    .word 0xAC22B810 /* sw %lo(D_0064D810) */
    sd $a0, 0x0($v1)
    addiu $v0, $a2, 0x20
#else
    .word 0xAC224A90 /* sw %lo(D_0064D810) */
    sd $a0, 0x0($v1)
    addiu $v0, $a2, 0x20
#endif
    dsll32 $v0, $v0, 0
    dsra32 $v0, $v0, 0
    dsll $v1, $v0, 4
#ifndef VERSION_2001
    andi $v0, $s2, 0xFFFF
    addiu $v0, $v0, 0x20
#else
    addiu $v0, $a1, 0x20
#endif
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
#ifndef VERSION_2001
    addiu $a0, $sp, 0x60
    jal func_00153F50
    nop
#else
    lqc2 $vf5, 0x0($t0)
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
    lw $v0, 0x20($s0)
#ifndef VERSION_2001
    addiu $v1, $v0, 0x20
    addiu $v0, $sp, 0x50
    lqc2 $vf4, 0x0($v1)
#else
    addiu $v0, $v0, 0x20
    lqc2 $vf4, 0x0($v0)
#endif
    vmove.w $vf4, $vf0
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($v0)
#else
    sqc2 $vf4, 0x0($a3)
#endif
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
#ifndef VERSION_2001
    addiu $a0, $sp, 0x60
    addiu $v0, $sp, 0x70
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
#else
    addiu $v0, $sp, 0x60
    addiu $v1, $sp, 0x70
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
#endif
    vmulax.xyzw $ACC, $vf5, $vf4x
#ifndef VERSION_2001
    lqc2 $vf5, 0x20($v0)
#else
    lqc2 $vf5, 0x20($v1)
#endif
    vmadday.xyzw $ACC, $vf6, $vf4y
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf0, $vf4w
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a0)
    addiu $a2, $sp, 0x50
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a0)
#else
    sqc2 $vf4, 0x0($v0)
    addiu $t0, $sp, 0x50
    lqc2 $vf4, 0x0($t0)
    lqc2 $vf5, 0x0($v0)
#endif
    vadd.xyz $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a2)
    la $v0, D_010F6D50
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
#elif defined(VERSION_PAL)
    sqc2 $vf4, 0x0($t0)
    .word 0x3C03010E /* lui %hi(D_010F6D50) */
    .word 0x24634D50 /* addiu %lo(D_010F6D50) */
    lqc2 $vf4, 0x0($t0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
#else
    sqc2 $vf4, 0x0($t0)
    .word 0x3C03010E /* lui %hi(D_010F6D50) */
    .word 0x2463E050 /* addiu %lo(D_010F6D50) */
    lqc2 $vf4, 0x0($t0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
#endif
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
#ifndef VERSION_2001
    lqc2 $vf5, 0x20($v0)
    lqc2 $vf6, 0x30($v0)
#else
    lqc2 $vf5, 0x20($v1)
    lqc2 $vf6, 0x30($v1)
#endif
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    vdiv $Q, $vf0w, $vf4w
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    cfc2.ni $t7, $vi22
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a2)
#else
    sqc2 $vf4, 0x0($t0)
#endif
    mtc1 $t7, $f1
    lwc1 $f0, 0x7C($s0)
    mul.s $f1, $f0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6C10) */
    .word 0xC4206C10 /* lwc1 $f0, %lo(D_010F6C10)($at) */
    mul.s $f20, $f0, $f1
#ifndef VERSION_2001
    lui $v0, (0x42000000 >> 16)
    mtc1 $v0, $f1
    lui $v0, (PAL(0x3FAAAAAB, 0x3FC30C31) >> 16)
    ori $v0, $v0, (PAL(0x3FAAAAAB, 0x3FC30C31) & 0xFFFF)
    mtc1 $v0, $f0
#elif defined(VERSION_PAL)
    lui $v1, 0x4200
    mtc1 $v1, $f1
    lui $v1, 0x3FC3
    ori $v1, $v1, 0xC31
    mtc1 $v1, $f0
#else
    lui $v1, 0x4200
    mtc1 $v1, $f1
    lui $v1, 0x3FAA
    ori $v1, $v1, 0xAAAB
    mtc1 $v1, $f0
#endif
    nop
    mul.s $f0, $f0, $f20
    mul.s $f0, $f1, $f0
    div.s $f21, $f0, $f1
#ifndef VERSION_2001
    andi $v0, $s1, 0xFFFF
    dsll $v1, $v0, 4
    andi $v0, $s2, 0xFFFF
    dsll $v0, $v0, 20
#else
    andi $a3, $s1, 0xFFFF
    .word 0x00072138 /* dsll a0,a3,0x4 */
    andi $a2, $s2, 0xFFFF
    .word 0x00061D38 /* dsll v1,a2,0x14 */
#endif
    .word V2001(0x00622825, 0x00832825) /* or $a1, $v1, $v0 */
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
    sd $a1, 0x0($v1)
    lq $t7, 0x0($a2)
    sq $t7, 0x0($a0)
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    lq $t7, 0x0($t0)
    sq $t7, 0x0($v0)
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    lq $t7, 0x0($t0)
    sq $t7, 0x0($v0)
#endif
    lwc1 $f0, 0x60($sp)
    sub.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    sub.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
#ifndef VERSION_2001
    jal func_00153F50
    nop
#else
    lqc2 $vf5, 0x0($v0)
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
#else
    sd $a1, 0x0($a0)
    addiu $v1, $a3, 0x20
    .word 0x0003183C /* dsll32 v1,v1,0x0 */
    .word 0x0003183F /* dsra32 v1,v1,0x0 */
    .word 0x00032138 /* dsll a0,v1,0x4 */
    addiu $v1, $a2, 0x20
    .word 0x0003183C /* dsll32 v1,v1,0x0 */
    .word 0x0003183F /* dsra32 v1,v1,0x0 */
    .word 0x00031D38 /* dsll v1,v1,0x14 */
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
#elif defined(VERSION_PAL)
    .word 0xAC23B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
#else
    .word 0xAC234A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
#endif
    lwc1 $f0, 0x60($sp)
    add.s $f0, $f0, $f20
    swc1 $f0, 0x60($sp)
    lwc1 $f0, 0x64($sp)
    add.s $f0, $f0, $f21
    swc1 $f0, 0x64($sp)
#ifndef VERSION_2001
    addiu $a0, $sp, 0x60
    jal func_00153F50
    nop
#else
    lqc2 $vf5, 0x0($v0)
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
