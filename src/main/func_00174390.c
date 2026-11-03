/* CFLAGS: -O0 */
/* fogSetCollisionMain2 (src/Fog/fogdata.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005A4590[];
extern char D_005BA330[];
void func_001700D0(void);
void func_001700E0(void);
void func_00170230(void);
void func_00170360(void);
asm void func_00174390(void) {
    addiu $sp, $sp, -208
    sq $ra, 0xA0($sp)
    sq $fp, 0x90($sp)
    sq $s7, 0x80($sp)
    sq $s6, 0x70($sp)
    sq $s5, 0x60($sp)
    sq $s4, 0x50($sp)
    sq $s3, 0x40($sp)
    sq $s2, 0x30($sp)
    sq $s1, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f22, 0x8($sp)
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    lui $a0, (0x70003FB0 >> 16)
    ori $v1, $a0, (0x70003FA0 & 0xFFFF)
    sw $v1, 0xC0($sp)
    ori $s6, $a0, (0x70003FC0 & 0xFFFF)
    ori $s4, $a0, (0x70003FB0 & 0xFFFF)
    .word 0x3C01005C /* lui $at, %hi(D_005BA40C) */
    .word 0x8C23A40C /* lw $v1, %lo(D_005BA40C)($at) */
    sw $v1, 0xB0($sp)
    lw $v1, 0xB0($sp)
    .word 0x106001DE /* beqz $v1, .L00174B68 */
    nop
    la $v0, D_005BA330
    lq $t7, 0x0($v0)
    lw $v0, 0xC0($sp)
    sq $t7, 0x0($v0)
    .word 0x3C02005C /* lui $v0, %hi(D_005BA350) */
    .word 0x2443A350 /* addiu $v1, $v0, %lo(D_005BA350) */
    lw $v0, 0xC0($sp)
    lq $t7, 0x0($v0)
    sq $t7, 0x0($v1)
    lwc1 $f20, 0x0($v0)
    lwc1 $f21, 0x8($v0)
    lui $v0, (0x47C35000 >> 16)
    ori $v0, $v0, (0x47C35000 & 0xFFFF)
    mtc1 $v0, $f0
    nop
    add.s $f20, $f20, $f0
    sub.s $f21, $f21, $f0
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f20, $f0
    .word 0x46000864 /* .word 0x46000864 # cvt.w.s $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $s7, $f1
    nop
    nop
    div.s $f0, $f21, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $s5, $f0
    jal func_001700D0
    nop
    .word 0x3C03005C /* lui $v1, %hi(D_005B8310) */
    .word 0x24658310 /* addiu $a1, $v1, %lo(D_005B8310) */
    paddub $s0, $zero, $zero
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E8) */
    .word 0x8431A3E8 /* lh $s1, %lo(D_005BA3E8)($at) */
    sll $v1, $s1, 1
    addu $v1, $v1, $s1
    sll $a0, $v1, 4
    la $v1, D_005A4590
    addu $v1, $v1, $a0
    lui $at, (0x13D80 >> 16)
    ori $at, $at, (0x13D80 & 0xFFFF)
    addu $a0, $v1, $at
    .word 0x10000013 /* b .L001744F8 */
    nop
    ld $v1, 0x28($a1)
    sltiu $v1, $v1, 0x64
    .word 0x1460000D /* bnez $v1, .L001744F0 */
    nop
    addiu $a0, $a0, -48
    addiu $s1, $s1, -1
    .word 0x1085000B /* beq $a0, $a1, .L001744F8 */
    nop
    lq $t0, 0x0($a0)
    lq $t1, 0x10($a0)
    lq $t2, 0x20($a0)
    sq $t0, 0x0($a1)
    sq $t1, 0x10($a1)
    sq $t2, 0x20($a1)
    .word 0x10000003 /* b .L001744F8 */
    nop
    addiu $a1, $a1, 0x30
    addiu $s0, $s0, 0x1
    slt $v1, $s0, $s1
    .word 0x1460FFEC /* bnez $v1, .L001744B0 */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E8) */
    .word 0xA431A3E8 /* sh $s1, %lo(D_005BA3E8)($at) */
    lw $v1, 0xB0($sp)
    lhu $s1, 0x0($v1)
    addiu $s3, $v1, 0xC
    addiu $s2, $zero, 0x64
    paddub $s0, $zero, $zero
    .word 0x1000006F /* b .L001746E0 */
    nop
    lh $v1, 0x0($s3)
    subu $v1, $v1, $s7
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x14200009 /* bnez $at, .L00174568 */
    nop
    lh $v1, 0x4($s3)
    subu $v1, $v1, $s5
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x10200011 /* beqz $at, .L001745A8 */
    nop
    lh $v1, 0x6($s3)
    subu $v1, $v1, $s7
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x14200055 /* bnez $at, .L001746D8 */
    nop
    lh $v1, 0xA($s3)
    subu $v1, $v1, $s5
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x1420004D /* bnez $at, .L001746D8 */
    nop
    lh $v0, 0x0($s3)
    addiu $v0, $v0, -2000
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x20($s6)
    swc1 $f0, 0x0($s6)
    lh $v0, 0x4($s3)
    addiu $v0, $v0, 0x7D0
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x28($s6)
    swc1 $f0, 0x8($s6)
    lh $v0, 0x6($s3)
    addiu $v0, $v0, -2000
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x30($s6)
    swc1 $f0, 0x10($s6)
    lh $v0, 0xA($s3)
    addiu $v0, $v0, 0x7D0
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x38($s6)
    swc1 $f0, 0x18($s6)
    lh $v0, 0x2($s3)
    nop
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x14($s6)
    swc1 $f0, 0x4($s6)
    lh $v0, 0x8($s3)
    nop
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x34($s6)
    swc1 $f0, 0x24($s6)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($s6)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($s6)
    addiu $v0, $s6, 0x10
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $s6, 0x20
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $s6, 0x30
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8422A3E6 /* lh $v0, %lo(D_005BA3E6)($at) */
    sll $v1, $v0, 6
    la $v0, D_005A4590
    addu $v0, $v0, $v1
    lui $at, (0x10E80 >> 16)
    ori $at, $at, (0x10E80 & 0xFFFF)
    addu $fp, $v0, $at
    paddub $a0, $s6, $zero
    jal func_001700E0
    nop
    sw $zero, 0xC($fp)
    sw $s3, 0x1C($fp)
    nop
    addiu $s0, $s0, 0x1
    addiu $s3, $s3, 0xC
    slt $v1, $s0, $s1
    .word 0x1460FF90 /* bnez $v1, .L00174528 */
    nop
    lw $v1, 0xB0($sp)
    lhu $s1, 0x2($v1)
    paddub $s0, $zero, $zero
    .word 0x100000A7 /* b .L00174998 */
    nop
    lh $v1, 0x0($s3)
    subu $v1, $v1, $s7
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x14200009 /* bnez $at, .L00174740 */
    nop
    lh $v1, 0x4($s3)
    subu $v1, $v1, $s5
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x10200031 /* beqz $at, .L00174800 */
    nop
    lh $v1, 0x6($s3)
    subu $v1, $v1, $s7
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x14200009 /* bnez $at, .L00174780 */
    nop
    lh $v1, 0xA($s3)
    subu $v1, $v1, $s5
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x10200021 /* beqz $at, .L00174800 */
    nop
    lh $v1, 0xC($s3)
    subu $v1, $v1, $s7
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x14200009 /* bnez $at, .L001747C0 */
    nop
    lh $v1, 0x10($s3)
    subu $v1, $v1, $s5
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x10200011 /* beqz $at, .L00174800 */
    nop
    lh $v1, 0x12($s3)
    subu $v1, $v1, $s7
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x1420006D /* bnez $at, .L00174990 */
    nop
    lh $v1, 0x16($s3)
    subu $v1, $v1, $s5
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slt $at, $s2, $v1
    .word 0x14200065 /* bnez $at, .L00174990 */
    nop
    lh $v0, 0x0($s3)
    addiu $v0, $v0, -2000
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x0($s6)
    lh $v0, 0x2($s3)
    nop
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x4($s6)
    lh $v0, 0x4($s3)
    addiu $v0, $v0, 0x7D0
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x8($s6)
    lh $v0, 0x6($s3)
    addiu $v0, $v0, -2000
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x10($s6)
    lh $v0, 0x8($s3)
    nop
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x14($s6)
    lh $v0, 0xA($s3)
    addiu $v0, $v0, 0x7D0
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x18($s6)
    lh $v0, 0xC($s3)
    addiu $v0, $v0, -2000
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x20($s6)
    lh $v0, 0xE($s3)
    nop
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x24($s6)
    lh $v0, 0x10($s3)
    addiu $v0, $v0, 0x7D0
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x28($s6)
    lh $v0, 0x12($s3)
    addiu $v0, $v0, -2000
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x30($s6)
    lh $v0, 0x14($s3)
    nop
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x34($s6)
    lh $v0, 0x16($s3)
    addiu $v0, $v0, 0x7D0
    mtc1 $v0, $f0
    cvt.s.w $f0, $f0
    swc1 $f0, 0x38($s6)
    lui $v0, (0x42480000 >> 16)
    mtc1 $v0, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($s6)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($s6)
    addiu $v0, $s6, 0x10
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $s6, 0x20
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    addiu $v0, $s6, 0x30
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($v0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E6) */
    .word 0x8422A3E6 /* lh $v0, %lo(D_005BA3E6)($at) */
    sll $v1, $v0, 6
    la $v0, D_005A4590
    addu $v0, $v0, $v1
    lui $at, (0x10E80 >> 16)
    ori $at, $at, (0x10E80 & 0xFFFF)
    addu $fp, $v0, $at
    paddub $a0, $s6, $zero
    jal func_001700E0
    nop
    addiu $v1, $zero, 0x1
    sw $v1, 0xC($fp)
    sw $s3, 0x1C($fp)
    addiu $s0, $s0, 0x1
    addiu $s3, $s3, 0x18
    slt $v1, $s0, $s1
    .word 0x1460FF58 /* bnez $v1, .L00174700 */
    nop
    lw $v1, 0xC0($sp)
    lwc1 $f20, 0x0($v1)
    lwc1 $f21, 0x8($v1)
    lw $v1, 0xB0($sp)
    lhu $s1, 0x4($v1)
    lui $v1, (0x453B8000 >> 16)
    ori $v1, $v1, (0x453B8000 & 0xFFFF)
    mtc1 $v1, $f22
    paddub $s0, $zero, $zero
    .word 0x10000023 /* b .L00174A58 */
    nop
    lwc1 $f2, 0x0($s3)
    sub.s $f0, $f2, $f20
    abs.s $f0, $f0
    c.le.s $f0, $f22
    nop
    .word 0x4500001A /* bc1f .L00174A50 */
    nop
    lwc1 $f0, 0x8($s3)
    sub.s $f0, $f0, $f21
    abs.s $f0, $f0
    c.le.s $f0, $f22
    nop
    .word 0x45000013 /* bc1f .L00174A50 */
    nop
    lui $v0, (0x47C35000 >> 16)
    ori $v0, $v0, (0x47C35000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f2, $f1
    swc1 $f0, 0x0($s4)
    lwc1 $f0, 0x4($s3)
    swc1 $f0, 0x4($s4)
    lwc1 $f0, 0x8($s3)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x8($s4)
    addiu $v0, $s0, 0x64
    dsll32 $a0, $v0, 0
    dsra32 $a0, $a0, 0
    paddub $a1, $s4, $zero
    lwc1 $f12, 0xC($s3)
    jal func_00170230
    nop
    addiu $s0, $s0, 0x1
    addiu $s3, $s3, 0x10
    slt $v1, $s0, $s1
    .word 0x1460FFDC /* bnez $v1, .L001749D0 */
    nop
    lw $v1, 0xB0($sp)
    lhu $s1, 0x6($v1)
    paddub $s0, $zero, $zero
    .word 0x10000023 /* b .L00174B00 */
    nop
    lwc1 $f2, 0x0($s3)
    sub.s $f0, $f2, $f20
    abs.s $f0, $f0
    c.le.s $f0, $f22
    nop
    .word 0x4500001A /* bc1f .L00174AF8 */
    nop
    lwc1 $f0, 0x8($s3)
    sub.s $f0, $f0, $f21
    abs.s $f0, $f0
    c.le.s $f0, $f22
    nop
    .word 0x45000013 /* bc1f .L00174AF8 */
    nop
    lui $v0, (0x47C35000 >> 16)
    ori $v0, $v0, (0x47C35000 & 0xFFFF)
    mtc1 $v0, $f1
    nop
    sub.s $f0, $f2, $f1
    swc1 $f0, 0x0($s4)
    lwc1 $f0, 0x4($s3)
    swc1 $f0, 0x4($s4)
    lwc1 $f0, 0x8($s3)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x8($s4)
    addiu $v0, $s0, 0x1F4
    dsll32 $a0, $v0, 0
    dsra32 $a0, $a0, 0
    paddub $a1, $s4, $zero
    lwc1 $f12, 0xC($s3)
    jal func_00170360
    nop
    addiu $s0, $s0, 0x1
    addiu $s3, $s3, 0x10
    slt $v1, $s0, $s1
    .word 0x1460FFDC /* bnez $v1, .L00174A78 */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA410) */
    .word 0x8C23A410 /* lw $v1, %lo(D_005BA410)($at) */
    .word 0x14600014 /* bnez $v1, .L00174B68 */
    nop
    .word 0x3C01005C /* lui $at, %hi(D_005BA410) */
    .word 0xAC33A410 /* sw $s3, %lo(D_005BA410)($at) */
    lw $v1, 0xB0($sp)
    lhu $v1, 0x8($v1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F6) */
    .word 0xA423A3F6 /* sh $v1, %lo(D_005BA3F6)($at) */
    lw $v1, 0xB0($sp)
    lhu $a0, 0x8($v1)
    sll $v1, $a0, 2
    addu $v1, $v1, $a0
    sll $a0, $v1, 1
    .word 0x3C01005C /* lui $at, %hi(D_005BA410) */
    .word 0x8C23A410 /* lw $v1, %lo(D_005BA410)($at) */
    addu $v1, $v1, $a0
    addiu $a0, $v1, 0x3
    addiu $v1, $zero, -4
    and $v1, $a0, $v1
    .word 0x3C01005C /* lui $at, %hi(D_005BA414) */
    .word 0xAC23A414 /* sw $v1, %lo(D_005BA414)($at) */
    lq $ra, 0xA0($sp)
    lq $fp, 0x90($sp)
    lq $s7, 0x80($sp)
    lq $s6, 0x70($sp)
    lq $s5, 0x60($sp)
    lq $s4, 0x50($sp)
    lq $s3, 0x40($sp)
    lq $s2, 0x30($sp)
    lq $s1, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f22, 0x8($sp)
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0xD0
    jr $ra
    nop
}
