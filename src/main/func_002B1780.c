/* tlbExceptionHandler: a name of ours, the original name is not known */
asm void tlbExceptionHandler(void) {
    .set noreorder
    .word 0x3C1A01F2 /* lui $k0, %hi(D_01F22400) */
    .word 0x275A2400 /* addiu $k0, $k0, %lo(D_01F22400) */
    sq         at, 0x10(k0)
    sq         v0, 0x20(k0)
    sq         v1, 0x30(k0)
    sq         a0, 0x40(k0)
    sq         a1, 0x50(k0)
    sq         a2, 0x60(k0)
    sq         a3, 0x70(k0)
    sq         t0, 0x80(k0)
    sq         t1, 0x90(k0)
    sq         t2, 0xA0(k0)
    sq         t3, 0xB0(k0)
    sq         t4, 0xC0(k0)
    sq         t5, 0xD0(k0)
    sq         t6, 0xE0(k0)
    sq         t7, 0xF0(k0)
    sq         s0, 0x100(k0)
    sq         s1, 0x110(k0)
    sq         s2, 0x120(k0)
    sq         s3, 0x130(k0)
    sq         s4, 0x140(k0)
    sq         s5, 0x150(k0)
    sq         s6, 0x160(k0)
    sq         s7, 0x170(k0)
    sq         t8, 0x180(k0)
    sq         t9, 0x190(k0)
    sq         gp, 0x1C0(k0)
    sq         sp, 0x1D0(k0)
    sq         fp, 0x1E0(k0)
    sq         ra, 0x1F0(k0)
    mfhi       v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22600) */
    .word 0xFC222600 /* sd $v0, %lo(D_01F22600)($at) */
    mfhi1      v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22608) */
    .word 0xFC222608 /* sd $v0, %lo(D_01F22608)($at) */
    mflo       v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22610) */
    .word 0xFC222610 /* sd $v0, %lo(D_01F22610)($at) */
    mflo1      v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22618) */
    .word 0xFC222618 /* sd $v0, %lo(D_01F22618)($at) */
    mfsa       v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22620) */
    .word 0xFC222620 /* sd $v0, %lo(D_01F22620)($at) */
    .word 0x40046000 /* mfc0 $a0, $12 */
    .word 0x40056800 /* mfc0 $a1, $13 */
    .word 0x40067000 /* mfc0 $a2, $14 */
    .word 0x40074000 /* mfc0 $a3, $8 */
    .word 0x3C0801F2 /* lui $t0, %hi(D_01F22400) */
    .word 0x25082400 /* addiu $t0, $t0, %lo(D_01F22400) */
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22628) */
    .word 0xAC262628 /* sw $a2, %lo(D_01F22628)($at) */
    .word 0x3C01002B /* lui $at, %hi(D_002B1880) */
    .word 0x24211880 /* addiu $at, $at, %lo(D_002B1880) */
    .word 0x40817000 /* mtc0 $at, $14 */
    .word 0x0000040F /* sync.p */
    .word 0x40016000 /* mfc0 $at, $12 */
    .word 0x2402FFFE
    and        at, at, v0
    .word 0x40816000 /* mtc0 $at, $12 */
    .word 0x0000040F /* sync.p */
    .word 0x42000018 /* eret */
    .word 0x3C01003B /* lui $at, %hi(D_003B1590) */
    .word 0x8C211590 /* lw $at, %lo(D_003B1590)($at) */
    .word 0x3C1D01F2 /* lui $sp, %hi(D_01F22400) */
    jalr ra, at
    .word 0x27BD2400 /* addiu $sp, $sp, %lo(D_01F22400) */
    .word 0x2403FFAC
    .word 0x0000000C /* syscall 0 */
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    .word 0x40016000 /* mfc0 $at, $12 */
    .word 0x241AFFE4
    and        at, at, k0
    .word 0x40816000 /* mtc0 $at, $12 */
    .word 0x0000040F /* sync.p */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F22628) */
    .word 0x8C422628 /* lw $v0, %lo(D_01F22628)($v0) */
    .word 0x40827000 /* mtc0 $v0, $14 */
    .word 0x0000040F /* sync.p */
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F22600) */
    .word 0xDC422600 /* ld $v0, %lo(D_01F22600)($v0) */
    mthi       v0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F22608) */
    .word 0xDC422608 /* ld $v0, %lo(D_01F22608)($v0) */
    mthi1      v0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F22610) */
    .word 0xDC422610 /* ld $v0, %lo(D_01F22610)($v0) */
    mtlo       v0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F22618) */
    .word 0xDC422618 /* ld $v0, %lo(D_01F22618)($v0) */
    mtlo1      v0
    .word 0x3C0201F2 /* lui $v0, %hi(D_01F22620) */
    .word 0xDC422620 /* ld $v0, %lo(D_01F22620)($v0) */
    mtsa       v0
    .word 0x0000040F /* sync.p */
    .word 0x3C1A01F2 /* lui $k0, %hi(D_01F22400) */
    .word 0x275A2400 /* addiu $k0, $k0, %lo(D_01F22400) */
    lq         at, 0x10(k0)
    lq         v0, 0x20(k0)
    lq         v1, 0x30(k0)
    lq         a0, 0x40(k0)
    lq         a1, 0x50(k0)
    lq         a2, 0x60(k0)
    lq         a3, 0x70(k0)
    lq         t0, 0x80(k0)
    lq         t1, 0x90(k0)
    lq         t2, 0xA0(k0)
    lq         t3, 0xB0(k0)
    lq         t4, 0xC0(k0)
    lq         t5, 0xD0(k0)
    lq         t6, 0xE0(k0)
    lq         t7, 0xF0(k0)
    lq         s0, 0x100(k0)
    lq         s1, 0x110(k0)
    lq         s2, 0x120(k0)
    lq         s3, 0x130(k0)
    lq         s4, 0x140(k0)
    lq         s5, 0x150(k0)
    lq         s6, 0x160(k0)
    lq         s7, 0x170(k0)
    lq         t8, 0x180(k0)
    lq         t9, 0x190(k0)
    lq         gp, 0x1C0(k0)
    lq         sp, 0x1D0(k0)
    lq         fp, 0x1E0(k0)
    lq         ra, 0x1F0(k0)
    .word 0x401A6000 /* mfc0 $k0, $12 */
    ori        k0, k0, 0x13
    .word 0x409A6000 /* mtc0 $k0, $12 */
    .word 0x0000040F /* sync.p */
    .word 0x42000018 /* eret */
    nop
    nop
    nop
    .word 0x3C1A01F2 /* lui $k0, %hi(D_01F22400) */
    .word 0x275A2400 /* addiu $k0, $k0, %lo(D_01F22400) */
    sq         at, 0x10(k0)
    sq         v0, 0x20(k0)
    sq         v1, 0x30(k0)
    sq         a0, 0x40(k0)
    sq         a1, 0x50(k0)
    sq         a2, 0x60(k0)
    sq         a3, 0x70(k0)
    sq         t0, 0x80(k0)
    sq         t1, 0x90(k0)
    sq         t2, 0xA0(k0)
    sq         t3, 0xB0(k0)
    sq         t4, 0xC0(k0)
    sq         t5, 0xD0(k0)
    sq         t6, 0xE0(k0)
    sq         t7, 0xF0(k0)
    sq         s0, 0x100(k0)
    sq         s1, 0x110(k0)
    sq         s2, 0x120(k0)
    sq         s3, 0x130(k0)
    sq         s4, 0x140(k0)
    sq         s5, 0x150(k0)
    sq         s6, 0x160(k0)
    sq         s7, 0x170(k0)
    sq         t8, 0x180(k0)
    sq         t9, 0x190(k0)
    sq         gp, 0x1C0(k0)
    sq         sp, 0x1D0(k0)
    sq         fp, 0x1E0(k0)
    sq         ra, 0x1F0(k0)
    mfhi       v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22600) */
    .word 0xFC222600 /* sd $v0, %lo(D_01F22600)($at) */
    mfhi1      v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22608) */
    .word 0xFC222608 /* sd $v0, %lo(D_01F22608)($at) */
    mflo       v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22610) */
    .word 0xFC222610 /* sd $v0, %lo(D_01F22610)($at) */
    mflo1      v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22618) */
    .word 0xFC222618 /* sd $v0, %lo(D_01F22618)($at) */
    mfsa       v0
    .word 0x3C0101F2 /* lui $at, %hi(D_01F22620) */
    .word 0xFC222620 /* sd $v0, %lo(D_01F22620)($at) */
    .word 0x40046000 /* mfc0 $a0, $12 */
    .word 0x40056800 /* mfc0 $a1, $13 */
    .word 0x40067000 /* mfc0 $a2, $14 */
    .word 0x40074000 /* mfc0 $a3, $8 */
    .word 0x4008B800 /* mfc0 $t0, $23 */
    .word 0x3C0901F2 /* lui $t1, %hi(D_01F22400) */
    .word 0x25292400 /* addiu $t1, $t1, %lo(D_01F22400) */
    .word 0x3C01002B /* lui $at, %hi(D_002B1ABC) */
    .word 0x24211ABC /* addiu $at, $at, %lo(D_002B1ABC) */
    .word 0x40817000 /* mtc0 $at, $14 */
    .word 0x0000040F /* sync.p */
    .word 0x40016000 /* mfc0 $at, $12 */
    .word 0x2402FFFE
    and        at, at, v0
    .word 0x40816000 /* mtc0 $at, $12 */
    .word 0x0000040F /* sync.p */
    .word 0x42000018 /* eret */
    andi       v0, a1, 0x7C
    .word 0x3C01003B /* lui $at, %hi(D_003B1598) */
    addu       at, at, v0
    .word 0x8C211598 /* lw $at, %lo(D_003B1598)($at) */
    .word 0x3C1D01F2 /* lui $sp, %hi(D_01F22400) */
    jalr ra, at
    .word 0x27BD2400 /* addiu $sp, $sp, %lo(D_01F22400) */
    .word 0x03FFFFCD /* break 1023, 1023 */
}
