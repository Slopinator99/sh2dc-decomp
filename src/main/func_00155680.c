asm void func_00155680(void) {
    .set noreorder
    pextlb a0, a1, a0
    pextlb t7, a3, a2
    mfc1 t6, f12
    pextlh a0, t7, a0
    pextlw a0, t6, a0
    paddub v0, a0, zero
    jr ra
    nop
}
