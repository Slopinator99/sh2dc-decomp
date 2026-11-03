/* CFLAGS: -O0 */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_010F6D50[];
void func_00153F50(void);
void func_00155680(void);
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void spkOpenDGiftag(void);
void spkCloseGiftag(void);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(void);
void HH_ClassWrapper_SpotLight_ColorRatio_Calculator(void);
void func_002BDDF0(void);
asm void func_001551B0(void) {
    addiu $sp, $sp, -416
    sq $ra, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    paddub $s2, $a0, $zero
    addiu $s1, $s2, 0x20
    addiu $a0, $sp, 0x100
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a0)
    sqc2 $vf4, 0x20($a0)
    sqc2 $vf5, 0x10($a0)
    sqc2 $vf6, 0x0($a0)
    addiu $v0, $sp, 0xA0
    sq $zero, 0x0($v0)
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x38($s2)
    jal shRotMatrixZ
    nop
    addiu $a0, $sp, 0x100
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x30($s2)
    jal shRotMatrixX
    nop
    addiu $a0, $sp, 0x100
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x34($s2)
    jal shRotMatrixY
    nop
    lui $v1, (0xC2960000 >> 16)
    sw $v1, 0xA0($sp)
    lui $v1, (0x42960000 >> 16)
    sw $v1, 0xA8($sp)
    addiu $a0, $sp, 0xC0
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
    paddub $s0, $zero, $zero
    .word 0x1000005B /* b .L001553F0 */
    nop
    addiu $a1, $sp, 0xB0
    addiu $a0, $sp, 0x100
    addiu $v1, $sp, 0xA0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    lqc2 $vf6, 0x10($a0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($a0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($a0)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a1)
    sll $v1, $s0, 4
    addu $a0, $v1, $sp
    addiu $a2, $a0, 0x60
    lqc2 $vf4, 0x0($s1)
    lqc2 $vf5, 0x0($a1)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a2)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x6C($a0)
    addiu $v1, $sp, 0xC0
    lqc2 $vf4, 0x0($a2)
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
    sqc2 $vf4, 0x0($a2)
    mtc1 $t7, $f0
    sll $v1, $s0, 2
    addu $v1, $v1, $sp
    swc1 $f0, 0x140($v1)
    lwc1 $f0, 0x60($a0)
    mtc1 $zero, $f2
    nop
    c.lt.s $f0, $f2
    nop
    .word 0x45010017 /* bc1t .L001553A0 */
    nop
    lui $v1, (0x45800000 >> 16)
    mtc1 $v1, $f1
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000010 /* bc1f .L001553A0 */
    nop
    lwc1 $f0, 0x64($a0)
    c.lt.s $f0, $f2
    nop
    .word 0x4501000B /* bc1t .L001553A0 */
    nop
    c.lt.s $f0, $f1
    nop
    .word 0x45000007 /* bc1f .L001553A0 */
    nop
    lwc1 $f0, 0x68($a0)
    c.lt.s $f0, $f2
    nop
    .word 0x45000004 /* bc1f .L001553A8 */
    nop
    nop
    .word 0x100000AD /* b .L00155658 */
    nop
    lwc1 $f0, 0x6C($a0)
    c.le.s $f0, $f20
    nop
    .word 0x45010002 /* bc1t .L001553C0 */
    nop
    mov.s $f20, $f0
    lwc1 $f0, 0xA0($sp)
    neg.s $f0, $f0
    swc1 $f0, 0xA0($sp)
    addiu $v1, $zero, 0x1
    .word 0x16030005 /* bne $s0, $v1, .L001553E8 */
    nop
    lwc1 $f0, 0xA8($sp)
    neg.s $f0, $f0
    swc1 $f0, 0xA8($sp)
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x4
    .word 0x1460FFA4 /* bnez $v1, .L00155288 */
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f12
    addiu $a0, $sp, 0x150
    .word 0x3C02002D /* lui $v0, %hi(D_002D6C30) */
    .word 0x24456C30 /* addiu $a1, $v0, %lo(D_002D6C30) */
    jal func_002BDDF0
    nop
    addiu $a0, $sp, 0x160
    addiu $a1, $sp, 0x170
    addiu $a2, $sp, 0x180
    addiu $a3, $sp, 0x190
    jal HH_ClassWrapper_SpotLight_EnvironmentParameter_Get
    nop
    addiu $a0, $sp, 0x160
    addiu $a1, $sp, 0x170
    addiu $a2, $s2, 0x20
    lwc1 $f12, 0x190($sp)
    lwc1 $f13, 0x198($sp)
    jal HH_ClassWrapper_SpotLight_ColorRatio_Calculator
    nop
    addiu $v1, $sp, 0x180
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    addiu $v0, $sp, 0x150
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lui $v0, (0x42800000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v1)
    mtc1 $zero, $f1
    lui $v0, (0x437F0000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t6, $f1
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v1)
    qmtc2.ni $t6, $vf5
    vmaxx.xyzw $vf4, $vf4, $vf5x
    qmtc2.ni $t7, $vf6
    vminix.xyzw $vf4, $vf4, $vf6x
    sqc2 $vf4, 0x0($v1)
    lwc1 $f0, 0x180($sp)
    nop
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $s1, $f0
    lwc1 $f0, 0x184($sp)
    nop
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $s2, $f0
    lwc1 $f0, 0x188($sp)
    nop
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $s3, $f0
    mfc1 $a2, $f20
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
    paddub $s0, $zero, $zero
    .word 0x10000039 /* b .L00155638 */
    nop
    andi $v0, $s0, 0x1
    .word 0x10400005 /* beqz $v0, .L00155574 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
    .word 0x10000002 /* b .L00155578 */
    nop
    mtc1 $zero, $f1
    andi $v0, $s0, 0x2
    .word 0x10400005 /* beqz $v0, .L00155594 */
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f2
    .word 0x10000002 /* b .L00155598 */
    nop
    mtc1 $zero, $f2
    sll $v0, $s0, 2
    addu $t0, $v0, $sp
    lwc1 $f0, 0x140($t0)
    mul.s $f2, $f2, $f0
    mul.s $f0, $f1, $f0
    mfc1 $a0, $f0
    mfc1 $t7, $f2
    pextlw $a0, $t7, $a0
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C23D810 /* lw $v1, %lo(D_0064D810)($at) */
    addiu $v0, $v1, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC22D810 /* sw $v0, %lo(D_0064D810)($at) */
    sd $a0, 0x0($v1)
    dsll32 $a0, $s1, 0
    dsra32 $a0, $a0, 0
    paddub $a1, $s2, $zero
    paddub $a2, $s3, $zero
    addiu $a3, $zero, 0x80
    lwc1 $f12, 0x140($t0)
    jal func_00155680
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    sll $v0, $s0, 4
    addu $v0, $v0, $sp
    addiu $a0, $v0, 0x60
    jal func_00153F50
    nop
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0x8C24D810 /* lw $a0, %lo(D_0064D810)($at) */
    addiu $v1, $a0, 0x8
    .word 0x3C010065 /* lui $at, %hi(D_0064D810) */
    .word 0xAC23D810 /* sw $v1, %lo(D_0064D810)($at) */
    sd $v0, 0x0($a0)
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x4
    .word 0x1440FFC6 /* bnez $v0, .L00155558 */
    nop
    jal spkCloseGiftag
    nop
    addiu $v1, $zero, 0x1
    .word 0x3C010059 /* lui $at, %hi(D_0058B4D4) */
    .word 0xA023B4D4 /* sb $v1, %lo(D_0058B4D4)($at) */
    lq $ra, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x1A0
    jr $ra
    nop
}
