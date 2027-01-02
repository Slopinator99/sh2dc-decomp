/* _InvalidDCache (kernel): named after the public Sony SDK function that does the same */
asm void _InvalidDCache(void) {
    lui $a3, (0xFFFFF000 >> 16)
    daddu $a2, $zero, $zero
    ori $a3, $a3, (0xFFFFF000 & 0xFFFF)
    nop
    sync
    cache 0x10, 0x0($a2)
    sync
    mfc0 $v0, $28
    and $v0, $v0, $a3
    addu $v0, $v0, $a2
    sltu $v1, $a1, $v0
    sltu $v0, $v0, $a0
    .word 0x14400006 /* bnez $v0, .L002A99FC */
    nop
    .word 0x14600004 /* bnez $v1, .L002A99FC */
    nop
    sync
    cache 0x16, 0x0($a2)
    sync
    sync
    cache 0x10, 0x1($a2)
    sync
    mfc0 $v0, $28
    and $v0, $v0, $a3
    addu $v0, $v0, $a2
    sltu $v1, $a1, $v0
    sltu $v0, $v0, $a0
    .word 0x14400006 /* bnez $v0, .L002A9A38 */
    nop
    .word 0x14600004 /* bnez $v1, .L002A9A38 */
    nop
    sync
    cache 0x16, 0x1($a2)
    sync
    sync
    addiu $a2, $a2, 0x40
    slti $v0, $a2, 0x1000
    .word 0x1440FFDE /* bnez $v0, .L002A99C0 */
    nop
    jr $ra
    nop
}
