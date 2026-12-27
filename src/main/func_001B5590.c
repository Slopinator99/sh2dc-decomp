#include "version.h"
asm void func_001B5590(void) {
    .set noreorder
    addi       a0, a0, -0x6
    sltiu      at, a0, V2001(0x35, 0x2A)
    .word V2001(0x1020008F, 0x10200081) /* beqz $at, .L001B57D8 */
    nop
    .word 0x3C02003C /* lui $v0, %hi(jtbl_003C3A70) */
    .word 0x24433A70 /* addiu $v1, $v0, %lo(jtbl_003C3A70) */
    sll        v0, a0, 2
    addu       v0, v0, v1
    lw         v0, 0x0(v0)
    jr         v0
    nop
    addi       a0, a1, -0x6
    sltiu      at, a0, 0x7
    .word V2001(0x10200084, 0x10200076) /* beqz $at, .L001B57D8 */
    nop
    .word 0x3C02003C /* lui $v0, %hi(jtbl_003C3A50) */
    .word 0x24433A50 /* addiu $v1, $v0, %lo(jtbl_003C3A50) */
    sll        v0, a0, 2
    addu       v0, v0, v1
    lw         v0, 0x0(v0)
    jr         v0
    nop
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x1000006D /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x24020015
    beq        a1, v0, L001B562C
    nop
    .word 0x24020014
    beq        a1, v0, L001B562C
    nop
    .word 0x24020013
    beq        a1, v0, L001B562C
    nop
    .word 0x24020012
    beq        a1, v0, L001B562C
    nop
    .word V2001(0x1000006C, 0x1000005E) /* b .L001B57D8 */
    nop
L001B562C:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x1000005C /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x2402001A
    beq        a1, v0, L001B5670
    nop
    .word 0x24020019
    beq        a1, v0, L001B5670
    nop
    .word 0x24020018
    beq        a1, v0, L001B5670
    nop
    .word 0x24020016
    beq        a1, v0, L001B5670
    nop
    .word 0x10000004 /* b .L001B567C */
    nop
L001B5670:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x1000004B /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x2402001D
    beq        a1, v0, L001B569C
    nop
    .word 0x2402001C
    beq        a1, v0, L001B569C
    nop
    .word V2001(0x10000050, 0x10000042) /* b .L001B57D8 */
    nop
L001B569C:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x10000040 /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x24020020
    beq        a1, v0, L001B56C8
    nop
    .word 0x2402001F
    beq        a1, v0, L001B56C8
    nop
    .word V2001(0x10000045, 0x10000037) /* b .L001B57D8 */
    nop
L001B56C8:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x10000035 /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x24020024
    beq        a1, v0, L001B5700
    nop
    .word 0x24020023
    beq        a1, v0, L001B5700
    nop
    .word 0x24020022
    beq        a1, v0, L001B5700
    nop
    .word 0x10000004 /* b .L001B570C */
    nop
L001B5700:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x10000027 /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x2402002A
    beq        a1, v0, L001B5744
    nop
    .word 0x24020029
    beq        a1, v0, L001B5744
    nop
    .word 0x24020028
    beq        a1, v0, L001B5744
    nop
    .word 0x24020027
    beq        a1, v0, L001B5744
    nop
    .word V2001(0x10000026, 0x10000018) /* b .L001B57D8 */
    nop
L001B5744:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x10000016 /* beq zero,zero,0x214 */
#endif
    nop
    .word 0x2402002F
    beq        a1, v0, L001B5794
    nop
    .word 0x2402002E
    beq        a1, v0, L001B5794
    nop
    .word 0x2402002D
    beq        a1, v0, L001B5794
    nop
    .word 0x2402002C
    beq        a1, v0, L001B5794
    nop
    .word 0x2402002B
    beq        a1, v0, L001B5794
    nop
    .word V2001(0x10000012, 0x10000004) /* b .L001B57D8 */
    nop
L001B5794:
    paddub     v0, zero, zero
#ifndef VERSION_2001
    b          L001B57DC
#else
    .word 0x10000002 /* beq zero,zero,0x214 */
#endif
    nop
#ifndef VERSION_2001
    addi       a0, a1, -0x35
    sltiu      at, a0, 0x6
    .word 0x1020000B /* beqz $at, .L001B57D8 */
    nop
    .word 0x3C02003C /* lui $v0, %hi(jtbl_003C3A30) */
    .word 0x24433A30 /* addiu $v1, $v0, %lo(jtbl_003C3A30) */
    sll        v0, a0, 2
    addu       v0, v0, v1
    lw         v0, 0x0(v0)
    jr         v0
    nop
    paddub     v0, zero, zero
    b          L001B57DC
    nop
#endif
    .word 0x24020001
L001B57DC:
    jr         ra
    nop
}
