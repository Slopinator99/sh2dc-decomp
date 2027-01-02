/* mpegAddResidual: a name of ours, the original name is not known */
#include "version.h"
extern char D_002B5400[];
asm void mpegAddResidual(void) {
    addiu $t4, $zero, 0x18
    la $t2, D_002B5400
    lq $t3, 0x0($t2)
    lq $t0, 0x0($a1)
    addi $t4, $t4, -0x1
    lq $t5, 0x0($a2)
    addiu $a0, $a0, 0x10
    lq $t1, 0x10($a1)
    paddh $t0, $t0, $t5
    lq $v0, 0x10($a2)
    pminh $t0, $t0, $t3
    paddh $t1, $t1, $v0
    pmaxh $t0, $t0, $zero
    pminh $t1, $t1, $t3
    addiu $a1, $a1, 0x20
    pmaxh $t1, $t1, $zero
    addiu $a2, $a2, 0x20
    ppacb $t2, $t1, $t0
    .word 0x1580FFF0 /* bnez $t4, .L002B5368 */
    sq $t2, -0x10($a0)
    jr $ra
    nop
}
