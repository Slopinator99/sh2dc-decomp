/* sd3dInterpolateGain: a name of ours, the original name is not known */
asm void sd3dInterpolateGain(void) {
    daddu $t1, $a0, $zero
    lw $v0, 0xA8($t1)
    lw $a2, 0xAC($t1)
    lw $v1, 0xB0($t1)
    lw $a0, 0xB4($t1)
    lw $a1, 0xB8($t1)
    lw $a3, 0xBC($t1)
    pcpyld $v0, $v0, $v0
    .word 0x1006001B /* beq $zero, $a2, .L0023C818 */
    pcpyh $v0, $v0
    pand $t0, $zero, $zero
    .word 0x10E00002 /* beqz $a3, .L0023C7C0 */
    srl $a2, $a2, 3
    pnor $t0, $t0, $zero
    lq $t2, 0x0($v1)
    pmulth $t2, $t2, $v0
    pmflo $t6
    pmfhi $t7
    psraw $t6, $t6, 14
    psraw $t7, $t7, 14
    pmtlo $t6
    pmthi $t7
    pmfhl.sh $t6
    lq $t3, 0x0($a0)
    lq $t4, 0x0($a1)
    pand $t3, $t0, $t3
    pand $t4, $t0, $t4
    paddsh $t3, $t6, $t3
    paddsh $t4, $t6, $t4
    sq $t3, 0x0($a0)
    sq $t4, 0x0($a1)
    addi $a2, $a2, -0x1
    addiu $a0, $a0, 0x10
    addiu $a1, $a1, 0x10
    .word 0x1406FFEB /* bne $zero, $a2, .L0023C7C0 */
    addiu $v1, $v1, 0x10
    jr $ra
    nop
}
