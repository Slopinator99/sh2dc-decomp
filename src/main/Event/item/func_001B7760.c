asm void func_001B7760(void) {
    .set noreorder
    slti       at, a0, 0xD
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
    b          L001B7A78
    nop
L001B77A8:
    slti       at, a0, 0x56
    beqz       at, L001B7828
    nop
    .word 0x24020004
    .word 0x108200AE /* beq $a0, $v0, .L001B7A74 */
    nop
    .word 0x24020006
    .word 0x108200AB /* beq $a0, $v0, .L001B7A74 */
    nop
    .word 0x24020008
    .word 0x108200A8 /* beq $a0, $v0, .L001B7A74 */
    nop
    .word 0x2402000A
    .word 0x108200A5 /* beq $a0, $v0, .L001B7A74 */
    nop
    .word 0x2402000C
    .word 0x108200A2 /* beq $a0, $v0, .L001B7A74 */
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
    .word 0x10000094 /* b .L001B7A74 */
    nop
L001B7828:
    addi       a0, a0, -0x56
    sltiu      at, a0, 0xB
    .word 0x10200090 /* beqz $at, .L001B7A74 */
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
    .word 0x2402FFF7
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    .word 0x2402FFEF
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x1000007B /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xFFDFFFFF >> 16)
    ori        v0, v0, (0xFFDFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xFFBFFFFF >> 16)
    ori        v0, v0, (0xFFBFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x1000006B /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xFEFFFFFF >> 16)
    ori        v0, v0, (0xFEFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xFDFFFFFF >> 16)
    ori        v0, v0, (0xFDFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x1000005B /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xF7FFFFFF >> 16)
    ori        v0, v0, (0xF7FFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xEFFFFFFF >> 16)
    ori        v0, v0, (0xEFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x1000004B /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xF7FFFFFF >> 16)
    ori        v0, v0, (0xF7FFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xDFFFFFFF >> 16)
    ori        v0, v0, (0xDFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x1000003B /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xEFFFFFFF >> 16)
    ori        v0, v0, (0xEFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xDFFFFFFF >> 16)
    ori        v0, v0, (0xDFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x1000002B /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xF7FFFFFF >> 16)
    ori        v0, v0, (0xF7FFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xEFFFFFFF >> 16)
    ori        v0, v0, (0xEFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xDFFFFFFF >> 16)
    ori        v0, v0, (0xDFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x10000014 /* b .L001B7A74 */
    nop
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C237C64 /* lw $v1, %lo(D_01137C64)($at) */
    lui        v0, (0xBFFFFFFF >> 16)
    ori        v0, v0, (0xBFFFFFFF & 0xFFFF)
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0x8C227C64 /* lw $v0, %lo(D_01137C64)($at) */
    dsll32     v0, v0, 1
    dsrl32     v0, v0, 1
    .word 0x3C010113 /* lui $at, %hi(D_01137C64) */
    .word 0xAC227C64 /* sw $v0, %lo(D_01137C64)($at) */
    .word 0x3C010113 /* lui $at, %hi(D_01137C68) */
    .word 0x8C237C68 /* lw $v1, %lo(D_01137C68)($at) */
    .word 0x2402FFFE
    and        v0, v1, v0
    .word 0x3C010113 /* lui $at, %hi(D_01137C68) */
    .word 0xAC227C68 /* sw $v0, %lo(D_01137C68)($at) */
    paddub     v0, zero, zero
L001B7A78:
    jr         ra
    nop
}
