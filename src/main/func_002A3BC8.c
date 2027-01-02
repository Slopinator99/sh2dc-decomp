/* CC: ee-gcc -O2 -G8 */
/* matherr (libm): named after the public library source */
#include "types.h"

s32 dpcmp(s64, s64);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ s64 arg1;
} MathException;
s32 matherr(MathException *arg0) {
    s64 temp_a0;

    temp_a0 = arg0->arg1;
    dpcmp(temp_a0, temp_a0);
    return 0;
}
