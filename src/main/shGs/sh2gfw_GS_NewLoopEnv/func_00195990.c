/* sh2gfw_InclimentLoopCounter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 sh2gfw_InclimentLoopCounter(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0xC) = M2C_FIELD(arg0, u32 *, 0xC) + 1;
    M2C_FIELD(arg0, u32 *, 0xC) = M2C_FIELD(arg0, u32 *, 0xC) % 3;
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(arg0, s64 *, 0) + 1;
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8) + 1;
    return M2C_FIELD(arg0, s32 *, 8);
}
