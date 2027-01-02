/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

extern Float5 D_002D44E0 __attribute__((aligned(16)));
extern Float5 D_002D4500 __attribute__((aligned(16)));
s32 enGetMode();
s32 BgIsOut(s32);
f32 enSCUGetAimingSpeed(void) {
    Float5 a __attribute__((aligned(16))) = D_002D44E0;
    Float5 b __attribute__((aligned(16))) = D_002D4500;

    if (BgIsOut(0)) {
        return 0.05235988f * a.v[enGetMode()];
    }
    return 0.05235988f * b.v[enGetMode()];
}
