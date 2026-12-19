asm void func_00176DF0(void) {
    .set noreorder
    slti       t7, s5, 0x3
    addi       t6, zero, 0x2
    bnez       t7, L00176E90
    addu      s2, zero, s4
    addiu      s6, s6, -0x10
    slti       t7, s5, 0x8
    sw         t0, 0x0(s6)
    sw         t1, 0x4(s6)
    sw         t2, 0x8(s6)
    beqz       t7, L00176EC0
    sw        ra, 0xC(s6)
    xor        t0, t0, t0
L00176E20:
    add        t2, zero, t0
    addi       t1, t0, 0x1
    addiu      s3, s2, 0x10
    lw         t3, 0x8(s2)
L00176E30:
    lw         t4, 0x8(s3)
    slt        t7, t3, t4
    movn       t2, t1, t7
    addi       t1, t1, 0x1
    movn       t3, t4, t7
    bne        t1, s5, L00176E30
    addiu     s3, s3, 0x10
    beq        t2, t0, L00176E68
    sll       s3, t2, 4
    addu       s3, s3, s4
    lq         t6, 0x0(s2)
    lq         t7, 0x0(s3)
    sq         t6, 0x0(s3)
    sq         t7, 0x0(s2)
L00176E68:
    addi       t7, t0, 0x2
    addi       t0, t0, 0x1
    bne        t7, s5, L00176E20
    addiu     s2, s2, 0x10
L00176E78:
    lwu        ra, 0xC(s6)
    lwu        t0, 0x0(s6)
    lwu        t1, 0x4(s6)
    lwu        t2, 0x8(s6)
    jr         ra
    addiu     s6, s6, 0x10
L00176E90:
    bne        s5, t6, L00176EB8
    lw        t6, 0x8(s4)
    lw         t7, 0x18(s4)
    slt        t7, t6, t7
    lq         s2, 0x0(s4)
    beqz       t7, L00176EB8
    lq        s3, 0x10(s4)
    sq         s2, 0x10(s4)
    jr         ra
    sq        s3, 0x0(s4)
L00176EB8:
    jr         ra
    nop
L00176EC0:
    srl        t6, s5, 1
    addi       t7, s5, -0x1
    sll        t6, t6, 4
    sll        t7, t7, 4
    addu       t6, t6, s4
    addu       t7, t7, s4
    lw         t0, 0x8(s4)
    lw         t1, 0x8(t6)
    lw         t2, 0x8(t7)
    slt        t7, t0, t1
    slt        t6, t1, t2
    beqz       t7, L00176F0C
    slt       t4, t0, t2
    bnel       t6, zero, L00176F20
    addu      t3, zero, t1
    bnel       t4, zero, L00176F20
    addu      t3, zero, t2
    b          L00176F20
    addu      t3, zero, t0
L00176F0C:
    beql       t6, zero, L00176F20
    addu      t3, zero, t1
    bnel       t4, zero, L00176F20
    addu      t3, zero, t0
    addu       t3, zero, t2
L00176F20:
    addi       t1, s5, -0x1
    addu       t0, zero, s4
    sll        t1, t1, 4
    add        t2, zero, s5
    addu       t1, t1, s4
    add        t4, zero, zero
L00176F38:
    lw         t6, 0x8(t0)
    slt        t7, t3, t6
    beqz       t7, L00176F60
    nop
    addi       t2, t2, -0x1
    addiu      t0, t0, 0x10
    blez       t2, L00176FA8
    addi      t4, t4, 0x1
    b          L00176F38
    nop
L00176F60:
    lw         t6, 0x8(t1)
    slt        t7, t6, t3
    beqz       t7, L00176F84
    nop
    addi       t2, t2, -0x1
    blez       t2, L00176FA8
    addiu     t1, t1, -0x10
    b          L00176F60
    nop
L00176F84:
    lq         t6, 0x0(t0)
    lq         t7, 0x0(t1)
    sq         t6, 0x0(t1)
    sq         t7, 0x0(t0)
    addi       t2, t2, -0x2
    addiu      t0, t0, 0x10
    addiu      t1, t1, -0x10
    bgtz       t2, L00176F38
    addi      t4, t4, 0x1
L00176FA8:
    slti       t7, t4, 0x2
    sub        t1, s5, t4
    bnez       t7, L00176FC0
    slti      t2, t1, 0x2
    .word 0x0C05DB7C /* jal func_00176DF0 */
    add       s5, zero, t4
L00176FC0:
    bnez       t2, L00176E78
    addu      s4, zero, t0
    .word 0x3C1F0017 /* lui $ra, %hi(.L00176E78) */
    .word 0x27FF6E78 /* addiu $ra, $ra, %lo(.L00176E78) */
    .word 0x1000FF87 /* b func_00176DF0 */
    add       s5, zero, t1
}
