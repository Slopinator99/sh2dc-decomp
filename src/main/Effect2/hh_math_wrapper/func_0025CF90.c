/* CFLAGS: -O2,p */
#include "types.h"

f32 HH_MathWrapper_Sqrtf(f32 x) {
    asm {
        .word 0x00000000
        .word 0x00000000
        sqrt.s x, x
        .word 0x00000000
        .word 0x00000000
    }
    return x;
}
