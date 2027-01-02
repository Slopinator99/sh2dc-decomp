/* tlbKernelGet: a name of ours, the original name is not known */
asm void tlbKernelGet(void) {
    .set noreorder
    sltiu      v0, a0, 0x30
    bnez       v0, L003B1384
    nop
    jr         ra
    .word 0x2402FFFF
L003B1384:
    .word 0x40840000 /* mtc0 $a0, $0 */
    .word 0x0000040F /* sync.p */
    tlbr
    .word 0x0000040F /* sync.p */
    .word 0x40022800 /* mfc0 $v0, $5 */
    sw         v0, 0x0(a1)
    .word 0x40035000 /* mfc0 $v1, $10 */
    sw         v1, 0x0(a2)
    .word 0x40021000 /* mfc0 $v0, $2 */
    sw         v0, 0x0(a3)
    .word 0x40031800 /* mfc0 $v1, $3 */
    sw         v1, 0x0(t0)
    jr         ra
    daddu     v0, a0, zero
}
