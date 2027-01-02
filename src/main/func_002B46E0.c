/* mpegCopyChroma: a name of ours, the original name is not known */
asm void mpegCopyChroma(void) {
    .set noreorder
    lw         a1, 0x14(a0)
    lw         a2, 0x18(a0)
    lw         t6, 0x0(a0)
    lw         t5, 0x4(a0)
    lw         t4, 0x10(a0)
    sll        t3, t4, 1
    mtsab      t5, 0x0
    .word 0x2418FFFF
L002B4700:
    lw         a3, 0x8(a0)
    .word 0x240FFFFF
L002B4708:
    ld         t0, 0x0(a1)
    ld         t1, 0x0(a2)
    pcpyld     t0, t1, t0
    qfsrv      t1, t0, t0
    pextlb     t0, zero, t1
    sq         t0, 0x0(t6)
    addi       a3, a3, -0x1
    addu       a1, a1, t4
    addu       t6, t6, t3
    bgtz       a3, L002B4708
    addu      a2, a2, t4
    addiu      a1, a1, 0x140
    addiu      a2, a2, 0x140
    lw         a3, 0xC(a0)
    and        t2, t7, a3
    bnez       t2, L002B4708
    daddu     t7, zero, zero
    lw         a1, 0x14(a0)
    lw         a2, 0x18(a0)
    lw         t6, 0x0(a0)
    addiu      a1, a1, 0x40
    addiu      a2, a2, 0x40
    addiu      t6, t6, 0x80
    bnez       t8, L002B4700
    daddu     t8, zero, zero
    jr         ra
    nop
}
