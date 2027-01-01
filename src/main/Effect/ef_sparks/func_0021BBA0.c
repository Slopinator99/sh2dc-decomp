/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_00175440(f32);

void func_0021BBA0(s8 *arg0) {
    f32 temp_f0;

    temp_f0 = func_00175440(3.1415927f * (M2C_FIELD(arg0, f32 *, 0x30) / M2C_FIELD(arg0, f32 *, 0x34)));
    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x20) * temp_f0;
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x28) * temp_f0;
    {
        f32 q = M2C_FIELD(arg0, f32 *, 0x30) / M2C_FIELD(arg0, f32 *, 0x34);
        f32 y = M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(arg0, f32 *, 0x44) = y * q;
    }
}
