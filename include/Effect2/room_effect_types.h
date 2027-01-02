/* Room effects. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef EFFECT2_ROOM_EFFECT_TYPES_H
#define EFFECT2_ROOM_EFFECT_TYPES_H

#include "types.h"

typedef struct {
    s32 id, u4, u8, uC;
    f32 a[4];
    f32 b[4];
    f32 u30, u34;
    s32 u38, u3C;
} ShadowLightPacket;

#endif
