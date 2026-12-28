/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* shCharacterAnimeCalcComplement (src/Chacter/anime.c, beta debug symbols, align) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00101120(void);
void func_00101440(void);
void shMulMatrix(void);
void func_002A4780(void);
asm void shCharacterAnimeCalcComplement(void) {
    addiu $sp, $sp, -240
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    lw $s0, 0x0($a0)
    .word V2001(0x10000065, 0x10000063) /* b .L00101968 */
    nop
    lw $v1, 0xE4($s0)
    .word V2001(0x14600060, 0x1460005E) /* bnez $v1, .L00101960 */
    nop
#ifndef VERSION_2001
    addiu $a0, $sp, 0x20
    addiu $v0, $s0, 0x60
    lq $t0, 0x0($v0)
    lq $t1, 0x10($v0)
    lq $t2, 0x20($v0)
    lq $t3, 0x30($v0)
#else
    addiu $a0, $sp, 0x20
    lq $t0, 0x60($s0)
    lq $t1, 0x70($s0)
    lq $t2, 0x80($s0)
    lq $t3, 0x90($s0)
#endif
    pextlw $t4, $t1, $t0
    pextuw $t5, $t1, $t0
    pextlw $t6, $t3, $t2
    pextuw $t7, $t3, $t2
    pcpyld $t0, $t6, $t4
    pcpyud $t1, $t4, $t6
    pcpyld $t2, $t7, $t5
    pcpyud $t3, $t5, $t7
    sq $t0, 0x0($a0)
    sq $t1, 0x10($a0)
    sq $t2, 0x20($a0)
    sq $t3, 0x30($a0)
    paddub $a1, $a0, $zero
    addiu $a2, $s0, 0x10
    jal shMulMatrix
    nop
    addiu $a0, $sp, 0x20
    addiu $a1, $sp, 0xE0
    jal func_00101120
    nop
    addiu $a0, $sp, 0xE0
    addiu $a1, $sp, 0x60
    jal func_00101440
    nop
    addiu $a1, $sp, 0xA0
    addiu $v0, $sp, 0x60
    lq $t0, 0x0($v0)
    lq $t1, 0x10($v0)
    lq $t2, 0x20($v0)
    lq $t3, 0x30($v0)
    pextlw $t4, $t1, $t0
    pextuw $t5, $t1, $t0
    pextlw $t6, $t3, $t2
    pextuw $t7, $t3, $t2
    pcpyld $t0, $t6, $t4
    pcpyud $t1, $t4, $t6
    pcpyld $t2, $t7, $t5
    pcpyud $t3, $t5, $t7
    sq $t0, 0x0($a1)
    sq $t1, 0x10($a1)
    sq $t2, 0x20($a1)
    sq $t3, 0x30($a1)
    addiu $a0, $sp, 0x20
    paddub $a2, $a0, $zero
    jal shMulMatrix
    nop
    addiu $a0, $sp, 0x20
    paddub $a1, $a0, $zero
    addiu $a2, $sp, 0x60
    jal shMulMatrix
    nop
    lwc1 $f12, 0x38($sp)
    lwc1 $f13, 0x34($sp)
    jal func_002A4780
    nop
    neg.s $f0, $f0
    swc1 $f0, 0xC0($s0)
    addiu $v1, $sp, 0xE0
    lwc1 $f3, 0x0($v1)
    lwc1 $f2, 0x4($v1)
    lwc1 $f1, 0x8($v1)
    lwc1 $f0, 0xC($v1)
    swc1 $f3, 0xB0($s0)
    swc1 $f2, 0xB4($s0)
    swc1 $f1, 0xB8($s0)
    swc1 $f0, 0xBC($s0)
    lwc1 $f1, 0xE0($sp)
    lwc1 $f0, 0xE4($sp)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0xD0($s0)
    lwc1 $f1, 0xE4($sp)
    lwc1 $f0, 0xE8($sp)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0xD4($s0)
    lwc1 $f1, 0xE8($sp)
    lwc1 $f0, 0xE0($sp)
    mul.s $f0, $f1, $f0
    swc1 $f0, 0xD8($s0)
    lqc2 $vf4, 0x0($v1)
    vmove.xyzw $vf5, $vf4
    vmul.xyzw $vf6, $vf4, $vf5
    sqc2 $vf6, 0x0($v1)
    lwc1 $f0, 0xE0($sp)
    swc1 $f0, 0xC4($s0)
    lwc1 $f0, 0xE4($sp)
    swc1 $f0, 0xC8($s0)
    lwc1 $f0, 0xE8($sp)
    swc1 $f0, 0xCC($s0)
#ifndef VERSION_2001
    nop
#endif
    lw $s0, 0x0($s0)
    nop
    .word V2001(0x1600FF9B, 0x1600FF9D) /* bnez $s0, .L001017D8 */
    nop
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0xF0
    jr $ra
    nop
}
