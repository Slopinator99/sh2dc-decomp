/* CFLAGS: -O0 */
/* insectDrawPolygon: a name of ours, the original name is not known */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_010F6D50[];
void insectPackXYZ(void);
void insectPackColor(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(void);
void HH_ClassWrapper_SpotLight_ColorRatio_Calculator(void);
void sceVu0ScaleVector(void);
asm void insectDrawPolygon(void) {
    addiu $sp, $sp, V2001(-416, -400)
#ifndef VERSION_2001
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
#else
    sq $ra, 0x40($sp)
#endif
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
#ifndef VERSION_2001
    paddub $s2, $a0, $zero
    addiu $s1, $s2, 0x20
#else
    paddub $s1, $a0, $zero
    addiu $s0, $s1, 0x20
#endif
    addiu $a0, $sp, V2001(0x100, 0xF0)
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    addiu $v0, $sp, V2001(0xA0, 0x90)
    sq $zero, 0x0($v0)
    paddub $a1, $a0, $zero
#ifndef VERSION_2001
    lwc1 $f12, 0x38($s2)
#else
    lwc1 $f12, 0x38($s1)
#endif
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, V2001(0x100, 0xF0)
    paddub $a1, $a0, $zero
#ifndef VERSION_2001
    lwc1 $f12, 0x30($s2)
#else
    lwc1 $f12, 0x30($s1)
#endif
    jal shRotMatrixX
    nop
    addiu $a0, $sp, V2001(0x100, 0xF0)
    paddub $a1, $a0, $zero
#ifndef VERSION_2001
    lwc1 $f12, 0x34($s2)
#else
    lwc1 $f12, 0x34($s1)
#endif
    jal shRotMatrixY
    nop
    lui $v1, (0xC2960000 >> 16)
    sw $v1, V2001(0xA0, 0x90)($sp)
    lui $v1, (0x42960000 >> 16)
    sw $v1, V2001(0xA8, 0x98)($sp)
    addiu $a0, $sp, V2001(0xC0, 0xB0)
    la $v1, D_010F6D50
    lq $t6, 0x0($v1)
    lq $t7, 0x10($v1)
    sq $t6, 0x0($a0)
    sq $t7, 0x10($a0)
    lq $t6, 0x20($v1)
    lq $t7, 0x30($v1)
    sq $t6, 0x20($a0)
    sq $t7, 0x30($a0)
    mtc1 $zero, $f20
#ifndef VERSION_2001
    paddub $s0, $zero, $zero
#else
    paddub $v1, $zero, $zero
#endif
    .word V2001(0x1000005B, 0x1000005A) /* b .L001553F0 */
    nop
#ifndef VERSION_2001
    addiu $a1, $sp, 0xB0
    addiu $a0, $sp, 0x100
    addiu $v1, $sp, 0xA0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x10($a0)
#else
    addiu $a2, $sp, 0xA0
    addiu $a1, $sp, 0xF0
    addiu $a0, $sp, 0x90
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($a1)
    lqc2 $vf6, 0x10($a1)
#endif
    vmulax.xyzw $ACC, $vf5, $vf4x
#ifndef VERSION_2001
    lqc2 $vf5, 0x20($a0)
#else
    lqc2 $vf5, 0x20($a1)
#endif
    vmadday.xyzw $ACC, $vf6, $vf4y
#ifndef VERSION_2001
    lqc2 $vf6, 0x30($a0)
#else
    lqc2 $vf6, 0x30($a1)
#endif
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a1)
    sll $v1, $s0, 4
    addu $a0, $v1, $sp
    addiu $a2, $a0, 0x60
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($a1)
#else
    sqc2 $vf4, 0x0($a2)
    sll $a0, $v1, 4
    addu $a1, $a0, $sp
    addiu $a3, $a1, 0x50
    lqc2 $vf4, 0x0($s0)
    lqc2 $vf5, 0x0($a2)
#endif
    vadd.xyzw $vf4, $vf4, $vf5
#ifndef VERSION_2001
    sqc2 $vf4, 0x0($a2)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x6C($a0)
    addiu $v1, $sp, 0xC0
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
#else
    sqc2 $vf4, 0x0($a3)
    lui $a0, 0x3F80
    sw $a0, 0x5C($a1)
    addiu $a0, $sp, 0xB0
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x10($a0)
#endif
    vmulax.xyzw $ACC, $vf5, $vf4x
    vmadday.xyzw $ACC, $vf6, $vf4y
#ifndef VERSION_2001
    lqc2 $vf5, 0x20($v1)
    lqc2 $vf6, 0x30($v1)
#else
    lqc2 $vf5, 0x20($a0)
    lqc2 $vf6, 0x30($a0)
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
    sqc2 $vf4, 0x0($a3)
#endif
    mtc1 $t7, $f0
#ifndef VERSION_2001
    sll $v1, $s0, 2
    addu $v1, $v1, $sp
    swc1 $f0, 0x140($v1)
    lwc1 $f0, 0x60($a0)
#else
    sll $a0, $v1, 2
    addu $a0, $a0, $sp
    sw $t7, 0x130($a0)
    lwc1 $f0, 0x50($a1)
#endif
    mtc1 $zero, $f2
    nop
    c.lt.s $f0, $f2
    nop
#ifndef VERSION_2001
    .word 0x45010017 /* bc1t .L001553A0 */
#else
    .word 0x45010016 /* bc1t 0x1e8 */
#endif
    nop
#ifndef VERSION_2001
    lui $v1, (0x45800000 >> 16)
    mtc1 $v1, $f1
#else
    lui $a0, 0x4580
    mtc1 $a0, $f1
#endif
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45000010 /* bc1f .L001553A0 */
#else
    .word 0x4500000F /* bc1f 0x1e8 */
#endif
    nop
#ifndef VERSION_2001
    lwc1 $f0, 0x64($a0)
#else
    lwc1 $f0, 0x54($a1)
#endif
    c.lt.s $f0, $f2
    nop
#ifndef VERSION_2001
    .word 0x4501000B /* bc1t .L001553A0 */
#else
    .word 0x4501000A /* bc1t 0x1e8 */
#endif
    nop
    c.lt.s $f0, $f1
    nop
#ifndef VERSION_2001
    .word 0x45000007 /* bc1f .L001553A0 */
#else
    .word 0x45000006 /* bc1f 0x1e8 */
#endif
    nop
#ifndef VERSION_2001
    lwc1 $f0, 0x68($a0)
#else
    lwc1 $f0, 0x58($a1)
#endif
    c.lt.s $f0, $f2
    nop
#ifndef VERSION_2001
    .word 0x45000004 /* bc1f .L001553A8 */
    nop
#else
    .word 0x45000003 /* bc1f 0x1f0 */
#endif
    nop
    .word V2001(0x100000AD, 0x100000B5) /* b .L00155658 */
    nop
#ifndef VERSION_2001
    lwc1 $f0, 0x6C($a0)
#else
    lwc1 $f0, 0x5C($a1)
#endif
    c.le.s $f0, $f20
    nop
    .word 0x45010002 /* bc1t .L001553C0 */
    nop
    mov.s $f20, $f0
    lwc1 $f0, V2001(0xA0, 0x90)($sp)
    neg.s $f0, $f0
    swc1 $f0, V2001(0xA0, 0x90)($sp)
#ifndef VERSION_2001
    addiu $v1, $zero, 0x1
#else
    addiu $a0, $zero, 0x1
#endif
    .word V2001(0x16030005, 0x14640005) /* bne $s0, $v1, .L001553E8 */
    nop
    lwc1 $f0, V2001(0xA8, 0x98)($sp)
    neg.s $f0, $f0
    swc1 $f0, V2001(0xA8, 0x98)($sp)
    nop
#ifndef VERSION_2001
    addiu $s0, $s0, 0x1
#else
    addiu $v1, $v1, 0x1
#endif
    nop
#ifndef VERSION_2001
    slti $v1, $s0, 0x4
#else
    slti $a0, $v1, 0x4
#endif
    .word V2001(0x1460FFA4, 0x1480FFA5) /* bnez $v1, .L00155288 */
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $sp, V2001(0x150, 0x140)
    .word 0x3C02002D /* lui $v0, %hi(D_002D6C30) */
    .word 0x24456C30 /* addiu $a1, $v0, %lo(D_002D6C30) */
    jal sceVu0ScaleVector
    nop
    addiu $a0, $sp, V2001(0x160, 0x150)
    addiu $a1, $sp, V2001(0x170, 0x160)
    addiu $a2, $sp, V2001(0x180, 0x170)
    addiu $a3, $sp, V2001(0x190, 0x180)
    jal HH_ClassWrapper_SpotLight_EnvironmentParameter_Get
    nop
    addiu $a0, $sp, V2001(0x160, 0x150)
    addiu $a1, $sp, V2001(0x170, 0x160)
#ifndef VERSION_2001
    addiu $a2, $s2, 0x20
#else
    addiu $a2, $s1, 0x20
#endif
    lwc1 $f12, V2001(0x190, 0x180)($sp)
    lwc1 $f13, V2001(0x198, 0x188)($sp)
    jal HH_ClassWrapper_SpotLight_ColorRatio_Calculator
    nop
    addiu $v1, $sp, V2001(0x180, 0x170)
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $sp, V2001(0x150, 0x140)
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lui $v0, (0x42800000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    mtc1 $zero, $f1
    lui $v0, (0x437F0000 >> 16)
    mtc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    mfc1 $t6, $f1
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t6, $vf5
    vmaxx.xyzw $vf4, $vf4, $vf5x
    qmtc2.ni $t7, $vf6
    vminix.xyzw $vf4, $vf4, $vf6x
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, V2001(0x180, 0x170)($sp)
#ifndef VERSION_2001
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#ifndef VERSION_2001
    mfc1 $s1, $f0
#else
    mfc1 $s0, $f0
#endif
    lwc1 $f0, V2001(0x184, 0x174)($sp)
#ifndef VERSION_2001
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $s2, $f0
    lwc1 $f0, V2001(0x188, 0x178)($sp)
#ifndef VERSION_2001
    nop
#endif
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
#ifndef VERSION_2001
    mfc1 $s3, $f0
#else
    mfc1 $s1, $f0
#endif
    mfc1 $a2, $f20
#ifdef VERSION_2001
    nop
#endif
    qmtc2.ni $a2, $vf4
    vftoi4.x $vf4, $vf4
    qmfc2.ni $a2, $vf4
    lui $a0, (0xD4000000 >> 16)
    dsll32 $a0, $a0, 0
    ori $a0, $a0, 0x8000
    lui $a1, (0x51251 >> 16)
    ori $a1, $a1, (0x51251 & 0xFFFF)
    dsll $a1, $a1, 16
    ori $a1, $a1, 0x2D12
    dsll $a1, $a1, 16
    ori $a1, $a1, 0xD120
    addiu $a3, $zero, 0x8
    jal spkOpenDGiftag
    nop
    addiu $a0, $zero, 0x54
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
#ifndef VERSION_2001
    paddub $s0, $zero, $zero
#else
    paddub $v1, $zero, $zero
#endif
    .word V2001(0x10000039, 0x10000041) /* b .L00155638 */
    nop
#ifndef VERSION_2001
    andi $v0, $s0, 0x1
#else
    andi $v0, $v1, 0x1
#endif
    .word 0x10400005 /* beqz $v0, .L00155574 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
    .word 0x10000002 /* b .L00155578 */
    nop
    mtc1 $zero, $f1
#ifndef VERSION_2001
    andi $v0, $s0, 0x2
#else
    andi $v0, $v1, 0x2
#endif
    .word 0x10400005 /* beqz $v0, .L00155594 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000002 /* b .L00155598 */
    nop
    mtc1 $zero, $f2
#ifndef VERSION_2001
    sll $v0, $s0, 2
    addu $t0, $v0, $sp
    lwc1 $f0, 0x140($t0)
#else
    sll $v0, $v1, 2
    addu $a1, $v0, $sp
    lwc1 $f0, 0x130($a1)
#endif
    mul.s $f2, $f2, $f0
    mul.s $f0, $f1, $f0
#ifndef VERSION_2001
    mfc1 $a0, $f0
#else
    mfc1 $a2, $f0
#endif
    mfc1 $t7, $f2
#ifndef VERSION_2001
    pextlw $a0, $t7, $a0
#else
    nop
    .word 0x71E63488 /* pextlw a2,t3,a2 */
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
#elif defined(VERSION_PAL)
    .word 0x8C24B810 /* lw %lo(D_0064D810) */
    addiu $v0, $a0, 0x8
#else
    .word 0x8C244A90 /* lw %lo(D_0064D810) */
    addiu $v0, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    sd $a0, 0x0($v1)
    dsll32 $a0, $s1, 0
    dsra32 $a0, $a0, 0
    paddub $a1, $s2, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $zero, 0x80
    lwc1 $f12, 0x140($t0)
    jal insectPackColor
#else
    sd $a2, 0x0($a0)
    lw $t6, 0x130($a1)
    .word 0x0010283C /* dsll32 a1,s0,0x0 */
    .word 0x0005283F /* dsra32 a1,a1,0x0 */
    addiu $v0, $zero, 0x80
    .word 0x72452E88 /* pextlb a1,s2,a1 */
    .word 0x70517E88 /* pextlb t3,v0,s1 */
#endif
    nop
#ifdef VERSION_2001
    .word 0x71E52D88 /* pextlh a1,t3,a1 */
    .word 0x71C52C88 /* pextlw a1,t2,a1 */
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
#ifndef VERSION_2001
    addiu $v1, $a0, 0x8
#else
    addiu $v0, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    sll $v0, $s0, 4
#elif defined(VERSION_PAL)
    .word 0xAC22B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    sll $v0, $v1, 4
#else
    .word 0xAC224A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    sll $v0, $v1, 4
#endif
    addu $v0, $v0, $sp
#ifndef VERSION_2001
    addiu $a0, $v0, 0x60
    jal insectPackXYZ
    nop
#else
    addiu $v0, $v0, 0x50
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
#ifndef VERSION_2001
    addiu $v1, $a0, 0x8
#else
    addiu $v0, $a0, 0x8
#endif
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
#ifndef VERSION_2001
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x4
#elif defined(VERSION_PAL)
    .word 0xAC22B810 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $v1, $v1, 0x1
    nop
    slti $v0, $v1, 0x4
#else
    .word 0xAC224A90 /* sw %lo(D_0064D810) */
    sd $a1, 0x0($a0)
    addiu $v1, $v1, 0x1
    nop
    slti $v0, $v1, 0x4
#endif
    .word V2001(0x1440FFC6, 0x1440FFBE) /* bnez $v0, .L00155558 */
    nop
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D4) */
    .word 0xA023B4D4 /* sb $v1, %lo(D_0058B4D4)($at) */
    lq $ra, V2001(0x50, 0x40)($sp)
#ifndef VERSION_2001
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
#else
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
#endif
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, V2001(0x1A0, 0x190)
    jr $ra
    nop
}
