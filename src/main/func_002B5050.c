/* mpegAverageChromaHalfX: a name of ours, the original name is not known */
asm void mpegAverageChromaHalfX(void) {
    .set noreorder
    pnor       t9, zero, zero
    psrlh      t9, t9, 15
    lw         a1, 0x14(a0)
    lw         a2, 0x18(a0)
    lw         t6, 0x0(a0)
    lw         t5, 0x4(a0)
    addiu      t8, zero, 0x1
    addiu      t4, zero, -0x1
    lw         v1, 0x10(a0)
    sll        v0, v1, 1
L002B5078:
    lw         a3, 0x8(a0)
    addiu      t3, zero, -0x1
L002B5080:
    ld         t0, 0x0(a1)
    ld         t1, 0x0(a2)
    pcpyld     t0, t1, t0
    mtsab      t5, 0x0
    qfsrv      t0, t0, t0
    pextlb     t1, zero, t0
    addi       a3, a3, -0x1
    addu       a1, a1, v1
    addu       a2, a2, v1
    mtsab      t8, 0x0
    qfsrv      t2, zero, t0
    pextlb     t0, zero, t2
    paddh      t2, t1, t0
    paddh      t2, t2, t9
    psrlh      t2, t2, 1
    lq         t0, 0x0(t6)
    paddh      t2, t2, t0
    pcgth      t1, t2, zero
    psrlh      t1, t1, 15
    paddh      t2, t2, t1
    psrlh      t2, t2, 1
    sq         t2, 0x0(t6)
    bgtz       a3, L002B5080
    addu      t6, t6, v0
    addiu      a1, a1, 0x140
    addiu      a2, a2, 0x140
    lw         a3, 0xC(a0)
    and        t2, t3, a3
    bnez       t2, L002B5080
    daddu     t3, zero, zero
    lw         a1, 0x14(a0)
    lw         a2, 0x18(a0)
    lw         t6, 0x0(a0)
    addiu      a1, a1, 0x40
    addiu      a2, a2, 0x40
    addiu      t6, t6, 0x80
    bnez       t4, L002B5078
    daddu     t4, zero, zero
    jr         ra
    nop
}
