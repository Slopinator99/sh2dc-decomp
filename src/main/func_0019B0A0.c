/* CFLAGS: -O1,p */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002E1ED0[];
extern char D_002E1EF0[];
extern char D_010F16A0[];
extern char D_010F17C0[];
extern char D_010F17DC[];
extern char D_010F17E3[];
extern char D_010F1B80[];
extern char D_010F6B98[];
extern char D_010F6B9C[];
void func_0019BB40(void);
void func_001BDA30(void);
void func_00206960(void);
void func_00207E20(void);
void func_00287220(void);
void func_00287330(void);
void func_00287670(void);
void func_002984B8(void);
asm void func_0019B0A0(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x20($sp)
    sq $s0, 0x10($sp)
    swc1 $f20, 0x0($sp)
    .word 0x3C01010F /* lui $at, %hi(D_010F6B80) */
    .word 0x8C236B80 /* lw $v1, %lo(D_010F6B80)($at) */
    .word 0x3C01010F /* lui $at, %hi(D_010F6B84) */
    .word 0x8C226B84 /* lw $v0, %lo(D_010F6B84)($at) */
    .word 0x1062002B /* beq $v1, $v0, .L0019B170 */
    nop
    .word 0x10400029 /* beqz $v0, .L0019B170 */
    nop
    paddub $s0, $zero, $zero
    .word 0x1000000A /* b .L0019B100 */
    nop
    sll $v1, $s0, 3
    la $v0, D_010F6B98
    addu $v0, $v0, $v1
    lbu $v0, 0x0($v0)
    .word 0x14400007 /* bnez $v0, .L0019B110 */
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v0, $s0, 0x7
    .word 0x1440FFF5 /* bnez $v0, .L0019B0DC */
    nop
    nop
    addiu $v0, $zero, 0x7
    .word 0x16020046 /* bne $s0, $v0, .L0019B230 */
    nop
    addiu $a0, $zero, 0x3F3
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    jal func_00287220
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B88) */
    .word 0x8C246B88 /* lw $a0, %lo(D_010F6B88)($at) */
    .word 0x18800006 /* blez $a0, .L0019B158 */
    nop
    paddub $a1, $zero, $zero
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    jal func_00287220
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B84) */
    .word 0x8C226B84 /* lw $v0, %lo(D_010F6B84)($at) */
    .word 0x3C01010F /* lui $at, %hi(D_010F6B80) */
    .word 0xAC226B80 /* sw $v0, %lo(D_010F6B80)($at) */
    .word 0x10000031 /* b .L0019B230 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B88) */
    .word 0x8C226B88 /* lw $v0, %lo(D_010F6B88)($at) */
    .word 0x1040002D /* beqz $v0, .L0019B230 */
    nop
    jal func_00287330
    nop
    andi $v0, $v0, 0xF
    .word 0x14400028 /* bnez $v0, .L0019B230 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B90) */
    .word 0x8C226B90 /* lw $v0, %lo(D_010F6B90)($at) */
    .word 0x14400024 /* bnez $v0, .L0019B230 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B88) */
    .word 0xAC206B88 /* sw $zero, %lo(D_010F6B88)($at) */
    .word 0x3C01010F /* lui $at, %hi(D_010F6B84) */
    .word 0x8C246B84 /* lw $a0, %lo(D_010F6B84)($at) */
    .word 0x1880000C /* blez $a0, .L0019B1E8 */
    nop
    lui $v0, (0x42FE0000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xC4206B94 /* lwc1 $f0, %lo(D_010F6B94)($at) */
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    jal func_00287220
    nop
    paddub $s0, $zero, $zero
    .word 0x10000006 /* b .L0019B208 */
    nop
    addiu $a0, $s0, 0x1
    paddub $a1, $zero, $zero
    jal func_00287670
    nop
    addiu $s0, $s0, 0x1
    slti $v0, $s0, 0x7
    .word 0x1440FFF9 /* bnez $v0, .L0019B1F4 */
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F17B0) */
    .word 0x244417B0 /* addiu $a0, $v0, %lo(D_010F17B0) */
    .word 0x3C02010F /* lui $v0, %hi(D_010F1690) */
    .word 0x24451690 /* addiu $a1, $v0, %lo(D_010F1690) */
    addiu $a2, $zero, 0x120
    jal func_002984B8
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B80) */
    .word 0x8C226B80 /* lw $v0, %lo(D_010F6B80)($at) */
    .word 0x104000BC /* beqz $v0, .L0019B52C */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6B88) */
    .word 0x8C226B88 /* lw $v0, %lo(D_010F6B88)($at) */
    .word 0x144000B8 /* bnez $v0, .L0019B52C */
    nop
    la $v0, D_010F1B80
    .word 0x3C01010F /* lui $at, %hi(D_010F17B0) */
    .word 0xAC2217B0 /* sw $v0, %lo(D_010F17B0)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    .word 0x14400006 /* bnez $v0, .L0019B284 */
    nop
    la $v0, D_010F17C0
    sqc2 $vf0, 0x0($v0)
    .word 0x1000000D /* b .L0019B2B4 */
    nop
    lwc1 $f0, 0x20($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F17C0) */
    .word 0xE42017C0 /* swc1 $f0, %lo(D_010F17C0)($at) */
    lwc1 $f0, 0x24($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F17C4) */
    .word 0xE42017C4 /* swc1 $f0, %lo(D_010F17C4)($at) */
    lwc1 $f0, 0x28($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F17C8) */
    .word 0xE42017C8 /* swc1 $f0, %lo(D_010F17C8)($at) */
    lui $v0, (0x3F800000 >> 16)
    .word 0x3C01010F /* lui $at, %hi(D_010F17CC) */
    .word 0xAC2217CC /* sw $v0, %lo(D_010F17CC)($at) */
    lui $v0, (0x42480000 >> 16)
    .word 0x3C01010F /* lui $at, %hi(D_010F17D0) */
    .word 0xAC2217D0 /* sw $v0, %lo(D_010F17D0)($at) */
    jal func_0019BB40
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F17D4) */
    .word 0xAC2217D4 /* sw $v0, %lo(D_010F17D4)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_01101B84) */
    .word 0x8C231B84 /* lw $v1, %lo(D_01101B84)($at) */
    addiu $a1, $zero, 0xF
    .word 0x14650008 /* bne $v1, $a1, .L0019B300 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101B88) */
    .word 0x8C241B88 /* lw $a0, %lo(D_01101B88)($at) */
    addiu $v1, $zero, 0xB
    .word 0x14830003 /* bne $a0, $v1, .L0019B300 */
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F17D4) */
    .word 0xAC2517D4 /* sw $a1, %lo(D_010F17D4)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_01101B84) */
    .word 0x8C241B84 /* lw $a0, %lo(D_01101B84)($at) */
    addiu $v1, $zero, 0xF
    .word 0x1483000D /* bne $a0, $v1, .L0019B344 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101B88) */
    .word 0x8C241B88 /* lw $a0, %lo(D_01101B88)($at) */
    addiu $v1, $zero, 0x4
    .word 0x10830004 /* beq $a0, $v1, .L0019B334 */
    nop
    addiu $v1, $zero, 0xB
    .word 0x14830005 /* bne $a0, $v1, .L0019B344 */
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F17B0) */
    .word 0x244417B0 /* addiu $a0, $v0, %lo(D_010F17B0) */
    jal func_00207E20
    nop
    paddub $s0, $zero, $zero
    .word 0x10000073 /* b .L0019B518 */
    nop
    paddub $a0, $zero, $zero
    paddub $v1, $zero, $zero
    paddub $a1, $zero, $zero
    .word 0x10000030 /* b .L0019B420 */
    nop
    sll $a2, $a1, 3
    subu $a2, $a2, $a1
    sll $a3, $a2, 2
    la $a2, D_010F17DC
    addu $a2, $a2, $a3
    addu $a2, $s0, $a2
    lb $t1, 0x0($a2)
    sll $a3, $v1, 2
    la $a2, D_002E1ED0
    addu $a2, $a2, $a3
    lw $t0, 0x0($a2)
    sll $a3, $t1, 2
    la $a2, D_002E1ED0
    addu $a2, $a2, $a3
    lw $a2, 0x0($a2)
    slt $at, $t0, $a2
    .word 0x10200003 /* beqz $at, .L0019B3C0 */
    nop
    paddub $v1, $t1, $zero
    nop
    sll $a2, $a1, 3
    subu $a2, $a2, $a1
    sll $a3, $a2, 2
    la $a2, D_010F17E3
    addu $a2, $a2, $a3
    addu $a2, $s0, $a2
    lb $t1, 0x0($a2)
    sll $a3, $a0, 2
    la $a2, D_002E1ED0
    addu $a2, $a2, $a3
    lw $t0, 0x0($a2)
    sll $a3, $t1, 2
    la $a2, D_002E1ED0
    addu $a2, $a2, $a3
    lw $a2, 0x0($a2)
    slt $at, $t0, $a2
    .word 0x10200002 /* beqz $at, .L0019B418 */
    nop
    paddub $a0, $t1, $zero
    addiu $a1, $a1, 0x1
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F17D8) */
    .word 0x8C2617D8 /* lw $a2, %lo(D_010F17D8)($at) */
    slt $a2, $a1, $a2
    .word 0x14C0FFCD /* bnez $a2, .L0019B364 */
    nop
    .word 0x1060000A /* beqz $v1, .L0019B460 */
    nop
    paddub $a1, $zero, $zero
    .word 0x10600005 /* beqz $v1, .L0019B458 */
    nop
    .word 0x10800003 /* beqz $a0, .L0019B458 */
    nop
    addiu $a1, $zero, 0x1
    nop
    .word 0x14A00001 /* bnez $a1, .L0019B460 */
    nop
    .word 0x1460000F /* bnez $v1, .L0019B4A0 */
    nop
    sll $a1, $s0, 3
    la $v1, D_010F6B98
    addu $v1, $v1, $a1
    lbu $v1, 0x0($v1)
    .word 0x10600024 /* beqz $v1, .L0019B510 */
    nop
    addiu $a0, $zero, 0x3
    la $v1, D_010F6B98
    addu $v1, $v1, $a1
    sb $a0, 0x0($v1)
    .word 0x1000001D /* b .L0019B510 */
    nop
    sll $a2, $s0, 3
    la $a1, D_010F6B98
    addu $a1, $a1, $a2
    lbu $a1, 0x0($a1)
    .word 0x10A00008 /* beqz $a1, .L0019B4D8 */
    nop
    la $a1, D_010F6B98
    addu $a1, $a1, $a2
    lbu $a2, 0x0($a1)
    addiu $a1, $zero, 0x3
    .word 0x14C5000F /* bne $a2, $a1, .L0019B510 */
    nop
    addiu $a3, $zero, 0x1
    sll $a2, $s0, 3
    la $a1, D_010F6B98
    addu $a1, $a1, $a2
    sb $a3, 0x0($a1)
    .word 0x3C05010F /* lui $a1, %hi(D_010F6B98 + 0x1) */
    .word 0x24A56B99 /* addiu $a1, $a1, %lo(D_010F6B98 + 0x1) */
    addu $a1, $a1, $a2
    sb $v1, 0x0($a1)
    .word 0x3C03010F /* lui $v1, %hi(D_010F6B98 + 0x2) */
    .word 0x24636B9A /* addiu $v1, $v1, %lo(D_010F6B98 + 0x2) */
    addu $v1, $v1, $a2
    sb $a0, 0x0($v1)
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x7
    .word 0x1460FF8C /* bnez $v1, .L0019B350 */
    nop
    .word 0x1000002F /* b .L0019B5E4 */
    nop
    la $v0, D_010F1B80
    .word 0x3C01010F /* lui $at, %hi(D_010F1690) */
    .word 0xAC221690 /* sw $v0, %lo(D_010F1690)($at) */
    .word 0x3C010040 /* lui $at, %hi(D_003FF780) */
    .word 0x8C22F780 /* lw $v0, %lo(D_003FF780)($at) */
    .word 0x14400006 /* bnez $v0, .L0019B560 */
    nop
    la $v0, D_010F16A0
    sqc2 $vf0, 0x0($v0)
    .word 0x1000000D /* b .L0019B590 */
    nop
    lwc1 $f0, 0x20($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F16A0) */
    .word 0xE42016A0 /* swc1 $f0, %lo(D_010F16A0)($at) */
    lwc1 $f0, 0x24($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F16A4) */
    .word 0xE42016A4 /* swc1 $f0, %lo(D_010F16A4)($at) */
    lwc1 $f0, 0x28($v0)
    .word 0x3C01010F /* lui $at, %hi(D_010F16A8) */
    .word 0xE42016A8 /* swc1 $f0, %lo(D_010F16A8)($at) */
    lui $v0, (0x3F800000 >> 16)
    .word 0x3C01010F /* lui $at, %hi(D_010F16AC) */
    .word 0xAC2216AC /* sw $v0, %lo(D_010F16AC)($at) */
    lui $v0, (0x42480000 >> 16)
    .word 0x3C01010F /* lui $at, %hi(D_010F16B0) */
    .word 0xAC2216B0 /* sw $v0, %lo(D_010F16B0)($at) */
    jal func_0019BB40
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F16B4) */
    .word 0xAC2216B4 /* sw $v0, %lo(D_010F16B4)($at) */
    .word 0x3C010110 /* lui $at, %hi(D_01101B84) */
    .word 0x8C241B84 /* lw $a0, %lo(D_01101B84)($at) */
    addiu $v1, $zero, 0xF
    .word 0x1483000A /* bne $a0, $v1, .L0019B5E4 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101B88) */
    .word 0x8C241B88 /* lw $a0, %lo(D_01101B88)($at) */
    addiu $v1, $zero, 0x4
    .word 0x14830005 /* bne $a0, $v1, .L0019B5E4 */
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F1690) */
    .word 0x24441690 /* addiu $a0, $v0, %lo(D_010F1690) */
    jal func_00207E20
    nop
    paddub $s0, $zero, $zero
    .word 0x1000009B /* b .L0019B858 */
    nop
    sll $v1, $s0, 3
    la $a0, D_010F6B98
    addu $a0, $a0, $v1
    lbu $a1, 0x0($a0)
    addiu $a0, $zero, 0x1
    .word 0x14A40048 /* bne $a1, $a0, .L0019B72C */
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F6B98 + 0x1) */
    .word 0x24426B99 /* addiu $v0, $v0, %lo(D_010F6B98 + 0x1) */
    addu $v0, $v0, $v1
    lbu $a0, 0x0($v0)
    addiu $v0, $zero, 0x4
    .word 0x14820008 /* bne $a0, $v0, .L0019B648 */
    nop
    lui $a0, (0x3F800000 >> 16)
    la $v0, D_010F6B9C
    addu $v0, $v0, $v1
    sw $a0, 0x0($v0)
    .word 0x10000015 /* b .L0019B698 */
    nop
    jal func_00206960
    nop
    sll $a0, $s0, 3
    .word 0x3C02010F /* lui $v0, %hi(D_010F6B98 + 0x1) */
    .word 0x24426B99 /* addiu $v0, $v0, %lo(D_010F6B98 + 0x1) */
    addu $v0, $v0, $a0
    lbu $v0, 0x0($v0)
    sll $v1, $v0, 2
    la $v0, D_002E1EF0
    addu $v0, $v0, $v1
    lwc1 $f1, 0x0($v0)
    div.s $f1, $f0, $f1
    la $v0, D_010F6B9C
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x0($v0)
    nop
    sll $a1, $s0, 3
    la $v0, D_010F6B9C
    addu $v0, $v0, $a1
    lwc1 $f1, 0x0($v0)
    lui $a0, (0x3F800000 >> 16)
    mtc1 $a0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4501000B /* bc1t .L0019B6F0 */
    nop
    addiu $v1, $zero, 0x2
    la $v0, D_010F6B98
    addu $v0, $v0, $a1
    sb $v1, 0x0($v0)
    la $v0, D_010F6B9C
    addu $v0, $v0, $a1
    sw $a0, 0x0($v0)
    nop
    sll $v1, $s0, 3
    la $v0, D_010F6B9C
    addu $v1, $v0, $v1
    lui $v0, (0x42FE0000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    addiu $a0, $s0, 0x1
    jal func_00287670
    nop
    .word 0x1000004A /* b .L0019B850 */
    nop
    la $a0, D_010F6B98
    addu $a0, $a0, $v1
    lbu $a1, 0x0($a0)
    addiu $a0, $zero, 0x3
    .word 0x14A40043 /* bne $a1, $a0, .L0019B850 */
    nop
    .word 0x3C02010F /* lui $v0, %hi(D_010F6B98 + 0x2) */
    .word 0x24426B9A /* addiu $v0, $v0, %lo(D_010F6B98 + 0x2) */
    addu $v0, $v0, $v1
    lbu $a0, 0x0($v0)
    addiu $v0, $zero, 0x4
    .word 0x14820007 /* bne $a0, $v0, .L0019B77C */
    nop
    la $v0, D_010F6B9C
    addu $v0, $v0, $v1
    sw $zero, 0x0($v0)
    .word 0x10000014 /* b .L0019B7C8 */
    nop
    jal func_00206960
    nop
    sll $a0, $s0, 3
    .word 0x3C02010F /* lui $v0, %hi(D_010F6B98 + 0x2) */
    .word 0x24426B9A /* addiu $v0, $v0, %lo(D_010F6B98 + 0x2) */
    addu $v0, $v0, $a0
    lbu $v0, 0x0($v0)
    sll $v1, $v0, 2
    la $v0, D_002E1EF0
    addu $v0, $v0, $v1
    lwc1 $f1, 0x0($v0)
    div.s $f1, $f0, $f1
    la $v0, D_010F6B9C
    addu $v0, $v0, $a0
    lwc1 $f0, 0x0($v0)
    sub.s $f0, $f0, $f1
    swc1 $f0, 0x0($v0)
    sll $v1, $s0, 3
    la $v0, D_010F6B9C
    addu $v0, $v0, $v1
    lwc1 $f1, 0x0($v0)
    mtc1 $zero, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x4500000A /* bc1f .L0019B818 */
    nop
    la $v0, D_010F6B98
    addu $v0, $v0, $v1
    sb $zero, 0x0($v0)
    la $v0, D_010F6B9C
    addu $v0, $v0, $v1
    sw $zero, 0x0($v0)
    nop
    sll $v1, $s0, 3
    la $v0, D_010F6B9C
    addu $v1, $v0, $v1
    lui $v0, (0x42FE0000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($v1)
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    addiu $a0, $s0, 0x1
    jal func_00287670
    nop
    nop
    addiu $s0, $s0, 0x1
    nop
    slti $v1, $s0, 0x7
    .word 0x1460FF64 /* bnez $v1, .L0019B5F0 */
    nop
    .word 0x3C010110 /* lui $at, %hi(D_01101B88) */
    .word 0x8C241B88 /* lw $a0, %lo(D_01101B88)($at) */
    addiu $v1, $zero, 0xF
    .word 0x10830016 /* beq $a0, $v1, .L0019B8CC */
    nop
    addiu $v1, $zero, 0x9
    .word 0x1083000F /* beq $a0, $v1, .L0019B8BC */
    nop
    addiu $v1, $zero, 0x8
    .word 0x1083000C /* beq $a0, $v1, .L0019B8BC */
    nop
    addiu $v1, $zero, 0x7
    .word 0x10830009 /* beq $a0, $v1, .L0019B8BC */
    nop
    addiu $v1, $zero, 0x6
    .word 0x10830006 /* beq $a0, $v1, .L0019B8BC */
    nop
    addiu $v1, $zero, 0x5
    .word 0x10830003 /* beq $a0, $v1, .L0019B8BC */
    nop
    .word 0x10000005 /* b .L0019B8CC */
    nop
    lui $v1, (0x3F000000 >> 16)
    mtc1 $v1, $f20
    .word 0x1000005A /* b .L0019BA30 */
    nop
    jal func_001BDA30
    nop
    addiu $v1, $zero, 0x61
    .word 0x10430053 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x50
    .word 0x10430050 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x3E
    .word 0x1043004D /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x3D
    .word 0x1043004A /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x3C
    .word 0x10430047 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x3B
    .word 0x10430044 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x3A
    .word 0x10430041 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x39
    .word 0x1043003E /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x37
    .word 0x1043003B /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x36
    .word 0x10430038 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x35
    .word 0x10430035 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x38
    .word 0x10430032 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x32
    .word 0x1043002F /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x31
    .word 0x1043002C /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x29
    .word 0x10430029 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x28
    .word 0x10430026 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x27
    .word 0x10430023 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x26
    .word 0x10430020 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x16
    .word 0x1043001D /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x15
    .word 0x1043001A /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0xE
    .word 0x10430017 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x12
    .word 0x10430014 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x10
    .word 0x10430011 /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x1043000E /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x1043000B /* beq $v0, $v1, .L0019BA28 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10430008 /* beq $v0, $v1, .L0019BA28 */
    nop
    .word 0x10400006 /* beqz $v0, .L0019BA28 */
    nop
    lui $v1, (0x3F333333 >> 16)
    ori $v1, $v1, (0x3F333333 & 0xFFFF)
    mtc1 $v1, $f20
    .word 0x10000003 /* b .L0019BA30 */
    nop
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f20
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xC4206B94 /* lwc1 $f0, %lo(D_010F6B94)($at) */
    c.le.s $f0, $f20
    nop
    .word 0x4501001B /* bc1t .L0019BAB0 */
    nop
    jal func_00206960
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f1, $f0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xC4206B94 /* lwc1 $f0, %lo(D_010F6B94)($at) */
    sub.s $f0, $f0, $f1
    max.s $f0, $f0, $f20
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xE4206B94 /* swc1 $f0, %lo(D_010F6B94)($at) */
    lui $v0, (0x42FE0000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xC4206B94 /* lwc1 $f0, %lo(D_010F6B94)($at) */
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    addiu $a0, $zero, 0x3FC
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    jal func_00287220
    nop
    .word 0x1000001D /* b .L0019BB20 */
    nop
    c.lt.s $f0, $f20
    nop
    .word 0x45000019 /* bc1f .L0019BB20 */
    nop
    jal func_00206960
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    div.s $f1, $f0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xC4206B94 /* lwc1 $f0, %lo(D_010F6B94)($at) */
    add.s $f0, $f0, $f1
    min.s $f0, $f0, $f20
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xE4206B94 /* swc1 $f0, %lo(D_010F6B94)($at) */
    lui $v0, (0x42FE0000 >> 16)
    mtc1 $v0, $f1
    .word 0x3C01010F /* lui $at, %hi(D_010F6B94) */
    .word 0xC4206B94 /* lwc1 $f0, %lo(D_010F6B94)($at) */
    mul.s $f0, $f1, $f0
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    mfc1 $a1, $f0
    addiu $a0, $zero, 0x3FC
    paddub $a2, $zero, $zero
    paddub $a3, $zero, $zero
    jal func_00287220
    nop
    lq $ra, 0x20($sp)
    lq $s0, 0x10($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
