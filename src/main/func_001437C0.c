/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00145CD0();
s32 enCheckNearPlayer(f32, s8 *, s8 *, s8 *);

void func_001437C0(s8 *arg0) {
    if (((enCheckNearPlayer(200.0f, arg0, arg0 + 0xD4, arg0 + 0xD8) != 0) || ((func_00145CD0() != 0) && (M2C_FIELD(arg0, f32 *, 0x9C) < 750.0f))) && (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) < -16950.0f)) {
        M2C_FIELD(arg0, s32 *, 0xE8) = 0x43FA0000;
    }
}
