#include "version.h"
asm void func_001B7760(void) {
    .set noreorder
    slti       at, a0, V2001(0xD, 0xB)
    beqz       at, L001B77A8
    nop
    sll        v1, a0, 1
    .word 0x3C020113 /* lui $v0, %hi(D_01137C6C) */
    .word 0x24427C6C /* addiu $v0, $v0, %lo(D_01137C6C) */
    addu       v1, v0, v1
    lhu        v0, 0x0(v1)
    blez       v0, L001B77A8
    nop
    addiu      v0, v0, -0x1
    sh         v0, 0x0(v1)
    lhu        v0, 0x0(v1)
    beqz       v0, L001B77A8
    nop
    .word 0x24020001
#ifndef VERSION_2001
    b          L001B7A78
#else
    .word 0x100000B4 /* beq zero,zero,0x314 */
#endif
    nop
L001B77A8:
    slti       at, a0, V2001(0x56, 0x4B)
#ifndef VERSION_2001
    beqz       at, L001B7828
    nop
    .word 0x24020004
#endif
    .word V2001(0x108200AE, 0x1020001B) /* beq $a0, $v0, .L001B7A74 */
    nop
#ifndef VERSION_2001
    .word 0x24020006
#else
    addiu $v0, $zero, 0x4
#endif
    .word V2001(0x108200AB, 0x108200AD) /* beq $a0, $v0, .L001B7A74 */
    nop
#ifndef VERSION_2001
    .word 0x24020008
#else
    addiu $v0, $zero, 0x6
#endif
    .word V2001(0x108200A8, 0x108200AA) /* beq $a0, $v0, .L001B7A74 */
    nop
#ifndef VERSION_2001
    .word 0x2402000A
#else
    addiu $v0, $zero, 0x8
#endif
    .word V2001(0x108200A5, 0x108200A7) /* beq $a0, $v0, .L001B7A74 */
    nop
#ifndef VERSION_2001
    .word 0x2402000C
#else
    addiu $v0, $zero, 0xA
#endif
    .word V2001(0x108200A2, 0x108200A4) /* beq $a0, $v0, .L001B7A74 */
    nop
    andi       v1, a0, 0x1F
    .word 0x24020001
    sllv       v0, v0, v1
    not        a1, v0
    sra        v0, a0, 5
    sll        v1, v0, 2
    .word 0x3C020113 /* lui $v0, %hi(D_01137C60) */
    .word 0x24427C60 /* addiu $v0, $v0, %lo(D_01137C60) */
    addu       v1, v0, v1
    lw         v0, 0x0(v1)
    and        v0, v0, a1
    sw         v0, 0x0(v1)
    .word V2001(0x10000094, 0x10000096) /* b .L001B7A74 */
    nop
L001B7828:
    addi       a0, a0, V2001(-0x56, -0x4B)
    sltiu      at, a0, 0xB
    .word V2001(0x10200090, 0x10200092) /* beqz $at, .L001B7A74 */
    nop
    .word 0x3C02003C /* lui $v0, %hi(jtbl_003C3B90) */
    .word 0x24433B90 /* addiu $v1, $v0, %lo(jtbl_003C3B90) */
    sll        v0, a0, 2
    addu       v0, v0, v1
    lw         v0, 0x0(v0)
    jr         v0
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    .word 0x2402FFF7
#else
    addiu $v0, $zero, -2
#endif
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    .word 0x2402FFEF
#else
    addiu $v0, $zero, -3
#endif
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x1000007B, 0x1000007D) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xFFDFFFFF >> 16)
#else
    lui $v0, 0xFFFB
#endif
    ori        v0, v0, (0xFFDFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xFFBFFFFF >> 16)
#else
    lui $v0, 0xFFF7
#endif
    ori        v0, v0, (0xFFBFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x1000006B, 0x1000006D) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xFEFFFFFF >> 16)
#else
    lui $v0, 0xFFDF
#endif
    ori        v0, v0, (0xFEFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xFDFFFFFF >> 16)
#else
    lui $v0, 0xFFBF
#endif
    ori        v0, v0, (0xFDFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x1000005B, 0x1000005D) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xF7FFFFFF >> 16)
#else
    lui $v0, 0xFEFF
#endif
    ori        v0, v0, (0xF7FFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xEFFFFFFF >> 16)
#else
    lui $v0, 0xFDFF
#endif
    ori        v0, v0, (0xEFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x1000004B, 0x1000004D) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xF7FFFFFF >> 16)
#else
    lui $v0, 0xFEFF
#endif
    ori        v0, v0, (0xF7FFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xDFFFFFFF >> 16)
#else
    lui $v0, 0xFBFF
#endif
    ori        v0, v0, (0xDFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x1000003B, 0x1000003D) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xEFFFFFFF >> 16)
#else
    lui $v0, 0xFDFF
#endif
    ori        v0, v0, (0xEFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xDFFFFFFF >> 16)
#else
    lui $v0, 0xFBFF
#endif
    ori        v0, v0, (0xDFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x1000002B, 0x1000002D) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xF7FFFFFF >> 16)
#else
    lui $v0, 0xFEFF
#endif
    ori        v0, v0, (0xF7FFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xEFFFFFFF >> 16)
#else
    lui $v0, 0xFDFF
#endif
    ori        v0, v0, (0xEFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xDFFFFFFF >> 16)
#else
    lui $v0, 0xFBFF
#endif
    ori        v0, v0, (0xDFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word V2001(0x10000014, 0x10000016) /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
#ifndef VERSION_2001
    lui        v0, (0xBFFFFFFF >> 16)
#else
    lui $v0, 0xF7FF
#endif
    ori        v0, v0, (0xBFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
#ifndef VERSION_2001
    .word 0x8C227C64 /* lw $v0, %lo(D_01137C64)($at) */
    dsll32     v0, v0, 1
    dsrl32     v0, v0, 1
#elif defined(VERSION_PAL)
    .word 0x8C235C64 /* lw %lo(D_01137C64) */
    lui $v0, 0xEFFF
    ori $v0, $v0, 0xFFFF
    .word 0x00621024 /* and v0,v1,v0 */
#else
    .word 0x8C23EF64 /* lw %lo(D_01137C64) */
    lui $v0, 0xEFFF
    ori $v0, $v0, 0xFFFF
    .word 0x00621024 /* and v0,v1,v0 */
#endif
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C68) */
#ifndef VERSION_2001
    .word 0x8C237C68 /* lw $v1, %lo(D_01137C68)($at) */
    .word 0x2402FFFE
#elif defined(VERSION_PAL)
    .word 0x8C235C64 /* lw %lo(D_01137C64) */
    lui $v0, 0xDFFF
    ori $v0, $v0, 0xFFFF
#else
    .word 0x8C23EF64 /* lw %lo(D_01137C64) */
    lui $v0, 0xDFFF
    ori $v0, $v0, 0xFFFF
#endif
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C68) */
#ifndef VERSION_2001
    .word 0xAC227C68 /* sw $v0, %lo(D_01137C68)($at) */
#elif defined(VERSION_PAL)
    .word 0xAC225C64 /* sw %lo(D_01137C64) */
#else
    .word 0xAC22EF64 /* sw %lo(D_01137C64) */
#endif
    paddub     v0, zero, zero
L001B7A78:
    jr         ra
    nop
}
