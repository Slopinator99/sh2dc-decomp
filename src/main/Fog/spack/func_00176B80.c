asm void ot_link(void) {
    .set noreorder
    addiu      sp, sp, -0x90
    sq         s0, 0x0(sp)
    sq         s1, 0x10(sp)
    sq         s2, 0x20(sp)
    sq         s3, 0x30(sp)
    sq         s4, 0x40(sp)
    sq         s5, 0x50(sp)
    sq         s6, 0x60(sp)
    sq         s7, 0x70(sp)
    sq         ra, 0x80(sp)
    .word 0x3C100065 /* lui $s0, %hi(D_0064D7E0) */
    .word 0x2610D7E0 /* addiu $s0, $s0, %lo(D_0064D7E0) */
    lui        s7, (0x70000000 >> 16)
    lw         t0, 0x8(s0)
    lw         t1, 0x0(s0)
    addi       t0, t0, 0x2
    lw         t4, 0x2C(s0)
    sll        t6, t0, 2
    addu       t5, zero, zero
    addu       t1, t1, t6
L00176BD0:
    sll        t6, t0, 1
    lw         t2, 0x0(t1)
    lw         t7, 0x34(s0)
    beqz       t2, L00176DA0
    xor       s1, s1, s1
    addu       t7, t7, t6
    addu       t3, zero, s7
    lh         t6, 0x0(t7)
    slti       t7, t6, 0x200
    lw         s2, 0x20(s0)
    beqz       t7, L00176CA0
    slti      t6, t6, 0x400
L00176C00:
    lq         t6, 0x0(t2)
    .word 0x240F3000
    srl        s3, t6, 16
    sq         t6, (0x70000000 & 0xFFFF)(t3)
    andi       s3, s3, 0xFFFF
    sh         t7, (0x70000002 & 0xFFFF)(t3)
    beqz       s3, L00176C30
    addi      s1, s1, 0x1
    sll        s3, s3, 4
    .word 0x256B0010 /* addiu $t3, $t3, %lo(D_70000010) */
    b          L00176C00
    addu      t2, s2, s3
L00176C30:
    slti       t6, s1, 0x2
    bnez       t6, L00176C50
    .word 0x26F63FF0 /* addiu $s6, $s7, %lo(spack_local_buf) */
    addu       s4, zero, s7
    sq         t4, 0x0(s6)
    .word 0x0C05DB7C /* jal ot_qsort_asm */
    add       s5, zero, s1
    lq         t4, 0x0(s6)
L00176C50:
    addu       t3, zero, s7
    add        s3, zero, s1
    lw         s2, 0x28(s0)
L00176C5C:
    lbu        t6, (0x7000000E & 0xFFFF)(t3)
    beqz       t6, L00176C80
    sll       t7, t6, 4
    beq        t6, t5, L00176C80
    add       t7, s2, t7
    lq         t7, 0x0(t7)
    add        t5, zero, t6
    sq         t7, 0x0(t4)
    addiu      t4, t4, 0x10
L00176C80:
    lq         t7, (0x70000000 & 0xFFFF)(t3)
    addi       s3, s3, -0x1
    .word 0x256B0010 /* addiu $t3, $t3, %lo(D_70000010) */
    sq         t7, 0x0(t4)
    bnez       s3, L00176C5C
    addiu     t4, t4, 0x10
    b          L00176DA0
    nop
L00176CA0:
    beqz       t6, L00176D4C
    nop
L00176CA8:
    lw         t6, 0x8(t2)
    sw         t2, (0x70000000 & 0xFFFF)(t3)
    lh         s3, 0x2(t2)
    sw         t6, (0x70000004 & 0xFFFF)(t3)
    beqz       s3, L00176CD0
    addi      s1, s1, 0x1
    sll        s3, s3, 4
    .word 0x256B0008 /* addiu $t3, $t3, %lo(D_70000008) */
    b          L00176CA8
    addu      t2, s2, s3
L00176CD0:
    slti       t6, s1, 0x2
    bnez       t6, L00176CF0
    .word 0x26F63FF0 /* addiu $s6, $s7, %lo(spack_local_buf) */
    addu       s4, zero, s7
    sq         t4, 0x0(s6)
    .word 0x0C05DBF8 /* jal ot_qsort_asm2 */
    add       s5, zero, s1
    lq         t4, 0x0(s6)
L00176CF0:
    addu       t3, zero, s7
    add        s3, zero, s1
    lw         s2, 0x28(s0)
L00176CFC:
    lw         t2, (0x70000000 & 0xFFFF)(t3)
    lbu        t6, 0xE(t2)
    beqz       t6, L00176D24
    sll       t7, t6, 4
    beq        t6, t5, L00176D24
    add       t7, s2, t7
    lq         t7, 0x0(t7)
    add        t5, zero, t6
    sq         t7, 0x0(t4)
    addiu      t4, t4, 0x10
L00176D24:
    lq         t7, 0x0(t2)
    addi       s3, s3, -0x1
    .word 0x240E3000
    sq         t7, 0x0(t4)
    .word 0x256B0008 /* addiu $t3, $t3, %lo(D_70000008) */
    sh         t6, 0x2(t4)
    bnez       s3, L00176CFC
    addiu     t4, t4, 0x10
    b          L00176DA0
    nop
L00176D4C:
    lw         s2, 0x28(s0)
    lw         t3, 0x20(s0)
L00176D54:
    lbu        t6, 0xE(t2)
    beqz       t6, L00176D78
    sll       t7, t6, 4
    beq        t6, t5, L00176D78
    add       t7, s2, t7
    lq         t7, 0x0(t7)
    add        t5, zero, t6
    sq         t7, 0x0(t4)
    addiu      t4, t4, 0x10
L00176D78:
    lq         t7, 0x0(t2)
    lh         s3, 0x2(t2)
    .word 0x240E3000
    sq         t7, 0x0(t4)
    sh         t6, 0x2(t4)
    beqz       s3, L00176DA0
    addiu     t4, t4, 0x10
    sll        s3, s3, 4
    b          L00176D54
    addu      t2, t3, s3
L00176DA0:
    addi       t0, t0, -0x1
    bgez       t0, L00176BD0
    addiu     t1, t1, -0x4
    lw         v0, 0x2C(s0)
    sw         t4, 0x30(s0)
    beql       t4, v0, L00176DC0
    addu      v0, zero, zero
    sw         t4, 0x2C(s0)
L00176DC0:
    lq         ra, 0x80(sp)
    lq         s7, 0x70(sp)
    lq         s6, 0x60(sp)
    lq         s5, 0x50(sp)
    lq         s4, 0x40(sp)
    lq         s3, 0x30(sp)
    lq         s2, 0x20(sp)
    lq         s1, 0x10(sp)
    lq         s0, 0x0(sp)
    jr         ra
    addiu     sp, sp, 0x90
}
