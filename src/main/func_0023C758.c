/* CFLAGS: -O0 */
/* sd3dClearSamples: a name of ours, the original name is not known */
#include "types.h"
asm void sd3dClearSamples(void) {
    .set noreorder
    srl        a0, a0, 3
    beq        zero, a0, L0023C780
    nop
L0023C764:
    sq         zero, 0x0(a1)
    addiu      a0, a0, -0x1
    nop
    nop
    nop
    bne        zero, a0, L0023C764
    addiu     a1, a1, 0x10
L0023C780:
    jr         ra
    nop
}
