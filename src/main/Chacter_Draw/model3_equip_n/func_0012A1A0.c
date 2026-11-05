/* Model3WorkEquipmentFlag (src/Chacter_Draw/model3_equip_n.c, beta debug symbols, exact) */
asm void Model3WorkEquipmentFlag(void) {
    lq $v1, 0x10($a0)
    slti $v0, $a1, 0x40
    .word 0x14400002 /* bnez $v0, .L0012A1B4 */
    nop
    pcpyud $v1, $v1, $v1
    addi $v0, $zero, 0x1
    dsllv $v0, $v0, $a1
    and $v0, $v1, $v0
    .word 0x10400004 /* beqz $v0, .L0012A1D4 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L0012A1D8 */
    nop
    paddub $v0, $zero, $zero
    jr $ra
    nop
}
