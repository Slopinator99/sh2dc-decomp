/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void sh2gfw_setREF_tagchain(s8 **arg0, s16 *arg1) {
    s32 temp_a2;
    s8 *temp_a3;

    temp_a3 = *arg0;
    temp_a2 = ((*arg1 & 0x7FFF) + 1) & 0xFFFF;
    M2C_FIELD(temp_a3, s32 *, 0) = temp_a2 | 0x30000000;
    M2C_FIELD(temp_a3, s32 *, 4) = (u32)arg1 & 0x7FFFFFFF;
    M2C_FIELD(temp_a3, s32 *, 8) = 0;
    M2C_FIELD(temp_a3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_a3, s32 *, 0xC) = temp_a2 | 0x50000000;
    *arg0 = temp_a3 + 0x10;
}
