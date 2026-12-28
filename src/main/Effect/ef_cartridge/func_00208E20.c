/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* EFCTSetDischargeCartridgeEddie (src/Effect/ef_cartridge.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRandF(void);
void shTSKSetTask(void);
void vwVectorToAngle(void);
void vwRotMatrixYXZ(void);
void shGetFPS(void);
void func_002C1C60(void);
asm void EFCTSetDischargeCartridgeEddie(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $zero, $zero
    .word V2001(0x10000086, 0x10000084) /* b .L00209058 */
    nop
#ifndef VERSION_2001
    .word 0x3C020021 /* lui $v0, %hi(EFCTCartridgeDischarge) */
    .word 0x24449080 /* addiu $a0, $v0, %lo(EFCTCartridgeDischarge) */
#elif defined(VERSION_PAL)
    .word 0x3C020023 /* lui %hi(D_00209080) */
    .word 0x24441160 /* addiu %lo(D_00209080) */
#else
    .word 0x3C020023 /* lui %hi(D_00209080) */
    .word 0x2444FB10 /* addiu %lo(D_00209080) */
#endif
    addiu $a1, $zero, 0x4
    jal shTSKSetTask
    nop
    paddub $s0, $v0, $zero
    .word V2001(0x1200007C, 0x1200007A) /* beqz $s0, .L00209050 */
    nop
    addiu $v0, $zero, 0x9
    sw $v0, 0x10($s0)
    sw $zero, 0xC($s0)
#ifndef VERSION_2001
    addiu $v0, $s0, 0x40
#endif
    lq $t7, 0x0($s2)
#ifndef VERSION_2001
    sq $t7, 0x0($v0)
#else
    sq $t7, 0x40($s0)
#endif
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40A00000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f1, $f1, $f0
    lwc1 $f0, 0x44($s0)
    add.s $f0, $f0, $f1
    swc1 $f0, 0x44($s0)
    addiu $a0, $sp, 0x40
    addiu $a1, $sp, 0x90
    jal vwVectorToAngle
    nop
#ifndef VERSION_2001
    addiu $v1, $s0, 0x60
#endif
    addiu $v0, $sp, 0x40
    lq $t7, 0x0($v0)
#ifndef VERSION_2001
    sq $t7, 0x0($v1)
#else
    sq $t7, 0x60($s0)
#endif
    jal shRandF
    nop
    lui $v0, (0xC111361E >> 16)
    ori $v0, $v0, (0xC111361E & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($s0)
    sw $zero, 0x74($s0)
    jal shRandF
    nop
    lui $v0, (0x40EA927F >> 16)
    ori $v0, $v0, (0x40EA927F & 0xFFFF)
    mtc1 $v0, $f1
    nop
    add.s $f0, $f1, $f0
    swc1 $f0, 0x78($s0)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x7C($s0)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    nop
    swc1 $f0, 0xA0($sp)
    sw $zero, 0xA4($sp)
    jal shRandF
    nop
    lui $v0, (0x3F000000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f1, $f0, $f1
    lui $v0, (0x43FA0000 >> 16)
    mtc1 $v0, $f0
    nop
    mul.s $f1, $f0, $f1
    lui $v0, (0x40400000 >> 16)
    mtc1 $v0, $f0
    nop
    div.s $f0, $f1, $f0
    swc1 $f0, 0xA8($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xAC($sp)
    addiu $a1, $sp, 0x50
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $sp, 0x40
    jal vwRotMatrixYXZ
    nop
    addiu $a0, $s0, 0x50
    addiu $v1, $sp, 0x50
    addiu $v0, $sp, 0xA0
    lqc2 $vf4, 0x0($v0)
    lqc2 $vf5, 0x0($v1)
    lqc2 $vf6, 0x10($v1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($v1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    lqc2 $vf6, 0x30($v1)
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf6, $vf4w
    sqc2 $vf4, 0x0($a0)
    jal shGetFPS
    nop
    lui $v0, (0x40000000 >> 16)
    mtc1 $v0, $f1
    nop
    mul.s $f12, $f1, $f0
    jal func_002C1C60
    nop
    sw $v0, 0x84($s0)
    addiu $v1, $zero, 0x1
    sw $v1, 0x88($s0)
    sw $v1, 0x80($s0)
    sw $zero, 0x8C($s0)
    addiu $s1, $s1, 0x1
    nop
    slti $v1, $s1, 0x6
    .word V2001(0x1460FF79, 0x1460FF7B) /* bnez $v1, .L00208E44 */
    nop
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
