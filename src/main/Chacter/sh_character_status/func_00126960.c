/* shCameraGetNearTarget (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 D_00406688;
extern s32 D_004066A0[];

s8 *shCameraGetNearTarget(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s8 *temp_v0;

    if (D_00406688 == 0x14) {
        return NULL;
    }
    temp_v0 = (signed char *)(*(&D_004066A0[(arg0) * 3]));
    if ((temp_v0 != NULL) && (((temp_a0 = M2C_FIELD(temp_v0, s16 *, 0x10) >> 8, (arg1 == 0)) && (temp_a0 == 2)) || ((arg1 == 1) && (temp_a0 == 7)))) {
        return temp_v0;
    }
    return NULL;
}
