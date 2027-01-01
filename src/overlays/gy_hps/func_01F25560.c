#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void *func_11ED60(s32, s32);
s32 func_14B8F0();

s32 func_01F25560(void) {
    if (M2C_FIELD(func_11ED60(0x209, 0), f32 *, 0x28) < -258800.0f) {
        func_14B8F0(4, 0);
    }
    return 1;
}
