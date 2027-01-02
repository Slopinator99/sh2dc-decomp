/* enONIVectorLength: a name of ours, the original name is not known */
#include "types.h"

asm f32 enONIVectorLength(f32 *v) {
    .set noreorder
    lwc1 f0, 0(a0)
    lwc1 f8, 4(a0)
    lwc1 f9, 8(a0)
    mula.s f0, f0
    madda.s f8, f8
    madd.s f0, f9, f9
    sqrt.s f0, f0
    jr ra
    nop
}
