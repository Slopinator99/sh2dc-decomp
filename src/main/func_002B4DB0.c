/* mpegAverageLumaHalfY: a name of ours, the original name is not known */
#include "version.h"
asm void mpegAverageLumaHalfY(void) {
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $a3, 0x8($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    lw $t4, 0x10($a0)
    lq $t0, 0x0($a1)
    lq $t1, 0x0($a2)
    mtsab $t5, 0x0
    qfsrv $t2, $t1, $t0
    sll $t8, $t4, 1
    pextlb $t0, $zero, $t2
    addiu $t3, $zero, -0x1
    .word V2001(0x10E0001F, 0x10E00021) /* beqz $a3, .L002B4E6C */
    pextub $t1, $zero, $t2
    addu $a1, $a1, $t4
    addu $a2, $a2, $t4
    lq $t2, 0x0($a1)
    lq $t7, 0x0($a2)
    qfsrv $v0, $t7, $t2
    pextlb $t2, $zero, $v0
    addi $a3, $a3, -0x1
    pextub $t7, $zero, $v0
    paddh $v0, $t0, $t2
    paddh $v1, $t1, $t7
    por $t0, $t2, $zero
    por $t1, $t7, $zero
    paddh $v0, $v0, $t9
    paddh $v1, $v1, $t9
    psrlh $v0, $v0, 1
    psrlh $v1, $v1, 1
    lq $t2, 0x0($t6)
    lq $t7, 0x10($t6)
    paddh $v0, $v0, $t2
    paddh $v1, $v1, $t7
#ifndef VERSION_2001
    paddh $t2, $v0, $t9
    psrlh $v0, $t2, 1
#else
    .word 0x70405188 /* pcgth a6,v0,zero */
    .word 0x700A53F6 /* psrlh a6,a6,0xf */
    .word 0x704A5108 /* paddh a6,v0,a6 */
    .word 0x700A1076 /* psrlh v0,a6,0x1 */
#endif
    pcgth $t2, $v1, $zero
    psrlh $t2, $t2, 15
    paddh $t2, $v1, $t2
    psrlh $v1, $t2, 1
    sq $v0, 0x0($t6)
    sq $v1, 0x10($t6)
    .word V2001(0x1CE0FFE3, 0x1CE0FFE1) /* bgtz $a3, .L002B4DF4 */
    addu $t6, $t6, $t8
    addiu $a1, $a1, 0x80
    addiu $a2, $a2, 0x80
    lw $a3, 0xC($a0)
    and $t2, $t3, $a3
    .word V2001(0x1540FFDD, 0x1540FFDB) /* bnez $t2, .L002B4DF4 */
    daddu $t3, $zero, $zero
    jr $ra
    nop
}
