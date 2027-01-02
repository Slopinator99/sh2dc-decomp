/* tlbKernelPut: a name of ours, the original name is not known */
asm void tlbKernelPut(void) {
    .set noreorder
    srl        v0, a1, 24
    andi       v1, v0, 0xF0
    .word 0x24020030
    beq        v1, v0, L003B1300
    sltiu     v0, v1, 0x31
    beqz       v0, L003B12DC
    .word 0x24020010
    beq        v1, v0, L003B12F8
    sltiu     v0, v1, 0x11
    beqz       v0, L003B12F0
    .word 0x24020020
    beqz       v1, L003B1300
    .word 0x2402FFFF
    b          L003B1328
    nop
L003B12DC:
    .word 0x24020050
    beq        v1, v0, L003B12F8
    sltiu     v0, v1, 0x51
    beqz       v0, L003B12F8
    .word 0x24020040
L003B12F0:
    beq        v1, v0, L003B1300
    nop
L003B12F8:
    jr         ra
    .word 0x2402FFFF
L003B1300:
    .word 0x40842800 /* mtc0 $a0, $5 */
    .word 0x40855000 /* mtc0 $a1, $10 */
    .word 0x40861000 /* mtc0 $a2, $2 */
    .word 0x40871800 /* mtc0 $a3, $3 */
    .word 0x0000040F /* sync.p */
    tlbwr
    .word 0x0000040F /* sync.p */
    tlbp
    .word 0x0000040F /* sync.p */
    .word 0x40020000 /* mfc0 $v0, $0 */
L003B1328:
    jr         ra
    nop
}
