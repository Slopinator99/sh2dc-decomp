/* InvalidDCache (kernel): named after the public Sony SDK function that does the same */
void _InvalidDCache(void);
void DIntr(void);
void EIntr(void);
asm void InvalidDCache(void) {
    addiu $sp, $sp, -0x40
    sd $s2, 0x20($sp)
    sd $s1, 0x10($sp)
    daddu $s2, $a0, $zero
    sd $ra, 0x30($sp)
    daddu $s1, $a1, $zero
    sd $s0, 0x0($sp)
    mfc0 $s0, $12
    lui $v0, (0x10000 >> 16)
    and $s0, $s0, $v0
    .word 0x12000003 /* beqz $s0, .L002A9A90 */
    nop
    jal DIntr
    nop
    lui $a0, (0xFFFFFFC0 >> 16)
    ori $a0, $a0, (0xFFFFFFC0 & 0xFFFF)
    and $a1, $s1, $a0
    jal _InvalidDCache
    and $a0, $s2, $a0
    .word 0x12000006 /* beqz $s0, .L002A9AC0 */
    ld $ra, 0x30($sp)
    ld $s2, 0x20($sp)
    ld $s1, 0x10($sp)
    ld $s0, 0x0($sp)
    j EIntr
    addiu $sp, $sp, 0x40
    ld $s2, 0x20($sp)
    ld $s1, 0x10($sp)
    ld $s0, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x40
}
