/* shCameraGetNearTarget (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
extern s32 D_00406688;
extern s32 D_004066A0[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x10];
    /* 0x10 */ s16 x10;
} Unk126960;
s8 *shCameraGetNearTarget(s32 arg0, s32 arg1) {
    s32 temp_a0;
    Unk126960 *temp_v0;

    if (D_00406688 == 0x14) {
        return NULL;
    }
    temp_v0 = (Unk126960 *)((signed char *)(*(&D_004066A0[(arg0) * 3])));
    if ((temp_v0 != NULL) && (((temp_a0 = temp_v0->x10 >> 8, (arg1 == 0)) && (temp_a0 == 2)) || ((arg1 == 1) && (temp_a0 == 7)))) {
        return (s8 *)temp_v0;
    }
    return NULL;
}
