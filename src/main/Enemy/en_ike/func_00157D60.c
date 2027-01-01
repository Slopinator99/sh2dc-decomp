/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00144AD0();
s32 func_00145640();
s32 func_00145A10();
f32 func_00145AA0();
f32 func_00145B00();
f32 func_001461D0(f32, f32);
f32 func_00148F60();
s32 func_001579A0();

s32 func_00157D60(s8 *arg0) {
    f32 temp_f0;

    temp_f0 = func_00145AA0();
    if ((temp_f0 < 50.0f) && (func_001579A0(arg0) == 0) && (func_00145640() == 0)) {
        return 2;
    }
    if (!(temp_f0 <= 2500.0f)) {
        return 0;
    }
    if (!(func_00148F60(arg0, func_00145A10(arg0), (s8 *)(M2C_FIELD(arg0, s8 **, 0x20) + 0x20)) <= 0.0f) V2001(, && !(temp_f0 <= 500.0f)) && (temp_f0 < 1000.0f) && (func_00144AD0() >= 2) && (func_00145640(arg0) == 0) && (func_001579A0(arg0) == 0) && (func_001461D0(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34), func_00145B00()) < 0.17453292f)) {
        return 3;
    }
    return 1;
}
