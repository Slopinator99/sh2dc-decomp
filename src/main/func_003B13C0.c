/* tlbKernelProbe: a name of ours, the original name is not known */
asm void tlbKernelProbe(void) {
    .set noreorder
    .word 0x40845000 /* mtc0 $a0, $10 */
    .word 0x0000040F /* sync.p */
    tlbp
    .word 0x0000040F /* sync.p */
    .word 0x40040000 /* mfc0 $a0, $0 */
    bgez       a0, L003B13E4
    nop
    b          L003B1404
    .word 0x2404FFFF
L003B13E4:
    tlbr
    .word 0x0000040F /* sync.p */
    .word 0x40022800 /* mfc0 $v0, $5 */
    sw         v0, 0x0(a1)
    .word 0x40031000 /* mfc0 $v1, $2 */
    sw         v1, 0x0(a2)
    .word 0x40021800 /* mfc0 $v0, $3 */
    sw         v0, 0x0(a3)
L003B1404:
    jr         ra
    daddu     v0, a0, zero
}
