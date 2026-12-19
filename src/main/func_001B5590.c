asm void func_001B5590(void) {
    .set noreorder
    addi       a0, a0, -0x6
    sltiu      at, a0, 0x35
    .word 0x1020008F /* beqz $at, .L001B57D8 */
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
    .word 0x10200084 /* beqz $at, .L001B57D8 */
    nop
    .word 0x3C02003C /* lui $v0, %hi(jtbl_003C3A50) */
    .word 0x24433A50 /* addiu $v1, $v0, %lo(jtbl_003C3A50) */
    sll        v0, a0, 2
    addu       v0, v0, v1
    lw         v0, 0x0(v0)
    jr         v0
    nop
    paddub     v0, zero, zero
    b          L001B57DC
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
    .word 0x1000006C /* b .L001B57D8 */
    nop
L001B562C:
    paddub     v0, zero, zero
    b          L001B57DC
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
    b          L001B57DC
    nop
    .word 0x2402001D
    beq        a1, v0, L001B569C
    nop
    .word 0x2402001C
    beq        a1, v0, L001B569C
    nop
    .word 0x10000050 /* b .L001B57D8 */
    nop
L001B569C:
    paddub     v0, zero, zero
    b          L001B57DC
    nop
    .word 0x24020020
    beq        a1, v0, L001B56C8
    nop
    .word 0x2402001F
    beq        a1, v0, L001B56C8
    nop
    .word 0x10000045 /* b .L001B57D8 */
    nop
L001B56C8:
    paddub     v0, zero, zero
    b          L001B57DC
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
    b          L001B57DC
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
    .word 0x10000026 /* b .L001B57D8 */
    nop
L001B5744:
    paddub     v0, zero, zero
    b          L001B57DC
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
    .word 0x10000012 /* b .L001B57D8 */
    nop
L001B5794:
    paddub     v0, zero, zero
    b          L001B57DC
    nop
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
    .word 0x24020001
L001B57DC:
    jr         ra
    nop
}
