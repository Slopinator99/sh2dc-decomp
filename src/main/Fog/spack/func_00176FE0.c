asm void func_00176FE0(void) {
    .set noreorder
    slti       t7, s5, 0x3
    addi       t6, zero, 0x2
    bnez       t7, L00177080
    addu      s2, zero, s4
    addiu      s6, s6, -0x10
    slti       t7, s5, 0x8
    sw         t0, 0x0(s6)
    sw         t1, 0x4(s6)
    sw         t2, 0x8(s6)
    beqz       t7, L001770B0
    sw        ra, 0xC(s6)
    xor        t0, t0, t0
L00177010:
    add        t2, zero, t0
    addi       t1, t0, 0x1
    addiu      s3, s2, 0x8
    lw         t3, 0x4(s2)
L00177020:
    lw         t4, 0x4(s3)
    slt        t7, t3, t4
    movn       t2, t1, t7
    addi       t1, t1, 0x1
    movn       t3, t4, t7
    bne        t1, s5, L00177020
    addiu     s3, s3, 0x8
    beq        t2, t0, L00177058
    sll       s3, t2, 3
    addu       s3, s3, s4
    ld         t6, 0x0(s2)
    ld         t7, 0x0(s3)
    sd         t6, 0x0(s3)
    sd         t7, 0x0(s2)
L00177058:
    addi       t7, t0, 0x2
    addi       t0, t0, 0x1
    bne        t7, s5, L00177010
    addiu     s2, s2, 0x8
L00177068:
    lwu        ra, 0xC(s6)
    lwu        t0, 0x0(s6)
    lwu        t1, 0x4(s6)
    lwu        t2, 0x8(s6)
    jr         ra
    addiu     s6, s6, 0x10
L00177080:
    bne        s5, t6, L001770A8
    lw        t6, 0x4(s4)
    lw         t7, 0xC(s4)
    slt        t7, t6, t7
    ld         s2, 0x0(s4)
    beqz       t7, L001770A8
    ld        s3, 0x8(s4)
    sd         s2, 0x8(s4)
    jr         ra
    sd        s3, 0x0(s4)
L001770A8:
    jr         ra
    nop
L001770B0:
    srl        t6, s5, 1
    addi       t7, s5, -0x1
    sll        t6, t6, 3
    sll        t7, t7, 3
    addu       t6, t6, s4
    addu       t7, t7, s4
    lw         t0, 0x4(s4)
    lw         t1, 0x4(t6)
    lw         t2, 0x4(t7)
    slt        t7, t0, t1
    slt        t6, t1, t2
    beqz       t7, L001770FC
    slt       t4, t0, t2
    bnel       t6, zero, L00177110
    addu      t3, zero, t1
    bnel       t4, zero, L00177110
    addu      t3, zero, t2
    b          L00177110
    addu      t3, zero, t0
L001770FC:
    beql       t6, zero, L00177110
    addu      t3, zero, t1
    bnel       t4, zero, L00177110
    addu      t3, zero, t0
    addu       t3, zero, t2
L00177110:
    addi       t1, s5, -0x1
    addu       t0, zero, s4
    sll        t1, t1, 3
    add        t2, zero, s5
    addu       t1, t1, s4
    add        t4, zero, zero
L00177128:
    lw         t6, 0x4(t0)
    slt        t7, t3, t6
    beqz       t7, L00177150
    nop
    addi       t2, t2, -0x1
    addiu      t0, t0, 0x8
    blez       t2, L00177198
    addi      t4, t4, 0x1
    b          L00177128
    nop
L00177150:
    lw         t6, 0x4(t1)
    slt        t7, t6, t3
    beqz       t7, L00177174
    nop
    addi       t2, t2, -0x1
    blez       t2, L00177198
    addiu     t1, t1, -0x8
    b          L00177150
    nop
L00177174:
    ld         t6, 0x0(t0)
    ld         t7, 0x0(t1)
    sd         t6, 0x0(t1)
    sd         t7, 0x0(t0)
    addi       t2, t2, -0x2
    addiu      t0, t0, 0x8
    addiu      t1, t1, -0x8
    bgtz       t2, L00177128
    addi      t4, t4, 0x1
L00177198:
    slti       t7, t4, 0x2
    sub        t1, s5, t4
    bnez       t7, L001771B0
    slti      t2, t1, 0x2
    .word 0x0C05DBF8 /* jal func_00176FE0 */
    add       s5, zero, t4
L001771B0:
    bnez       t2, L00177068
    addu      s4, zero, t0
    .word 0x3C1F0017 /* lui $ra, %hi(.L00177068) */
    .word 0x27FF7068 /* addiu $ra, $ra, %lo(.L00177068) */
    .word 0x1000FF87 /* b func_00176FE0 */
    add       s5, zero, t1
}
