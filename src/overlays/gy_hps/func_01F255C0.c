#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void *func_11ED60(s32, s32);
s32 func_14B8F0();

s32 func_01F255C0(void) {
    void *temp_v0;

    temp_v0 = func_11ED60(0x209, 0);
    if ((M2C_FIELD(temp_v0, f32 *, 0x20) < 19200.0f) && (M2C_FIELD(temp_v0, f32 *, 0x28) < -257600.0f)) {
        func_14B8F0(4, 1);
    }
    return 1;
}
