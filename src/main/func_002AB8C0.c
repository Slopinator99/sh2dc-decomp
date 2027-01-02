/* sceSifWriteBackDCache (libsifcmd): named after the public Sony SDK function that does the same */
asm void sceSifWriteBackDCache(void) {
    lui $t9, (0xFFFFFFC0 >> 16)
    ori $t9, $t9, (0xFFFFFFC0 & 0xFFFF)
    .word 0x18A00026 /* blez $a1, .L002AB964 */
    addu $t2, $a0, $a1
    and $t0, $a0, $t9
    addiu $t2, $t2, -0x1
    and $t1, $t2, $t9
    subu $t2, $t1, $t0
    srl $t3, $t2, 6
    addiu $t3, $t3, 0x1
    andi $t1, $t3, 0x7
    .word 0x11200008 /* beqz $t1, .L002AB910 */
    srl $t2, $t3, 3
    sync
    cache 0x18, 0x0($t0)
    sync
    addiu $t1, $t1, -0x1
    nop
    .word 0x1D20FFFA /* bgtz $t1, .L002AB8F4 */
    addiu $t0, $t0, 0x40
    .word 0x11400014 /* beqz $t2, .L002AB964 */
    addiu $t2, $t2, -0x1
    sync
    cache 0x18, 0x0($t0)
    sync
    cache 0x18, 0x40($t0)
    sync
    cache 0x18, 0x80($t0)
    sync
    cache 0x18, 0xC0($t0)
    sync
    cache 0x18, 0x100($t0)
    sync
    cache 0x18, 0x140($t0)
    sync
    cache 0x18, 0x180($t0)
    sync
    cache 0x18, 0x1C0($t0)
    sync
    .word 0x1D40FFED /* bgtz $t2, .L002AB914 */
    addiu $t0, $t0, 0x200
    jr $ra
    nop
}
