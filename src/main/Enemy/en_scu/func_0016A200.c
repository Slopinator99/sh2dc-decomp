/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 v[5]; } F5;
extern F5 D_002D44E0 __attribute__((aligned(16)));
extern F5 D_002D4500 __attribute__((aligned(16)));
s32 func_00144AD0();
s32 func_001BAAB0(s32);
f32 func_0016A200(void) {
    F5 a __attribute__((aligned(16))) = D_002D44E0;
    F5 b __attribute__((aligned(16))) = D_002D4500;

    if (func_001BAAB0(0)) {
        return 0.05235988f * a.v[func_00144AD0()];
    }
    return 0.05235988f * b.v[func_00144AD0()];
}
