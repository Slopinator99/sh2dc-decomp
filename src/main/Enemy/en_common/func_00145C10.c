/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern u8 D_003FFCA7;
s32 func_00145B50();
f32 func_00145BB0(s8 *);
f32 func_001461D0(f32, f32);
s32 func_00145C10(s8 *dp) {
    s32 r = 0;

    if (D_003FFCA7 != 0) {
        r |= 1;
    }
    if ((u32)(func_00145B50() - 1) < 3) {
        r |= 2;
    }
    if (!(func_001461D0(3.1415927f + func_00145BB0(dp), M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34)) < 1.5707964f)) {
        r |= 4;
    }
    return r;
}
