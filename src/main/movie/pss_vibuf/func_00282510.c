/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001E9DF0();
s32 func_002A9060();

void func_00282510(s8 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_v1;
    s32 temp_a2;
    s32 temp_hi;
    s32 *temp_s0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 tx, ty;

    temp_s0 = arg4;
    func_002A9060(M2C_FIELD(arg0, s32 *, 0x40));
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    tx = (M2C_FIELD(arg0, s32 *, 0xC) + temp_v1) << 0xB;
    temp_a2 = ((M2C_FIELD(arg0, s32 *, 8) - 2) - temp_v1) << 0xB;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x14);
    ty = tx + temp_a1;
    temp_a3 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_hi = ty % temp_a3;
    temp_a0 = temp_a2 - temp_a1;
    if ((temp_a3 - temp_hi) >= temp_a0) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0) + temp_hi;
        *arg2 = temp_a0;
        *arg3 = 0;
        *temp_s0 = 0;
    } else {
        *arg1 = M2C_FIELD(arg0, s32 *, 0) + temp_hi;
        *arg2 = M2C_FIELD(arg0, s32 *, 0x18) - temp_hi;
        *arg3 = M2C_FIELD(arg0, s32 *, 0);
        *temp_s0 = temp_a0 - (M2C_FIELD(arg0, s32 *, 0x18) - temp_hi);
    }
    func_001E9DF0(M2C_FIELD(arg0, s32 *, 0x40), temp_a1, temp_a2, temp_a3);
}
