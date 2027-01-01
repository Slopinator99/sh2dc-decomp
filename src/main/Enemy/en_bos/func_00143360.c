/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00144AD0();
s32 func_00145640();
f32 func_00145B00();
f32 func_00145BB0();
s32 func_00145CD0();
f32 func_001461D0(f32, f32);

s32 func_00143360(s8 *arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0x9C);
    temp_f21 = func_001461D0(func_00145B00(), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34));
    if ((temp_f20 < 700.0f) && !(temp_f20 <= 400.0f) && (temp_f21 < 0.08726646f) && !(func_001461D0(func_00145BB0(arg0), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34)) <= 1.3962634f) && (func_00145640(arg0) == 0)) {
        return 2;
    }
    if ((temp_f20 < 600.0f) && (temp_f21 < 0.08726646f) && (func_00145640(arg0) == 0) && ((func_00144AD0() >= 2) || (func_00145CD0() == 0))) {
        return 1;
    }
    return 0;
}
