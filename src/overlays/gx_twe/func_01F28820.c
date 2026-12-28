/* CFLAGS: -O0 */
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_01F28820(void) {
    addiu $sp, $sp, -64
    .word 0x7FBF0010 /* sq $ra, 0x10($sp) */
    swc1 $f20, 0x0($sp)
    lui $at, (0x11377CC >> 16)
#ifdef VERSION_SAIGO
    lw $v0, (0x74CC & 0xFFFF)($at)
#else
    lw $v0, (0x11377CC & 0xFFFF)($at)
#endif
    srl $v0, $v0, 27
    andi $v0, $v0, 0x1
    .word 0x14400008 /* bnez $v0, .L01F28860 */
    nop
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2C6A0) */
    .word 0x2444C6A0 /* addiu $a0, $v0, %lo(D_01F2C6A0) */
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2C6B0) */
    .word 0x2445C6B0 /* addiu $a1, $v0, %lo(D_01F2C6B0) */
    addiu $a2, $zero, 0x1
    .word 0x0C060EB8 /* jal func_183AE0 */
    nop
    .word 0x0C06F68C /* jal func_1BDA30 */
    nop
    addiu $v1, $zero, 0x5
    .word 0x10430041 /* beq $v0, $v1, .L01F28974 */
    nop
    addiu $v1, $zero, 0x8
    .word 0x10430009 /* beq $v0, $v1, .L01F288A0 */
    nop
    addiu $v1, $zero, 0x7
    .word 0x10430006 /* beq $v0, $v1, .L01F288A0 */
    nop
    addiu $v1, $zero, 0x6
    .word 0x10430003 /* beq $v0, $v1, .L01F288A0 */
    nop
    .word 0x10000062 /* b .L01F28A24 */
    nop
    addiu $a0, $sp, 0x20
    .word 0x0C06986C /* jal func_1A61B0 */
    nop
    lwc1 $f1, 0x28($sp)
    lui $v0, (0x47435000 >> 16)
    .word 0x34425000 /* ori $v0, $v0, (0x47435000 & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.lt.s $f1, $f0
    nop
    .word 0x4500001A /* bc1f .L01F28934 */
    nop
    lwc1 $f1, 0x20($sp)
    lui $v0, (0x473B8000 >> 16)
    .word 0x34428000 /* ori $v0, $v0, (0x473B8000 & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.le.s $f1, $f0
    nop
    .word 0x45000011 /* bc1f .L01F28934 */
    nop
    lui $v0, (0x45CB2000 >> 16)
    .word 0x34422000 /* ori $v0, $v0, (0x45CB2000 & 0xFFFF) */
    mtc1 $v0, $f12
    .word 0x0C05F0D4 /* jal func_17C350 */
    nop
    lui $v0, (0x45BB8000 >> 16)
    .word 0x34428000 /* ori $v0, $v0, (0x45BB8000 & 0xFFFF) */
    mtc1 $v0, $f12
    .word 0x0C05F0D8 /* jal func_17C360 */
    nop
    lui $v1, (0x463B8000 >> 16)
    .word 0x34638000 /* ori $v1, $v1, (0x463B8000 & 0xFFFF) */
    lui $at, (0x2D6B38 >> 16)
#ifdef VERSION_SAIGO
    sw $v1, (0x6738 & 0xFFFF)($at)
#else
    sw $v1, (0x2D6B38 & 0xFFFF)($at)
#endif
    .word 0x10000097 /* b .L01F28B8C */
    nop
    lui $v0, (0x45ABE000 >> 16)
    .word 0x3442E000 /* ori $v0, $v0, (0x45ABE000 & 0xFFFF) */
    mtc1 $v0, $f12
    .word 0x0C05F0D4 /* jal func_17C350 */
    nop
    lui $v0, (0x453B8000 >> 16)
    .word 0x34428000 /* ori $v0, $v0, (0x453B8000 & 0xFFFF) */
    mtc1 $v0, $f12
    .word 0x0C05F0D8 /* jal func_17C360 */
    nop
    lui $v1, (0x45EA6000 >> 16)
    .word 0x34636000 /* ori $v1, $v1, (0x45EA6000 & 0xFFFF) */
    lui $at, (0x2D6B38 >> 16)
#ifdef VERSION_SAIGO
    sw $v1, (0x6738 & 0xFFFF)($at)
#else
    sw $v1, (0x2D6B38 & 0xFFFF)($at)
#endif
    .word 0x10000087 /* b .L01F28B8C */
    nop
    lui $at, (0x1144FB0 >> 16)
#ifdef VERSION_SAIGO
    lwc1 $f0, (0x4CB0 & 0xFFFF)($at)
#else
    lwc1 $f0, (0x1144FB0 & 0xFFFF)($at)
#endif
    lui $v0, (0x42E60000 >> 16)
    mtc1 $v0, $f20
    nop
    c.le.s $f0, $f20
    nop
    .word 0x45010003 /* bc1t .L01F289A0 */
    nop
    .word 0x10000002 /* b .L01F289A4 */
    nop
    mov.s $f20, $f0
    lui $v0, (0x45ABE000 >> 16)
    .word 0x3442E000 /* ori $v0, $v0, (0x45ABE000 & 0xFFFF) */
    mtc1 $v0, $f13
    lui $v0, (0x42E60000 >> 16)
    mtc1 $v0, $f14
    mtc1 $zero, $f15
    lui $v0, (0x45D7A000 >> 16)
    .word 0x3442A000 /* ori $v0, $v0, (0x45D7A000 & 0xFFFF) */
    mtc1 $v0, $f12
    mov.s $f16, $f20
    .word 0x0C7CA1FC /* jal func_01F287F0 */
    nop
    mov.s $f12, $f0
    .word 0x0C05F0D4 /* jal func_17C350 */
    nop
    lui $v0, (0x455AC000 >> 16)
    .word 0x3442C000 /* ori $v0, $v0, (0x455AC000 & 0xFFFF) */
    mtc1 $v0, $f12
    lui $v0, (0x453B8000 >> 16)
    .word 0x34428000 /* ori $v0, $v0, (0x453B8000 & 0xFFFF) */
    mtc1 $v0, $f13
    lui $v0, (0x42E60000 >> 16)
    mtc1 $v0, $f14
    mtc1 $zero, $f15
    mov.s $f16, $f20
    .word 0x0C7CA1FC /* jal func_01F287F0 */
    nop
    mov.s $f12, $f0
    .word 0x0C05F0D8 /* jal func_17C360 */
    nop
    .word 0x1000005B /* b .L01F28B8C */
    nop
    .word 0x0C06CF80 /* jal func_1B3E00 */
    nop
    addiu $v1, $zero, 0x3
    .word 0x14430042 /* bne $v0, $v1, .L01F28B3C */
    nop
    addiu $a0, $sp, 0x30
    .word 0x0C06986C /* jal func_1A61B0 */
    nop
    addiu $v1, $sp, 0x30
    .word 0x3C0201F3 /* lui $v0, %hi(D_01F2C690) */
    .word 0x2442C690 /* addiu $v0, $v0, %lo(D_01F2C690) */
    lwc1 $f20, 0x0($v1)
    lwc1 $f8, 0x0($v0)
    lwc1 $f9, 0x4($v1)
    sub.s $f20, $f20, $f8
    lwc1 $f10, 0x4($v0)
    mula.s $f20, $f20
    lwc1 $f20, 0x8($v1)
    lwc1 $f8, 0x8($v0)
    sub.s $f9, $f9, $f10
    sub.s $f20, $f20, $f8
    madda.s $f9, $f9
    madd.s $f20, $f20, $f20
    .word 0x46140504 /* c1 0x140504 */
    lui $v0, (0x45FD2000 >> 16)
    .word 0x34422000 /* ori $v0, $v0, (0x45FD2000 & 0xFFFF) */
    lui $at, (0x2D6B38 >> 16)
#ifdef VERSION_SAIGO
    sw $v0, (0x6738 & 0xFFFF)($at)
#else
    sw $v0, (0x2D6B38 & 0xFFFF)($at)
#endif
    lui $v0, (0x455AC000 >> 16)
    .word 0x3442C000 /* ori $v0, $v0, (0x455AC000 & 0xFFFF) */
    mtc1 $v0, $f0
    nop
    c.le.s $f20, $f0
    nop
    .word 0x45010002 /* bc1t .L01F28AB8 */
    nop
    mov.s $f20, $f0
    lui $v0, (0x45D7A000 >> 16)
    .word 0x3442A000 /* ori $v0, $v0, (0x45D7A000 & 0xFFFF) */
    mtc1 $v0, $f13
    lui $v0, (0x455AC000 >> 16)
    .word 0x3442C000 /* ori $v0, $v0, (0x455AC000 & 0xFFFF) */
    mtc1 $v0, $f14
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    lui $v0, (0x45ABE000 >> 16)
    .word 0x3442E000 /* ori $v0, $v0, (0x45ABE000 & 0xFFFF) */
    mtc1 $v0, $f12
    mtc1 $zero, $f15
#else
    mtc1 $zero, $f15
    lui $v0, (0x45ABE000 >> 16)
    .word 0x3442E000 /* ori $v0, $v0, (0x45ABE000 & 0xFFFF) */
    mtc1 $v0, $f12
#endif
    mov.s $f16, $f20
    .word 0x0C7CA1FC /* jal func_01F287F0 */
    nop
    mov.s $f12, $f0
    .word 0x0C05F0D4 /* jal func_17C350 */
    nop
    lui $v0, (0x455AC000 >> 16)
    .word 0x3442C000 /* ori $v0, $v0, (0x455AC000 & 0xFFFF) */
    mtc1 $v0, $f13
    nop
    mov.s $f14, $f13
    lui $v0, (0x453B8000 >> 16)
    .word 0x34428000 /* ori $v0, $v0, (0x453B8000 & 0xFFFF) */
    mtc1 $v0, $f12
    mtc1 $zero, $f15
    mov.s $f16, $f20
    .word 0x0C7CA1FC /* jal func_01F287F0 */
    nop
    mov.s $f12, $f0
    .word 0x0C05F0D8 /* jal func_17C360 */
    nop
    .word 0x10000015 /* b .L01F28B8C */
    nop
    lui $at, (0x11377CC >> 16)
#ifdef VERSION_SAIGO
    lw $v1, (0x74CC & 0xFFFF)($at)
#else
    lw $v1, (0x11377CC & 0xFFFF)($at)
#endif
    srl $v1, $v1, 27
    andi $v1, $v1, 0x1
    .word 0x1460000F /* bnez $v1, .L01F28B8C */
    nop
    lui $v0, (0x45ABE000 >> 16)
    .word 0x3442E000 /* ori $v0, $v0, (0x45ABE000 & 0xFFFF) */
    mtc1 $v0, $f12
    .word 0x0C05F0D4 /* jal func_17C350 */
    nop
    lui $v0, (0x453B8000 >> 16)
    .word 0x34428000 /* ori $v0, $v0, (0x453B8000 & 0xFFFF) */
    mtc1 $v0, $f12
    .word 0x0C05F0D8 /* jal func_17C360 */
    nop
    lui $v1, (0x45EA6000 >> 16)
    .word 0x34636000 /* ori $v1, $v1, (0x45EA6000 & 0xFFFF) */
    lui $at, (0x2D6B38 >> 16)
#ifdef VERSION_SAIGO
    sw $v1, (0x6738 & 0xFFFF)($at)
#else
    sw $v1, (0x2D6B38 & 0xFFFF)($at)
#endif
    .word 0x7BBF0010 /* lq $ra, 0x10($sp) */
    lwc1 $f20, 0x0($sp)
    addiu $sp, $sp, 0x40
    .word 0x03E00008 /* jr $ra */
    nop
}
