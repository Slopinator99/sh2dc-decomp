/* fog_set_stay (src/Fog/fog.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
extern char D_005BA340[];
asm void fog_set_stay(void) {
    lui $v1, (0x70000800 >> 16)
    ori $t0, $v1, (0x70003FF0 & 0xFFFF)
    ori $a1, $v1, (0x70000800 & 0xFFFF)
    .word 0x3C03005C /* lui $v1, %hi(D_005BA390) */
    .word 0x2464A390 /* addiu $a0, $v1, %lo(D_005BA390) */
    la $v1, D_005BA340
    lqc2 $vf4, 0x0($a0)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($t0)
    lui $v1, (0x40800000 >> 16)
    mtc1 $v1, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C8) */
    .word 0xC420A3C8 /* lwc1 $f0, %lo(D_005BA3C8)($at) */
    div.s $f0, $f1, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($t0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($t0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F2) */
    .word 0x8024A3F2 /* lb $a0, %lo(D_005BA3F2)($at) */
    .word 0x10800009 /* beqz $a0, .L00170FC4 */
    nop
    addiu $v1, $zero, 0x1
    sllv $v1, $v1, $a0
    mtc1 $v1, $f0
    nop
    cvt.s.w $f1, $f0
    lwc1 $f0, 0x4($t0)
    mul.s $f0, $f0, $f1
    swc1 $f0, 0x4($t0)
    lwc1 $f0, 0x0($t0)
    lui $v1, (0x3F000000 >> 16)
    mtc1 $v1, $f1
    nop
    sub.s $f0, $f0, $f1
    mfc1 $v1, $f0
    addi $t7, $zero, 0x1
    slt $v1, $v1, $zero
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    movz $t7, $zero, $v1
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    sub $v1, $v1, $t7
    andi $a2, $v1, 0x7
    lwc1 $f0, 0x4($t0)
    sub.s $f0, $f0, $f1
    mfc1 $v1, $f0
    addi $t7, $zero, 0x1
    slt $v1, $v1, $zero
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    movz $t7, $zero, $v1
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    sub $v1, $v1, $t7
    andi $a3, $v1, 0x7
    lwc1 $f0, 0x8($t0)
    sub.s $f0, $f0, $f1
    mfc1 $v1, $f0
    addi $t7, $zero, 0x1
    slt $v1, $v1, $zero
    .word 0x46000024 /* .word 0x46000024 # cvt.w.s $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    movz $t7, $zero, $v1
    mfc1 $v1, $f0
#ifdef VERSION_2001
    nop
#endif
    sub $v1, $v1, $t7
    andi $t0, $v1, 0x7
    paddub $t2, $zero, $zero
    .word V2001(0x10000028, 0x10000027) /* b .L001710F0 */
    nop
    andi $v1, $t2, 0x1
    addu $a0, $a2, $v1
    sra $v1, $t2, 1
    andi $v1, $v1, 0x1
    addu $t1, $a3, $v1
    sra $v1, $t2, 2
    addu $v1, $t0, $v1
    .word V2001(0x0480001D, 0x0480001C) /* bltz $a0, .L001710E8 */
    nop
    .word V2001(0x0520001B, 0x0520001A) /* bltz $t1, .L001710E8 */
    nop
    .word V2001(0x04600019, 0x04600018) /* bltz $v1, .L001710E8 */
    nop
    slti $at, $a0, 0x8
    .word V2001(0x10200016, 0x10200015) /* beqz $at, .L001710E8 */
    nop
    slti $at, $t1, 0x8
    .word V2001(0x10200013, 0x10200012) /* beqz $at, .L001710E8 */
    nop
    slti $at, $v1, 0x8
    .word V2001(0x10200010, 0x1020000F) /* beqz $at, .L001710E8 */
    nop
    sll $a0, $t0, 6
    sll $v1, $a3, 3
    or $v1, $a2, $v1
    or $v1, $a0, $v1
    sll $v1, $v1, 2
    addu $a0, $a1, $v1
    lwc1 $f1, 0x0($a0)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3E4) */
    .word 0x8423A3E4 /* lh $v1, %lo(D_005BA3E4)($at) */
    mtc1 $v1, $f0
    nop
    cvt.s.w $f0, $f0
    sub.s $f0, $f1, $f0
    swc1 $f0, 0x0($a0)
#ifndef VERSION_2001
    nop
#endif
    addiu $t2, $t2, 0x1
    nop
    slti $v1, $t2, 0x8
    .word V2001(0x1460FFD7, 0x1460FFD8) /* bnez $v1, .L00171054 */
    nop
    jr $ra
    nop
}
