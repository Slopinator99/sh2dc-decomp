/* CFLAGS: -O2,p */
#include "types.h"

typedef struct {
    u8 pad0[0x40];
    f32 u;
    f32 v;
    u8 pad48[0x18];
} UV60;

void SetGunFireSTValue(s8 *arg0) {
    s32 i;

    for (i = 0; i < 0xC; i++) {
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 0].u = 0.25f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 0].v = 0.875f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 1].u = 0.375f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 1].v = 0.875f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 2].u = 0.25f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 2].v = 0.75f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 3].u = 0.375f;
        (*(UV60 **)(arg0 + 0x54))[i * 4 + 3].v = 0.75f;
    }
}
