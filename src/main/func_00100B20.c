/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_003FF680[];
void shCharacterAnimePartsControl(void);
void func_001010F0(void);
void shMulMatrix(void);
void func_00279C70(void);
void func_002A4190(void);
void func_002A4380(void);
void func_002BDBB8(void);
asm void func_00100B20(void) {
    addiu $sp, $sp, -256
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
    swc1 $f21, 0x4($sp)
    swc1 $f20, 0x0($sp)
    paddub $s6, $a0, $zero
    paddub $s5, $a2, $zero
    paddub $fp, $a3, $zero
    paddub $s0, $zero, $zero
    sltu $v1, $zero, $fp
    xori $v1, $v1, 0x1
    .word 0x10600004 /* beqz $v1, .L00100B80 */
    nop
    addiu $s7, $zero, 0x1000
    .word 0x10000002 /* b .L00100B84 */
    nop
    sll $s7, $fp, 12
    addiu $v1, $zero, -1
    .word 0x10A30021 /* beq $a1, $v1, .L00100C10 */
    nop
    addiu $v1, $zero, 0x1
    .word 0x10A30015 /* beq $a1, $v1, .L00100BEC */
    nop
    addiu $v1, $zero, 0x7
    .word 0x10A30009 /* beq $a1, $v1, .L00100BC8 */
    nop
    addiu $v1, $zero, 0x5
    .word 0x10A30006 /* beq $a1, $v1, .L00100BC8 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x10A30003 /* beq $a1, $v1, .L00100BC8 */
    nop
    .word 0x10000014 /* b .L00100C14 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x16A30004 /* bne $s5, $v1, .L00100BE0 */
    nop
    lw $s1, 0xB0($s6)
    .word 0x1000000E /* b .L00100C14 */
    nop
    lw $s1, 0x20($s6)
    .word 0x1000000B /* b .L00100C14 */
    nop
    addiu $v1, $zero, 0x2
    .word 0x16A30004 /* bne $s5, $v1, .L00100C04 */
    nop
    lw $s1, 0xAC($s6)
    .word 0x10000005 /* b .L00100C14 */
    nop
    lw $s1, 0x1C($s6)
    .word 0x10000002 /* b .L00100C14 */
    nop
    paddub $s1, $zero, $zero
    sw $zero, 0xBC($sp)
    sw $zero, 0xCC($sp)
    sw $zero, 0xDC($sp)
    sw $zero, 0xE0($sp)
    sw $zero, 0xE4($sp)
    sw $zero, 0xE8($sp)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0xEC($sp)
    lw $s2, 0x0($s6)
    .word V2001(0x1000011B, 0x100000F7) /* b .L001010A8 */
    nop
    lw $v1, 0xE4($s2)
    .word V2001(0x14600110, 0x146000EC) /* bnez $v1, .L00101088 */
    nop
    .word 0x3C020040 /* lui $v0, %hi(D_003FF6D0) */
    .word 0x2454F6D0 /* addiu $s4, $v0, %lo(D_003FF6D0) */
    .word 0x3C020040 /* lui $v0, %hi(D_003FF690) */
    .word 0x2453F690 /* addiu $s3, $v0, %lo(D_003FF690) */
    sll $v0, $fp, 12
    subu $v0, $v0, $s1
    mtc1 $v0, $f0
    nop
    cvt.s.w $f1, $f0
    lwc1 $f0, 0xC0($s2)
    mul.s $f2, $f0, $f1
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
    mtc1 $s7, $f0
    nop
    cvt.s.w $f0, $f0
    div.s $f0, $f1, $f0
    nop
    mul.s $f20, $f0, $f2
    mov.s $f12, $f20
    jal func_002A4190
    nop
    mov.s $f21, $f0
    mov.s $f12, $f20
    jal func_002A4380
    nop
    lui $v0, (0x3F800000 >> 16)
    mtc1 $v0, $f1
    nop
    sub.s $f2, $f1, $f21
    lwc1 $f1, 0xC4($s2)
    mul.s $f1, $f2, $f1
    add.s $f1, $f21, $f1
    swc1 $f1, 0xB0($sp)
    lwc1 $f1, 0xC8($s2)
    mul.s $f1, $f2, $f1
    add.s $f1, $f21, $f1
    swc1 $f1, 0xC4($sp)
    lwc1 $f1, 0xCC($s2)
    mul.s $f1, $f2, $f1
    add.s $f1, $f21, $f1
    swc1 $f1, 0xD8($sp)
    lwc1 $f1, 0xB8($s2)
    mul.s $f3, $f1, $f0
    lwc1 $f1, 0xD0($s2)
    mul.s $f4, $f2, $f1
    add.s $f1, $f4, $f3
    swc1 $f1, 0xC0($sp)
    sub.s $f1, $f4, $f3
    swc1 $f1, 0xB4($sp)
    lwc1 $f1, 0xB4($s2)
    mul.s $f3, $f1, $f0
    lwc1 $f1, 0xD8($s2)
    mul.s $f4, $f2, $f1
    sub.s $f1, $f4, $f3
    swc1 $f1, 0xD0($sp)
    add.s $f1, $f4, $f3
    swc1 $f1, 0xB8($sp)
    lwc1 $f1, 0xB0($s2)
    mul.s $f3, $f1, $f0
    lwc1 $f0, 0xD4($s2)
    mul.s $f4, $f2, $f0
    add.s $f0, $f4, $f3
    swc1 $f0, 0xD4($sp)
    sub.s $f0, $f4, $f3
    swc1 $f0, 0xC8($sp)
    addiu $a1, $s2, 0x60
    addiu $a2, $sp, 0xB0
    paddub $a0, $s3, $zero
    jal shMulMatrix
    nop
    addiu $a1, $s2, 0xA0
    addiu $a0, $s2, 0x50
    mtc1 $s1, $f0
    nop
    cvt.s.w $f2, $f0
    lui $v1, (0x3F800000 >> 16)
    mtc1 $v1, $f1
    mtc1 $s7, $f0
    nop
    cvt.s.w $f0, $f0
    div.s $f0, $f1, $f0
    mul.s $f0, $f2, $f0
    mfc1 $t7, $f0
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    nop
#endif
    qmtc2.ni $t7, $vf6
    vsubx.w $vf6, $vf0, $vf6x
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a0)
    vmulax.xyzw $ACC, $vf4, $vf6x
    vmaddw.xyzw $vf4, $vf5, $vf6w
    sqc2 $vf4, 0x0($s4)
    paddub $a0, $zero, $zero
    lw $a1, 0x4($s2)
    sw $v1, 0x4C($s2)
    .word V2001A(0x14A0003B, 0x14A0003A) /* bnez $a1, .L00100EB4 */
    nop
    lb $a0, 0x30($s6)
    addiu $v1, $zero, 0x1
    .word V2001A(0x1083000E, 0x1083000D) /* beq $a0, $v1, .L00100E10 */
    nop
    addiu $a2, $s2, 0x10
    addiu $a1, $zero, 0x8
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
    nop
#endif
    lw $a0, 0x0($s3)
    lw $v1, 0x4($s3)
    addiu $s3, $s3, 0x8
    addiu $a1, $a1, -1
    sw $a0, 0x0($a2)
    sw $v1, 0x4($a2)
    addiu $a2, $a2, 0x8
    .word 0x1CA0FFF8 /* bgtz $a1, .L00100DE8 */
    nop
    nop
    .word 0x12A0000C /* beqz $s5, .L00100E44 */
    nop
    lw $v1, 0x0($s2)
    lwc1 $f0, 0x40($v1)
    swc1 $f0, 0x40($s2)
    lw $v1, 0x0($s2)
    lwc1 $f0, 0x44($v1)
    swc1 $f0, 0x44($s2)
    lw $v1, 0x0($s2)
    lwc1 $f0, 0x48($v1)
    swc1 $f0, 0x48($s2)
    .word 0x10000008 /* b .L00100E60 */
    nop
    lwc1 $f0, 0x0($s4)
    swc1 $f0, 0x40($s2)
    lwc1 $f0, 0x4($s4)
    swc1 $f0, 0x44($s2)
    lwc1 $f0, 0x8($s4)
    swc1 $f0, 0x48($s2)
    nop
    .word V2001(0x12A00089, 0x12A00065) /* beqz $s5, .L00101088 */
    nop
    .word V2001(0x16000087, 0x16000063) /* bnez $s0, .L00101088 */
    nop
    la $v0, D_003FF680
    addiu $a2, $sp, 0xF0
    lq $v0, 0x0($v0)
    sq $v0, 0x0($a2)
    lwc1 $f0, 0x60($s6)
    swc1 $f0, 0xF0($sp)
    lwc1 $f1, 0x64($s6)
    lwc1 $f0, 0x74($s6)
    add.s $f0, $f1, $f0
    swc1 $f0, 0xF4($sp)
    paddub $a0, $s6, $zero
    paddub $a1, $s2, $zero
    jal shCharacterAnimePartsControl
    nop
    .word V2001(0x10000076, 0x10000052) /* b .L00101088 */
    nop
    .word 0x10850010 /* beq $a0, $a1, .L00100EF8 */
    nop
    addiu $a2, $a1, 0x10
    .word 0x3C020040 /* lui $v0, %hi(D_003FF6E0) */
    .word 0x2445F6E0 /* addiu $a1, $v0, %lo(D_003FF6E0) */
    addiu $a0, $zero, 0x8
    nop
    lw $v1, 0x0($a2)
    lw $v0, 0x4($a2)
    addiu $a2, $a2, 0x8
    addiu $a0, $a0, -1
    sw $v1, 0x0($a1)
    sw $v0, 0x4($a1)
    addiu $a1, $a1, 0x8
    .word 0x1C80FFF8 /* bgtz $a0, .L00100ED0 */
    nop
    nop
    lui $v0, (0x3F800000 >> 16)
    sw $v0, 0xC($s4)
    addiu $a0, $s2, 0x10
    .word 0x3C020040 /* lui $v0, %hi(D_003FF6E0) */
    .word 0x2445F6E0 /* addiu $a1, $v0, %lo(D_003FF6E0) */
    paddub $a2, $s3, $zero
    jal func_002BDBB8
    nop
    addiu $a0, $s2, 0x40
    .word 0x3C020040 /* lui $v0, %hi(D_003FF6E0) */
    .word 0x2445F6E0 /* addiu $a1, $v0, %lo(D_003FF6E0) */
    paddub $a2, $s4, $zero
    jal func_001010F0
    nop
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x4C($s2)
    .word V2001(0x12A00053, 0x12A0002F) /* beqz $s5, .L00101088 */
    nop
    addiu $v0, $zero, V2001(0x4, 0x8)
#ifndef VERSION_2001
    .word 0x12A20010 /* beq $s5, $v0, .L00100F88 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x12A20003 /* beq $s5, $v0, .L00100F60 */
    nop
    .word 0x10000013 /* b .L00100FA8 */
    nop
    addiu $v0, $zero, 0x8
    .word 0x16020010 /* bne $s0, $v0, .L00100FA8 */
    nop
    paddub $a0, $s6, $zero
    paddub $a1, $s2, $zero
    addiu $a2, $s6, 0x40
    jal shCharacterAnimePartsControl
    nop
    .word 0x10000009 /* b .L00100FA8 */
    nop
    addiu $v0, $zero, 0x6
#endif
    .word 0x16020006 /* bne $s0, $v0, .L00100FA8 */
    nop
    paddub $a0, $s6, $zero
    paddub $a1, $s2, $zero
    addiu $a2, $s6, 0x40
    jal shCharacterAnimePartsControl
    nop
    jal func_00279C70
    nop
#ifndef VERSION_2001
    addiu $a0, $zero, 0x9
#else
    addiu $v1, $zero, 0x3
#endif
    .word V2001(0x10440027, 0x10430013) /* beq $v0, $a0, .L00101054 */
    nop
    addiu $v1, $zero, V2001(0x3, 0x1)
    .word V2001(0x10430014, 0x10430003) /* beq $v0, $v1, .L00101014 */
    nop
#ifndef VERSION_2001
    addiu $v1, $zero, 0x1
    .word 0x10430003 /* beq $v0, $v1, .L00100FDC */
    nop
#endif
    .word V2001(0x1000002C, 0x1000001D) /* b .L00101088 */
    nop
    addiu $v1, $zero, 0x1B
    .word V2001(0x12030005, 0x12030004) /* beq $s0, $v1, .L00100FF8 */
    nop
    addiu $v1, $zero, 0x1C
    .word V2001(0x16030026, 0x16030017) /* bne $s0, $v1, .L00101088 */
#ifndef VERSION_2001
    nop
    nop
    paddub $a0, $s6, $zero
    paddub $a1, $s2, $zero
    addiu $a2, $s6, 0x50
    jal shCharacterAnimePartsControl
    nop
    .word 0x1000001E /* b .L00101088 */
    nop
    addiu $v1, $zero, 0x8
    .word 0x12030007 /* beq $s0, $v1, .L00101038 */
    nop
    .word 0x12040005 /* beq $s0, $a0, .L00101038 */
    nop
    addiu $v1, $zero, 0xA
    .word 0x16030016 /* bne $s0, $v1, .L00101088 */
    nop
#endif
    nop
    paddub $a0, $s6, $zero
    paddub $a1, $s2, $zero
    addiu $a2, $s6, 0x50
    jal shCharacterAnimePartsControl
    nop
    .word V2001(0x1000000E, 0x10000010) /* b .L00101088 */
    nop
    addiu $v1, $zero, V2001(0x15, 0x8)
    .word V2001(0x12030005, 0x12030007) /* beq $s0, $v1, .L00101070 */
    nop
    addiu $v1, $zero, V2001(0x17, 0x9)
#ifndef VERSION_2001
    .word 0x16030008 /* bne $s0, $v1, .L00101088 */
    nop
#else
    .word 0x12030004 /* beq s0,v1,0x4c0 */
    nop
    addiu $v1, $zero, 0xA
    .word 0x16030007 /* bne $s0, $v1, .L00101088 */
#endif
    nop
    paddub $a0, $s6, $zero
    paddub $a1, $s2, $zero
    addiu $a2, $s6, 0x50
    jal shCharacterAnimePartsControl
    nop
    nop
    addiu $v1, $zero, 0x1
    sb $v1, 0xE0($s2)
    lui $v1, (0x3F800000 >> 16)
    sw $v1, 0x4C($s2)
    addiu $s0, $s0, 0x1
    lw $s2, 0x0($s2)
    nop
    nop
    .word V2001(0x1640FEE5, 0x1640FF09) /* bnez $s2, .L00100C40 */
    nop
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
    lwc1 $f21, 0x4($sp)
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x100
    jr $ra
    nop
}
