asm void spkSetOTPacketS_asm(void) {
    .set noreorder
    addiu      sp, sp, -0x50
    .word 0x3C0C0065 /* lui $t4, %hi(D_0064D7E0) */
    .word 0x258CD7E0 /* addiu $t4, $t4, %lo(D_0064D7E0) */
    sq         t0, 0x0(sp)
    sq         t1, 0x10(sp)
    sq         t2, 0x20(sp)
    sq         t3, 0x30(sp)
    sq         ra, 0x40(sp)
    lw         t4, 0x24(t4)
    dsll32     t5, t5, 4
    ori        t7, t7, 0x5000
    dsrl32     t5, t5, 4
    sh         t7, 0xE(t4)
    lui        t7, (0x20000002 >> 16)
    sw         t5, 0x4(t4)
    or         t5, t5, t7
    sw         t6, 0x8(t4)
    lhu        t7, (0x20000002 & 0xFFFF)(t5)
    sh         t7, 0x0(t4)
    .word 0x0C05DA48 /* jal spkSetOT */
    sh        t7, 0xC(t4)
    lq         ra, 0x40(sp)
    lq         t3, 0x30(sp)
    lq         t2, 0x20(sp)
    lq         t1, 0x10(sp)
    lq         t0, 0x0(sp)
    jr         ra
    addiu     sp, sp, 0x50
}
