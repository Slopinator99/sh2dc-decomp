/* Se2dManageDataVolumeChange (src/sound/sh_sound.c, beta debug symbols, align) */
#include "types.h"

void Se2dManageDataVolumeChange(int sd, float vol);
void SeStop();
typedef struct { s32 id; s8 pad[0x1C]; f32 vol; s8 pad2[0x1C]; } S40;
extern S40 D_010F1A70[];

void Se2dManageDataVolumeChange(s32 sd, f32 vol) {
    s32 var_a2;

    for (var_a2 = 0; var_a2 < 4; var_a2++) {
        if (sd == D_010F1A70[var_a2].id) {
            break;
        }
    }
    if (var_a2 != 4) {
        if (vol < 0.0f) {
            SeStop(sd);
            return;
        }
        if (vol > 1.0f) {
            vol = 1.0f;
        }
        D_010F1A70[var_a2].vol = vol;
    }
}
