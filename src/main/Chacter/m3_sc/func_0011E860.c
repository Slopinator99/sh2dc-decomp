/* UpdateMatrix (src/Chacter/m3_sc.c, beta debug symbols, fill) */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRotMatrixX(void);
void shRotMatrixY(void);
void shRotMatrixZ(void);
void func_002BE0A0(void);
void func_002BE148(void);
asm void UpdateMatrix(void) {
    addiu $sp, $sp, -144
    sq $ra, 0x30($sp)
    sq $s2, 0x20($sp)
    sq $s1, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s2, $a0, $zero
    paddub $s1, $a1, $zero
    paddub $s0, $a2, $zero
    lw $v1, 0x4($a0)
    andi $v0, $v1, 0x80
    .word 0x10400015 /* beqz $v0, .L0011E8E0 */
    nop
    lwc1 $f0, 0x0($s1)
    swc1 $f0, 0x80($sp)
    sw $zero, 0x84($sp)
    lwc1 $f0, 0x8($s1)
    swc1 $f0, 0x88($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0x8C($sp)
    addiu $a0, $s2, 0x60
#ifndef VERSION_2001
    .word 0x3C02002D /* lui $v0, %hi(kt_unit_matrix) */
    .word 0x24450990 /* addiu $a1, $v0, %lo(kt_unit_matrix) */
#elif defined(VERSION_PAL)
    .word 0x3C02002C /* lui %hi(D_002D0990) */
    .word 0x24455A10 /* addiu %lo(D_002D0990) */
#else
    .word 0x3C02002C /* lui %hi(D_002D0990) */
    .word 0x24453B10 /* addiu %lo(D_002D0990) */
#endif
    addiu $a2, $sp, 0x80
    jal func_002BE148
    nop
    addiu $a0, $s2, 0x60
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x4($s1)
    jal func_002BE0A0
    nop
    .word 0x10000025 /* b .L0011E970 */
    nop
    lui $v0, (0x100000 >> 16)
    and $v0, $v1, $v0
    .word 0x1040001B /* beqz $v0, .L0011E958 */
    nop
    addiu $a1, $sp, 0x40
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $s2, 0x60
    lwc1 $f12, 0x4($s1)
    jal shRotMatrixY
    nop
    addiu $a0, $s2, 0x60
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x8($s1)
    jal shRotMatrixZ
    nop
    addiu $a0, $s2, 0x60
    paddub $a1, $a0, $zero
    lwc1 $f12, 0x0($s1)
    jal shRotMatrixX
    nop
    .word 0x10000007 /* b .L0011E970 */
    nop
    addiu $a0, $s2, 0x60
#ifndef VERSION_2001
    .word 0x3C02002D /* lui $v0, %hi(kt_unit_matrix) */
    .word 0x24450990 /* addiu $a1, $v0, %lo(kt_unit_matrix) */
#elif defined(VERSION_PAL)
    .word 0x3C02002C /* lui %hi(D_002D0990) */
    .word 0x24455A10 /* addiu %lo(D_002D0990) */
#else
    .word 0x3C02002C /* lui %hi(D_002D0990) */
    .word 0x24453B10 /* addiu %lo(D_002D0990) */
#endif
    paddub $a2, $s1, $zero
    jal func_002BE148
    nop
    lwc1 $f0, 0x0($s0)
    swc1 $f0, 0x90($s2)
    lwc1 $f0, 0x4($s0)
    swc1 $f0, 0x94($s2)
    lwc1 $f0, 0x8($s0)
    swc1 $f0, 0x98($s2)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x9C($s2)
    lq $ra, 0x30($sp)
    lq $s2, 0x20($sp)
    lq $s1, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x90
    jr $ra
    nop
}
