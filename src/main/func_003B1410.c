/* tlbKernelExpandScratchPad: a name of ours, the original name is not known */
asm void tlbKernelExpandScratchPad(void) {
    .set noreorder
    addiu      sp, sp, -0x30
    sd         s0, 0x10(sp)
    daddu      s0, a0, zero
    andi       v0, s0, 0xFFF
    bnez       v0, L003B1440
    sd        ra, 0x20(sp)
    lui        v0, (0xFFFFE >> 16)
    addiu      v1, s0, -0x1
    ori        v0, v0, (0xFFFFE & 0xFFFF)
    sltu       v0, v0, v1
    bnez       v0, L003B1448
    lui       a0, (0x70004000 >> 16)
L003B1440:
    b          L003B1530
    .word 0x2402FFFF
L003B1448:
    daddu      a1, sp, zero
    ori        a0, a0, (0x70004000 & 0xFFFF)
    ori        a2, sp, 0x4
    .word 0x0C01D456 /* jal func_75158 */
    ori       a3, sp, 0x8
    daddu      a1, v0, zero
    bgez       a1, L003B1488
    nop
    beqz       s0, L003B1530
    daddu     v0, zero, zero
    .word 0x40053000 /* mfc0 $a1, $6 */
    addiu      v0, a1, 0x1
    .word 0x40823000 /* mtc0 $v0, $6 */
    .word 0x0000040F /* sync.p */
    b          L003B14D0
    nop
L003B1488:
    bnez       s0, L003B14D0
    addiu     v0, a1, -0x1
    lui        v1, (0xE0010000 >> 16)
    sll        v0, v0, 13
    addu       a2, v0, v1
    .word 0x40023000 /* mfc0 $v0, $6 */
    addiu      v0, v0, -0x1
    .word 0x40823000 /* mtc0 $v0, $6 */
    .word 0x40850000 /* mtc0 $a1, $0 */
    .word 0x40802800 /* mtc0 $zero, $5 */
    .word 0x40865000 /* mtc0 $a2, $10 */
    .word 0x40801000 /* mtc0 $zero, $2 */
    .word 0x40801800 /* mtc0 $zero, $3 */
    .word 0x0000040F /* sync.p */
    tlbwi
    .word 0x0000040F /* sync.p */
    b          L003B1530
    daddu     v0, zero, zero
L003B14D0:
    lui        v0, (0xFFFFF000 >> 16)
    addiu      a0, s0, 0x1000
    ori        v0, v0, (0xFFFFF000 & 0xFFFF)
    lui        a2, (0x70004000 >> 16)
    and        a0, a0, v0
    sw         zero, 0x0(sp)
    and        v0, s0, v0
    srl        a0, a0, 6
    srl        v0, v0, 6
    ori        a0, a0, 0x1F
    ori        v0, v0, 0x1F
    ori        a2, a2, (0x70004000 & 0xFFFF)
    sw         v0, 0x4(sp)
    sw         a0, 0x8(sp)
    .word 0x40850000 /* mtc0 $a1, $0 */
    daddu      v1, zero, zero
    .word 0x40832800 /* mtc0 $v1, $5 */
    .word 0x40865000 /* mtc0 $a2, $10 */
    .word 0x40821000 /* mtc0 $v0, $2 */
    .word 0x40841800 /* mtc0 $a0, $3 */
    .word 0x0000040F /* sync.p */
    tlbwi
    .word 0x0000040F /* sync.p */
    daddu      v0, a1, zero
L003B1530:
    ld         ra, 0x20(sp)
    ld         s0, 0x10(sp)
    jr         ra
    addiu     sp, sp, 0x30
}
