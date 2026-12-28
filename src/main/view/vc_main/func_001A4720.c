/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* vcSetDataToVwSystem (src/view/vc_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shMulMatrix(void);
void vcCamMatNoise(void);
void vwRotMatrixYXZ(void);
void vwSetViewInfoDirectMatrix(void);
void shGetDT(void);
asm void vcSetDataToVwSystem(void) {
    addiu $sp, $sp, -176
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    andi $v1, $a1, 0xFF
    addiu $v0, $zero, 0x3
    .word 0x10620007 /* beq $v1, $v0, .L001A4758 */
    nop
    paddub $a0, $zero, $zero
    addiu $a1, $s0, 0xF0
    jal vwSetViewInfoDirectMatrix
    nop
    .word 0x10000091 /* b .L001A4998 */
    nop
    jal shGetDT
    nop
    .word 0x3C01010F /* lui $at, %hi(D_010F6DC0) */
    .word 0xC4216DC0 /* lwc1 $f1, %lo(D_010F6DC0)($at) */
    add.s $f0, $f1, $f0
    .word 0x3C01010F /* lui $at, %hi(D_010F6DC0) */
    .word 0xE4206DC0 /* swc1 $f0, %lo(D_010F6DC0)($at) */
    lui $v0, (0x3B64C388 >> 16)
    ori $v0, $v0, (0x3B64C388 & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x3FB2B8C2 >> 16)
    ori $v0, $v0, (0x3FB2B8C2 & 0xFFFF)
    mtc1 $v0, $f14
    lui $v0, (0x401C61AA >> 16)
    ori $v0, $v0, (0x401C61AA & 0xFFFF)
    mtc1 $v0, $f13
    jal vcCamMatNoise
    nop
    swc1 $f0, 0xA0($sp)
    lui $v0, (0x3F32B8C2 >> 16)
    ori $v0, $v0, (0x3F32B8C2 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0xBFB2B8C2 >> 16)
    ori $v0, $v0, (0xBFB2B8C2 & 0xFFFF)
    mtc1 $v0, $f14
    lui $v0, (0x3B0EFA35 >> 16)
    ori $v0, $v0, (0x3B0EFA35 & 0xFFFF)
    mtc1 $v0, $f12
    jal vcCamMatNoise
    nop
    swc1 $f0, 0xA4($sp)
    sw $zero, 0xA8($sp)
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xAC($sp)
    addiu $a1, $sp, 0x60
    vsub.xyzw $vf5, $vf0, $vf0
    vsub.xyzw $vf6, $vf0, $vf0
    vmr32.xyzw $vf4, $vf0
    vaddw.y $vf5, $vf0, $vf0w
    vaddw.x $vf6, $vf0, $vf0w
    sqc2 $vf0, 0x30($a1)
    sqc2 $vf4, 0x20($a1)
    sqc2 $vf5, 0x10($a1)
    sqc2 $vf6, 0x0($a1)
    addiu $a0, $sp, 0xA0
    jal vwRotMatrixYXZ
    nop
    lui $v0, (0xBEB2B8C2 >> 16)
    ori $v0, $v0, (0xBEB2B8C2 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x3B83126F >> 16)
    ori $v0, $v0, (0x3B83126F & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0x40490FDB >> 16)
    ori $v0, $v0, (0x40490FDB & 0xFFFF)
    mtc1 $v0, $f14
    jal vcCamMatNoise
    nop
    lwc1 $f1, 0x60($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x60($sp)
    lui $v0, (0x3B83126F >> 16)
    ori $v0, $v0, (0x3B83126F & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0xBFB2B8C2 >> 16)
    ori $v0, $v0, (0xBFB2B8C2 & 0xFFFF)
    mtc1 $v0, $f14
    lui $v0, (0xC0060A92 >> 16)
    ori $v0, $v0, (0xC0060A92 & 0xFFFF)
    mtc1 $v0, $f13
    jal vcCamMatNoise
    nop
    lwc1 $f1, 0x70($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x70($sp)
    lui $v0, (0x3B83126F >> 16)
    ori $v0, $v0, (0x3B83126F & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0xC0060A92 >> 16)
    ori $v0, $v0, (0xC0060A92 & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0x3FB2B8C2 >> 16)
    ori $v0, $v0, (0x3FB2B8C2 & 0xFFFF)
    mtc1 $v0, $f14
    jal vcCamMatNoise
    nop
    lwc1 $f1, 0x80($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x80($sp)
#ifndef VERSION_2001
    lui $v0, (0x401C61AA >> 16)
#else
    lui $v0, 0x3B83
#endif
    ori $v0, $v0, (V2001(0x401C61AA, 0x126F) & 0xFFFF)
#ifndef VERSION_2001
    mtc1 $v0, $f14
    lui $v0, (0x3B83126F >> 16)
#else
    mtc1 $v0, $f12
    lui $v0, 0x401C
#endif
    ori $v0, $v0, (V2001(0x3B83126F, 0x61AA) & 0xFFFF)
#ifndef VERSION_2001
    mtc1 $v0, $f12
    mov.s $f13, $f14
#else
    mtc1 $v0, $f13
    nop
    .word 0x46006B86 /* mov.s $f14,$f13 */
#endif
    jal vcCamMatNoise
    nop
    lwc1 $f1, 0x64($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x64($sp)
#ifndef VERSION_2001
    lui $v0, (0x40490FDB >> 16)
#else
    lui $v0, 0x3B83
#endif
    ori $v0, $v0, (V2001(0x40490FDB, 0x126F) & 0xFFFF)
#ifndef VERSION_2001
    mtc1 $v0, $f13
    lui $v0, (0x3B83126F >> 16)
#else
    mtc1 $v0, $f12
    lui $v0, 0x3F32
#endif
    ori $v0, $v0, (V2001(0x3B83126F, -0x473E) & 0xFFFF)
#ifndef VERSION_2001
    mtc1 $v0, $f12
    lui $v0, (0x3F32B8C2 >> 16)
#else
    mtc1 $v0, $f14
    lui $v0, 0x4049
#endif
    ori $v0, $v0, (V2001(0x3F32B8C2, 0xFDB) & 0xFFFF)
#ifndef VERSION_2001
    mtc1 $v0, $f14
#else
    mtc1 $v0, $f13
#endif
    jal vcCamMatNoise
    nop
    lwc1 $f1, 0x74($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x74($sp)
    lui $v0, (0x3B83126F >> 16)
    ori $v0, $v0, (0x3B83126F & 0xFFFF)
    mtc1 $v0, $f12
    lui $v0, (0xBF9C61AA >> 16)
    ori $v0, $v0, (0xBF9C61AA & 0xFFFF)
    mtc1 $v0, $f13
    lui $v0, (0xC011361E >> 16)
    ori $v0, $v0, (0xC011361E & 0xFFFF)
    mtc1 $v0, $f14
    jal vcCamMatNoise
    nop
    lwc1 $f1, 0x84($sp)
    add.s $f0, $f1, $f0
    swc1 $f0, 0x84($sp)
    addiu $a0, $sp, 0x20
    addiu $a1, $s0, 0xF0
    addiu $a2, $sp, 0x60
    jal shMulMatrix
    nop
#ifndef VERSION_2001
    addiu $v1, $sp, 0x50
    addiu $v0, $s0, 0x120
    lq $t7, 0x0($v0)
    sd $t7, 0x0($v1)
#else
    addiu $v0, $sp, 0x50
    lq $t7, 0x120($s0)
    sd $t7, 0x0($v0)
#endif
    pcpyud $t7, $t7, $zero
#ifndef VERSION_2001
    sw $t7, 0x8($v1)
#else
    sw $t7, 0x8($v0)
#endif
    paddub $a0, $zero, $zero
    addiu $a1, $sp, 0x20
    jal vwSetViewInfoDirectMatrix
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xB0
    jr $ra
    nop
}
