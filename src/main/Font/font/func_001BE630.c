/* CFLAGS: -O0 */
#include "types.h"
asm void fontGetData(void) {
    .set noreorder
    addiu      t7, t5, -0x1E
    bltz       t7, L001BE654
    nop
    lw         t7, 0x0(t4)
    addiu      t4, t4, 0x4
    dsll32     t7, t7, 0
    dsrlv      t7, t7, t5
    addiu      t5, t5, -0x20
    or         t6, t6, t7
L001BE654:
    addiu      t5, t5, 0x3
    andi       t7, t6, 0x7
    jr         ra
    dsrl      t6, t6, 3
}
