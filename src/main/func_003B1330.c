/* tlbKernelSet: a name of ours, the original name is not known */
asm void tlbKernelSet(void) {
    .set noreorder
    sltiu      v0, a0, 0x30
    beqz       v0, L003B1364
    .word 0x2402FFFF
    .word 0x40840000 /* mtc0 $a0, $0 */
    .word 0x40852800 /* mtc0 $a1, $5 */
    .word 0x40865000 /* mtc0 $a2, $10 */
    .word 0x40871000 /* mtc0 $a3, $2 */
    .word 0x40881800 /* mtc0 $t0, $3 */
    .word 0x0000040F /* sync.p */
    tlbwi
    .word 0x0000040F /* sync.p */
    jr         ra
    daddu     v0, a0, zero
L003B1364:
    jr         ra
    nop
}
