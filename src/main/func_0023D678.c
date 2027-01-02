/* sd3dFilterMixStart: a name of ours, the original name is not known */
asm void sd3dFilterMixStart(void) {
    .set noreorder
    addiu      sp, sp, -0xA0
    sd         fp, 0x80(sp)
    sd         ra, 0x90(sp)
    daddu      fp, a0, zero
    sd         s7, 0x70(sp)
    sd         s6, 0x60(sp)
    sd         s5, 0x50(sp)
    sd         s4, 0x40(sp)
    sd         s3, 0x30(sp)
    sd         s2, 0x20(sp)
    sd         s1, 0x10(sp)
    sd         s0, 0x0(sp)
    daddu      t9, fp, zero
    lw         t7, 0x9C(t9)
    lq         a2, 0x0(t9)
    lq         a3, 0x10(t9)
    lq         t0, 0x20(t9)
    lq         t1, 0x30(t9)
    lq         t2, 0x40(t9)
    lq         t3, 0x50(t9)
    lq         t4, 0x60(t9)
    lq         t5, 0x70(t9)
    lq         t6, 0x80(t9)
    lq         fp, 0xD0(t9)
    lwc1       f0, 0xC4(t9)
    lwc1       f1, 0xC8(t9)
    lwc1       f10, 0xCC(t9)
    lwc1       f12, 0xE0(t9)
    lui        at, (0x3F000000 >> 16)
    mtc1       at, f13
    lui        at, (0x3B000000 >> 16)
    mtc1       at, f14
    lui        at, (0x39800000 >> 16)
    mtc1       at, f15
    lui        at, (0x37000000 >> 16)
    mtc1       at, f16
    bgtz       t7, L0023D768
    mtsah     zero, 0x1
    lw         s7, 0xA0(t9)
    lw         t8, 0xA4(t9)
    lw         s0, 0xA8(t9)
    lw         s2, 0xAC(t9)
    lw         s5, 0xB0(t9)
    lw         s3, 0xB4(t9)
    lw         s4, 0xB8(t9)
    lw         s1, 0xBC(t9)
    lq         v0, 0x0(s7)
    lq         v1, 0x10(s7)
    lq         a0, 0x20(s7)
    lq         a1, 0x30(s7)
    pref       0x00, 0x40(s7)
    pref       0x00, 0x0(t8)
    pref       0x00, 0x40(t8)
    pextlw     s2, s2, s3
    pextlh     s0, s0, s1
    pcpyld     t9, t9, s5
    pextlw     s0, s0, s4
    pcpyld     s7, s2, s7
    bgez       zero, L0023DA6C
    pcpyld    t8, s0, t8
L0023D768:
    lw         t7, 0x9C(t9)
    lw         s0, 0xC0(t9)
    ori        s2, zero, 0x200
    sll        s3, t7, 8
    pcpyld     s2, s2, s2
    addiu      s4, s3, -0x200
    pcpyh      s2, s2
    addiu      s3, s3, -0x100
    psllh      s1, s2, 5
    pextlh     s3, s4, s3
    psubsh     s4, s3, s2
    psllh      s2, s2, 1
    pextlw     s3, s4, s3
    psubsh     s4, s3, s2
    pcpyld     s3, s4, s3
    psllh      s2, s2, 1
L0023D7A8:
    psubsh     s4, s1, s3
    addiu      t7, t7, -0x8
    sq         s3, 0x20(s0)
    psubsh     s3, s3, s2
    sq         s4, 0x30(s0)
    bgtz       t7, L0023D7A8
    addiu     s0, s0, 0x40
    lw         s7, 0x90(t9)
    lw         t8, 0x94(t9)
    lw         s0, 0x98(t9)
    lw         t7, 0x9C(t9)
    lw         s2, 0xAC(t9)
    lw         s5, 0xB0(t9)
    lw         s3, 0xC0(t9)
    lq         v0, 0x0(s7)
    lq         v1, 0x10(s7)
    lq         a0, 0x20(s7)
    lq         a1, 0x30(s7)
    pref       0x00, 0x40(s7)
    pref       0x00, 0x0(t8)
    pref       0x00, 0x40(t8)
    subu       s6, s2, t7
    ori        s1, zero, 0x0
    bgez       s6, L0023D810
    addiu     s4, s3, 0x10
    and        t7, s2, s2
L0023D810:
    pextlh     s0, s0, s1
    pextlw     t9, s3, t9
    pextlw     t7, t7, s3
    pextlw     s0, s0, s4
    pcpyld     t9, t9, s5
    pcpyld     s7, t7, s7
    pcpyld     t8, s0, t8
L0023D82C:
    .word 0x041100C7 /* bal sd3dFilterMixLoop */
    pref      0x00, 0x0(t9)
    addiu      s5, s3, 0x30
    lq         fp, 0x0(t9)
    addiu      t9, t9, 0x10
    pextlw     s6, s2, s5
    sq         t7, -0x10(s3)
    sq         s0, 0x0(s3)
    bgtz       s2, L0023D82C
    pcpyld    s7, s6, s7
    pextuw     t9, zero, t9
    lq         a2, 0x0(t9)
    lq         a3, 0x10(t9)
    lq         t0, 0x20(t9)
    lq         t1, 0x30(t9)
    lq         t2, 0x40(t9)
    lq         t3, 0x50(t9)
    lq         t4, 0x60(t9)
    lq         t5, 0x70(t9)
    lq         t6, 0x80(t9)
    lq         fp, 0xD0(t9)
    lwc1       f0, 0xC4(t9)
    lwc1       f1, 0xC8(t9)
    lwc1       f10, 0xCC(t9)
    lw         t7, 0x9C(t9)
    lw         s7, 0xA0(t9)
    lw         t8, 0xA4(t9)
    lw         s0, 0xA8(t9)
    lw         s2, 0xAC(t9)
    lw         s5, 0xB0(t9)
    lw         s3, 0xB4(t9)
    lw         s4, 0xB8(t9)
    lw         s1, 0xBC(t9)
    lw         s6, 0xC0(t9)
    lq         v0, 0x0(s7)
    lq         v1, 0x10(s7)
    lq         a0, 0x20(s7)
    lq         a1, 0x30(s7)
    pref       0x00, 0x40(s7)
    pref       0x00, 0x0(t8)
    pref       0x00, 0x40(t8)
    pextlw     t9, s6, t9
    subu       s6, s2, t7
    bgez       s6, L0023D8E4
    pcpyld    t9, t9, s5
    and        t7, s2, s2
L0023D8E4:
    pextlh     s0, s0, s1
    pextuw     s1, zero, t9
    pextlw     t7, t7, s3
    pextlw     s0, s0, s4
    pcpyld     s7, t7, s7
    pextuw     s1, zero, s1
    pcpyld     t8, s0, t8
L0023D900:
    pref       0x00, 0x0(s1)
    pextuw     s6, zero, t8
    addi       s0, zero, 0x1
    pextuw     s6, zero, s6
    pref       0x00, 0x0(s3)
    pand       s0, s6, s0
    qfsrv      s6, zero, s6
    pref       0x00, 0x0(s4)
    pcpyld     s4, s6, s6
    pextuw     s6, zero, t9
    pcpyh      s3, s4
    lw         s5, 0xEC(s6)
    .word 0x726E7F09 /* pmulth $t7, $s3, $t6 */
    lw         s4, 0xE8(s6)
    pmflo      t7
    pmfhi      s3
    psraw      t7, t7, 16
    psraw      s3, s3, 16
    pmtlo      t7
    pmthi      s3
    pmfhl.sh   t7
    lw         s3, 0xE4(s6)
    beqz       s0, L0023D964
    addiu     s2, s3, 0x10
    lq         s0, 0x0(s3)
L0023D964:
    bne        s2, s5, L0023D970
    paddsh    s0, t7, s0
    .word 0x02809025
L0023D970:
    sw         s2, 0xE4(s6)
    sq         s0, 0x0(s3)
    pref       0x00, 0x0(s2)
    .word 0x04110073 /* bal sd3dFilterMixLoop */
    pref      0x00, 0x0(t9)
    pextuw     s2, zero, t9
    pextuw     s2, zero, s2
    lq         s4, 0x30(s2)
    lq         s1, 0x0(s2)
    lq         s3, 0x20(s2)
    lq         s2, 0x10(s2)
    .word 0x71F40709 /* pmulth $zero, $t7, $s4 */
    pmaddh     zero, s1, s3
    pmflo      t7
    pmfhi      s1
    .word 0x72140709 /* pmulth $zero, $s0, $s4 */
    pextuw     s4, zero, t9
    pmaddh     zero, s2, s3
    psraw      t7, t7, 14
    psraw      s1, s1, 14
    pextuw     s3, zero, s4
    pmflo      s0
    pmfhi      s2
    pmtlo      t7
    pmthi      s1
    addiu      s1, s3, 0x40
    psraw      s0, s0, 14
    psraw      s2, s2, 14
    pmfhl.sh   t7
    pextlw     s4, s1, s4
    pmtlo      s0
    pmthi      s2
    pextuw     s3, zero, s7
    pcpyld     t9, s4, t9
    pextuw     s4, zero, t8
    pmfhl.sh   s0
    pextuw     s2, zero, s3
    blez       fp, L0023DA14
    lq        fp, 0x0(t9)
    paddsh     t7, t7, s5
    paddsh     s0, s0, s6
L0023DA14:
    addiu      t9, t9, 0x10
    sq         t7, -0x10(s3)
    bgtz       s2, L0023D900
    sq        s0, -0x10(s4)
    pextuw     t7, zero, t9
    pextuw     s5, zero, t8
    lw         s0, 0x9C(t7)
    lw         s1, 0xAC(t7)
    pextuw     s5, zero, s5
    subu       s2, s1, s0
    qfsrv      s5, zero, s5
    bgez       s2, L0023DA54
    pextlw    s6, s2, s3
    subu       s2, s0, s1
    bgez       zero, L0023DB10
    sw        s2, 0x9C(t7)
L0023DA54:
    sw         s7, 0x90(t7)
    sw         t8, 0x94(t7)
    sw         s5, 0x98(t7)
    sw         zero, 0x9C(t7)
    beqz       s2, L0023DB10
    pcpyld    s7, s6, s7
L0023DA6C:
    pextuw     s6, zero, t8
    addi       s0, zero, 0x1
    pextuw     s6, zero, s6
    pref       0x00, 0x0(s4)
    pand       s0, s6, s0
    qfsrv      s6, zero, s6
    pref       0x00, 0x0(s3)
    pcpyld     s4, s6, s6
    pextuw     s6, zero, t9
    pcpyh      s3, s4
    lw         s5, 0xEC(s6)
    .word 0x726E7F09 /* pmulth $t7, $s3, $t6 */
    lw         s4, 0xE8(s6)
    pmflo      t7
    pmfhi      s3
    psraw      t7, t7, 16
    psraw      s3, s3, 16
    pmtlo      t7
    pmthi      s3
    pmfhl.sh   t7
    lw         s3, 0xE4(s6)
    beqz       s0, L0023DACC
    addiu     s2, s3, 0x10
    lq         s0, 0x0(s3)
L0023DACC:
    bne        s2, s5, L0023DAD8
    paddsh    s0, t7, s0
    .word 0x02809025
L0023DAD8:
    sw         s2, 0xE4(s6)
    sq         s0, 0x0(s3)
    pref       0x00, 0x0(s2)
    .word 0x04110019 /* bal sd3dFilterMixLoop */
    pref      0x00, 0x0(t9)
    blez       fp, L0023DAFC
    lq        fp, 0x0(t9)
    paddsh     t7, t7, s5
    paddsh     s0, s0, s6
L0023DAFC:
    addiu      t9, t9, 0x10
    sq         t7, -0x10(s3)
    bgtz       s2, L0023DA6C
    sq        s0, -0x10(s4)
    pextuw     t7, zero, t9
L0023DB10:
    sq         a2, 0x0(t7)
    sq         a3, 0x10(t7)
    sq         t0, 0x20(t7)
    sq         t1, 0x30(t7)
    sq         t2, 0x40(t7)
    sq         t3, 0x50(t7)
    sq         t4, 0x60(t7)
    sq         t5, 0x70(t7)
    sq         t6, 0x80(t7)
    sq         fp, 0xD0(t7)
    swc1       f0, 0xC4(t7)
    swc1       f1, 0xC8(t7)
    swc1       f10, 0xCC(t7)
    .word 0x040101FE /* bgez $zero, .L0023E340 */
    and       zero, zero, zero
}
