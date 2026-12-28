/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* fog_view_screen_fog (src/Fog/fog.c, beta debug symbols, gap) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_005BA2D0[];
extern char D_005BA310[];
extern char D_005BA370[];
void spkSetOTPacketS(void);
asm void fog_view_screen_fog(void) {
    addiu $sp, $sp, -16
    sq $ra, 0x0($sp)
    lui $v0, (0x70003FE0 >> 16)
    ori $a1, $v0, (0x70003FF0 & 0xFFFF)
    ori $a0, $v0, (0x70003FE0 & 0xFFFF)
    .word 0x3C02005C /* lui $v0, %hi(D_005BA320) */
    .word 0x2443A320 /* addiu $v1, $v0, %lo(D_005BA320) */
    la $v0, D_005BA310
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($v0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lui $v0, (0x3DCCCCCD >> 16)
    ori $v0, $v0, (0x3DCCCCCD & 0xFFFF)
    mtc1 $v0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3D4) */
    .word 0xC420A3D4 /* lwc1 $f0, %lo(D_005BA3D4)($at) */
    div.s $f0, $f1, $f0
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($a0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    lui $v0, (0x3BA3D70A >> 16)
    ori $v0, $v0, (0x3BA3D70A & 0xFFFF)
    mtc1 $v0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3AC) */
    .word 0xC420A3AC /* lwc1 $f0, %lo(D_005BA3AC)($at) */
    mul.s $f0, $f1, $f0
    la $v0, D_005BA370
    mfc1 $t7, $f0
    lqc2 $vf4, 0x0($v0)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a1)
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a1)
    la $v0, D_005BA2D0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v0)
    lqc2 $vf6, 0x10($v0)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v0)
    vmadday.xyzw $ACC, $vf6, $vf4y
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf0, $vf4w
    sqc2 $vf4, 0x0($a1)
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C0) */
    .word 0xC422A3C0 /* lwc1 $f2, %lo(D_005BA3C0)($at) */
    lui $v0, (0x3E800000 >> 16)
    mtc1 $v0, $f1
    lwc1 $f0, 0x0($a1)
    mul.s $f0, $f1, $f0
    sub.s $f2, $f2, $f0
    lwc1 $f0, 0x4($a1)
    mul.s $f1, $f1, $f0
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C4) */
    .word 0xC420A3C4 /* lwc1 $f0, %lo(D_005BA3C4)($at) */
    sub.s $f1, $f0, $f1
    mfc1 $v0, $f2
    addi $t7, $zero, 0x1
    slt $v0, $v0, $zero
    .word 0x46001024 /* .word 0x46001024 # cvt.w.s $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    movz $t7, $zero, $v0
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    sub $v0, $v0, $t7
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
    sub.s $f2, $f2, $f0
    mfc1 $v0, $f1
    addi $t7, $zero, 0x1
    slt $v0, $v0, $zero
    .word 0x46000824 /* .word 0x46000824 # cvt.w.s $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    movz $t7, $zero, $v0
    mfc1 $v0, $f0
#ifdef VERSION_2001
    nop
#endif
    sub $v0, $v0, $t7
    mtc1 $v0, $f0
    nop
    cvt.s.w $f0, $f0
    sub.s $f1, $f1, $f0
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C0) */
    .word 0xE422A3C0 /* swc1 $f2, %lo(D_005BA3C0)($at) */
    .word 0x3C01005C /* lui $at, %hi(D_005BA3C4) */
    .word 0xE421A3C4 /* swc1 $f1, %lo(D_005BA3C4)($at) */
    lui $v0, (0x3E000000 >> 16)
    mtc1 $v0, $f0
    nop
    sub.s $f4, $f2, $f0
    sub.s $f3, $f1, $f0
    add.s $f2, $f0, $f2
    add.s $f0, $f0, $f1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3FC) */
    .word 0x8C22A3FC /* lw $v0, %lo(D_005BA3FC)($at) */
    srl $v1, $v0, 24
    .word 0x3C01005C /* lui $at, %hi(D_005BA3EE) */
    .word 0x8422A3EE /* lh $v0, %lo(D_005BA3EE)($at) */
    mult $v0, $v1, $v0
    srl $a0, $v0, 9
    .word 0x14800002 /* bnez $a0, .L0017243C */
    nop
    addiu $a0, $zero, 0x1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3F8) */
    .word 0x9422A3F8 /* lhu $v0, %lo(D_005BA3F8)($at) */
    andi $v0, $v0, 0x400
    .word 0x10400002 /* beqz $v0, .L00172454 */
    nop
    sll $a0, $a0, 1
    .word 0x3C01005C /* lui $at, %hi(D_005BA3FC) */
    .word 0x8C22A3FC /* lw $v0, %lo(D_005BA3FC)($at) */
    dsll32 $v1, $v0, 8
    dsrl32 $v1, $v1, 8
    sll $v0, $a0, 24
    .word 0x00621025 /* or $v0, $v1, $v0 */
    dsll32 $v1, $v0, 0
    dsrl32 $v1, $v1, 0
    lui $v0, (0x3F800000 >> 16)
    dsll32 $v0, $v0, 0
    .word 0x00621825 /* or $v1, $v1, $v0 */
    .word 0x3C01005A /* lui $at, %hi(D_005A4584) */
    .word 0x8C224584 /* lw $v0, %lo(D_005A4584)($at) */
    sd $v1, 0x18($v0)
    .word 0x3C01005A /* lui $at, %hi(D_005A4584) */
    .word 0x8C224584 /* lw $v0, %lo(D_005A4584)($at) */
    daddiu $t0, $zero, 0x20
    addu $t0, $t0, $v0
    swc1 $f4, 0x0($t0)
    swc1 $f3, 0x4($t0)
    .word 0x3C01005A /* lui $at, %hi(D_005A4584) */
    .word 0x8C224584 /* lw $v0, %lo(D_005A4584)($at) */
    daddiu $t0, $zero, 0x30
    addu $t0, $t0, $v0
    swc1 $f2, 0x0($t0)
    swc1 $f0, 0x4($t0)
    .word 0x3C01005A /* lui $at, %hi(D_005A4584) */
    .word 0x8C244584 /* lw $a0, %lo(D_005A4584)($at) */
    addiu $a1, $zero, -1
    addiu $a2, $zero, 0x1
    jal spkSetOTPacketS
    nop
    lq $ra, 0x0($sp)
    addiu $sp, $sp, 0x10
    jr $ra
    nop
}
