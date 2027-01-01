/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 enGetPlayerDistance();
s32 BgIsOut();

s32 func_00145850(s8 *arg0) {
    s32 temp_v1;
    s8 *temp_a0;
    s8 *temp_a0_2;

    if ((M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), s32 *, 0x170) & 0x400) && ((BgIsOut(0) == 0) || (M2C_FIELD(arg0, f32 *, 0x9C) < 7500.0f))) {
        if (enGetPlayerDistance(arg0) < 750.0f) {
            temp_v1 = M2C_FIELD(arg0, s8 *, 0);
            if ((temp_v1 != 3) && (temp_v1 != 0xD) && (temp_v1 != 0xE)) {
                temp_a0 = M2C_FIELD(arg0, s8 **, 0x20);
                M2C_FIELD(temp_a0, s32 *, 0x170) = M2C_FIELD(temp_a0, s32 *, 0x170) & ~0x400;
                temp_a0_2 = M2C_FIELD(arg0, s8 **, 0x20);
                M2C_FIELD(temp_a0_2, s32 *, 4) = M2C_FIELD(temp_a0_2, s32 *, 4) & ~0x10;
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
