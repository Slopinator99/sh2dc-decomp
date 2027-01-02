/* sceVu0Normalize (libvu0): named after the public Sony SDK function that does the same */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
#include "version.h"
asm void sceVu0Normalize(void) {
    lqc2 $vf4, 0x0($a1)
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    .word 0x4A0503BD /* .word 0x4A0503BD # vsqrt $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vwaitq
    vaddq.x $vf5, $vf0, $Q
#ifndef VERSION_2001
    vnop
    vnop
#endif
    vdiv $Q, $vf0w, $vf5x
    vsub.xyzw $vf6, $vf0, $vf0
    vwaitq
    vmulq.xyz $vf6, $vf4, $Q
    jr $ra
    sqc2 $vf6, 0x0($a0)
}
