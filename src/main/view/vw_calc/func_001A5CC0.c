/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_00175440(f32);
f32 func_001754F0(f32);

void func_001A5CC0(s8 *arg0, s8 *arg1, f32 fparg0) {
    f32 temp_f20;

    temp_f20 = fparg0 * func_001754F0(M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 4) = -fparg0 * func_00175440(M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 0) = temp_f20 * func_00175440(M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = temp_f20 * func_001754F0(M2C_FIELD(arg1, f32 *, 4));
}
