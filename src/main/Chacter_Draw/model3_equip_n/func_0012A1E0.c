asm void Model3WorkSetEquipmentFlagMulti(void) {
    .set noreorder
    lq a3, 0x10(a0)
    pnor v1, zero, a1
    pand v1, a3, v1
    pand a1, a2, a1
    por v1, v1, a1
    sq v1, 0x10(a0)
    jr ra
    nop
}
