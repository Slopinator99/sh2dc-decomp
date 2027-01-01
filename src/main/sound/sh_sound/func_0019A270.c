/* Se2dManageDataTimer (src/sound/sh_sound.c, beta debug symbols, align) */
#include "types.h"

typedef struct { s32 id; s8 pad[0x28]; f32 timer; s8 pad2[0x10]; } S40;
extern S40 D_010F1A70[];

f32 Se2dManageDataTimer(s32 arg0, s32 arg1) {
    s32 var_a2;

    for (var_a2 = 0; var_a2 < 4; var_a2++) {
        if (arg0 == D_010F1A70[var_a2].id) {
            break;
        }
    }
    if (var_a2 == 4) {
        return -1.0f;
    }
    if (arg1 != 0) {
        D_010F1A70[var_a2].timer = 0;
    }
    return D_010F1A70[var_a2].timer;
}
