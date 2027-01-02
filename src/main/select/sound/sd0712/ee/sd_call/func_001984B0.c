/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[3]; s32 on; } A; typedef struct { s32 p0, angle, p8; f32 gain; s32 p10[2]; f32 unk18; s32 p1C; } B;
extern A D_010F0DD0[]; extern B D_010F0E80[]; extern s32 D_010F0F80, D_010F0FA8;
s32 sd_3d_move(s32 i, s32 pan, s32 vol, f32 dist) {
    if (D_010F0DD0[i].on == 0) {
        return -1;
    }
    if (D_010F0F80 == 1) {
        D_010F0E80[i].angle = pan;
    } else {
        D_010F0E80[i].angle = 0;
    }
    if (dist > 1.0f) {
        D_010F0E80[i].gain = (1.0f - vol / 256.0f) * D_010F0FA8 / 127.0f;
    } else {
        D_010F0E80[i].gain = (1.0f - vol / 256.0f) * D_010F0FA8 / 500.0f;
    }
    D_010F0E80[i].unk18 = D_010F0E80[i].gain;
    return 0;
}
