/* CFLAGS: -O2,p */
#include "types.h"

f32 shSinF(f32);
f32 shCosF(f32);

void vcAddOfsToPos(s8 *arg0, s8 *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    ((f32 *)arg0)[0] = ((f32 *)arg1)[0] + (fparg0 * shSinF(fparg1));
    ((f32 *)arg0)[2] = ((f32 *)arg1)[2] + (fparg0 * shCosF(fparg1));
    ((f32 *)arg0)[1] = ((f32 *)arg1)[1] + fparg2;
}
