/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void sh2gfw_regist_BLOCKLIGHTS(s32 arg0, s8 **arg1) {
    s8 *temp_a2;

    temp_a2 = *arg1;
    M2C_FIELD(temp_a2, __int128 *, 0) = 0;
    M2C_FIELD(temp_a2, s32 *, 0) = 0x10000000;
    M2C_FIELD(temp_a2, s32 *, 0xC) = 0x11000000;
    M2C_FIELD(temp_a2, s32 *, 0x10) = 0x30000012;
    M2C_FIELD(temp_a2, s32 *, 0x14) = (u32)(arg0 + 0xB60) & 0x7FFFFFFF;
    M2C_FIELD(temp_a2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_a2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_a2, s32 *, 0x18) = 0x01000101;
    M2C_FIELD(temp_a2, s32 *, 0x1C) = 0x6C120028;
    *arg1 = temp_a2 + 0x20;
}
