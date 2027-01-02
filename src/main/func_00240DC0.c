/* sd3dMixStereoSum: a name of ours, the original name is not known */
asm void sd3dMixStereoSum(void) {
    addiu $sp, $sp, -0x10
    daddu $t4, $a0, $zero
    sd $s7, 0x0($sp)
    lw $v0, 0x0($t4)
    lw $v1, 0x4($t4)
    lw $a0, 0x8($t4)
    lw $a1, 0xC($t4)
    lw $a2, 0x10($t4)
    lw $a3, 0x14($t4)
    lw $t0, 0x18($t4)
    lw $t1, 0x1C($t4)
    .word 0x11000028 /* beqz $t0, .L00240E90 */
    pand $s7, $zero, $zero
    pcpyld $a2, $a2, $a2
    pcpyld $a3, $a3, $a3
    pcpyh $a2, $a2
    pcpyh $a3, $a3
    .word 0x11200002 /* beqz $t1, .L00240E10 */
    srl $t0, $t0, 3
    pnor $s7, $s7, $zero
    lq $t2, 0x0($v0)
    lq $t3, 0x0($v1)
    pmulth $zero, $t2, $a2
    pmflo $t6
    pmfhi $t7
    psraw $t6, $t6, 13
    psraw $t7, $t7, 13
    pmtlo $t6
    pmthi $t7
    pmfhl.sh $t2
    pmulth $zero, $t3, $a3
    pmflo $t6
    pmfhi $t7
    psraw $t6, $t6, 13
    psraw $t7, $t7, 13
    pmtlo $t6
    pmthi $t7
    pmfhl.sh $t3
    lq $t6, 0x0($a0)
    lq $t7, 0x0($a1)
    pand $t6, $s7, $t6
    pand $t7, $s7, $t7
    paddsh $t6, $t2, $t6
    paddsh $t7, $t3, $t7
    sq $t6, 0x0($a0)
    sq $t7, 0x0($a1)
    addi $t0, $t0, -0x1
    addiu $v0, $v0, 0x10
    addiu $v1, $v1, 0x10
    addiu $a0, $a0, 0x10
    .word 0x1408FFE1 /* bne $zero, $t0, .L00240E10 */
    addiu $a1, $a1, 0x10
    ld $s7, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x10
}
