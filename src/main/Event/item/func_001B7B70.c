#include "version.h"
asm void func_001B7B70(void) {
    .set noreorder
    bnez       a0, L001B7B84
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C89) */
    .word 0x90247C89 /* lbu $a0, %lo(D_01137C89)($at) */
    nop
L001B7B84:
    addi       a2, a0, -0x4
    sltiu      at, a2, V2001(0x9, 0x7)
    beqz       at, L001B7BF4
    nop
    .word 0x3C02003C /* lui $v0, %hi(jtbl_003C3BC0) */
    .word 0x24433BC0 /* addiu $v1, $v0, %lo(jtbl_003C3BC0) */
    sll        v0, a2, 2
    addu       v0, v0, v1
    lw         v0, 0x0(v0)
    jr         v0
    nop
    paddub     a3, a0, zero
    addiu      a0, a0, 0x1
    b          L001B7C00
    nop
    addiu      a3, a0, -0x1
    b          L001B7C00
    nop
    bnez       a1, L001B7BE0
    nop
    .word 0x24020001
#ifndef VERSION_2001
    b          L001B7D08
#else
    .word 0x10000048 /* beq zero,zero,0x18c */
#endif
    nop
L001B7BE0:
    .word 0x24020008
    .word 0x3C010113 /* lui $at, %hi(D_01137C84) */
    .word 0xA4227C84 /* sh $v0, %lo(D_01137C84)($at) */
#ifndef VERSION_2001
    b          L001B7D08
#else
    .word 0x10000043 /* beq zero,zero,0x18c */
#endif
    nop
L001B7BF4:
    .word 0x24020001
#ifndef VERSION_2001
    b          L001B7D08
#else
    .word 0x10000040 /* beq zero,zero,0x18c */
#endif
    nop
L001B7C00:
    bnez       a1, L001B7C24
    nop
    sll        v1, a0, 1
    .word 0x3C020113 /* lui $v0, %hi(D_01137C6C) */
    .word 0x24427C6C /* addiu $v0, $v0, %lo(D_01137C6C) */
    addu       v0, v0, v1
    lhu        v0, 0x0(v0)
#ifndef VERSION_2001
    b          L001B7D08
#else
    .word 0x10000037 /* beq zero,zero,0x18c */
#endif
    nop
L001B7C24:
    sll        v1, a3, 1
    .word 0x3C020113 /* lui $v0, %hi(D_01137C6C) */
    .word 0x24427C6C /* addiu $v0, $v0, %lo(D_01137C6C) */
    addu       v0, v0, v1
    sll        a1, a0, 1
    .word 0x3C030113 /* lui $v1, %hi(D_01137C6C) */
    .word 0x24637C6C /* addiu $v1, $v1, %lo(D_01137C6C) */
    addu       v1, v1, a1
    lhu        a2, 0x0(v1)
    lhu        a1, 0x0(v0)
    addu       a1, a2, a1
    sh         a1, 0x0(v1)
    sh         zero, 0x0(v0)
#ifndef VERSION_2001
    .word 0x2408000A
    beq        a3, t0, L001B7CA0
#else
    addiu $a1, $zero, 0x8
    .word 0x10E5000C /* beq a3,a1,0x120 */
#endif
    nop
#ifndef VERSION_2001
    .word 0x24050008
    beq        a3, a1, L001B7C9C
#else
    addiu $t0, $zero, 0x6
    .word 0x10E80007 /* beq a3,a4,0x118 */
#endif
    nop
#ifndef VERSION_2001
    .word 0x24080006
    beq        a3, t0, L001B7C94
#else
    addiu $a1, $zero, 0x4
    .word 0x10E50001 /* beq a3,a1,0x10c */
#endif
    nop
#ifndef VERSION_2001
    .word 0x24050004
    beq        a3, a1, L001B7C88
#else
    addiu $t0, $zero, 0xA
    .word 0x10000004 /* beq zero,zero,0x124 */
#endif
    nop
L001B7C88:
#ifndef VERSION_2001
    .word 0x2408000A
    b          L001B7CA0
    nop
#endif
L001B7C94:
    b          L001B7CA0
    nop
L001B7C9C:
    .word 0x24080004
L001B7CA0:
    lhu        a2, 0x0(v1)
    slt        a1, t0, a2
    bnez       a1, L001B7CE4
    nop
    paddub     t0, a2, zero
    andi       a2, a0, 0x1F
    .word 0x24050001
    sllv       a1, a1, a2
    not        a2, a1
    sra        a0, a0, 5
    sll        a1, a0, 2
    .word 0x3C040113 /* lui $a0, %hi(D_01137C60) */
    .word 0x24847C60 /* addiu $a0, $a0, %lo(D_01137C60) */
    addu       a1, a0, a1
    lw         a0, 0x0(a1)
    and        a0, a0, a2
    sw         a0, 0x0(a1)
L001B7CE4:
    andi       a1, t0, 0xFFFF
    lhu        a0, 0x0(v0)
    addu       a0, a0, a1
    sh         a0, 0x0(v0)
    lhu        a0, 0x0(v1)
    subu       a0, a0, a1
    sh         a0, 0x0(v1)
    lhu        v0, 0x0(v0)
    nop
L001B7D08:
    jr         ra
    nop
}
