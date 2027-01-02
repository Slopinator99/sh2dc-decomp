/* CFLAGS: -O2,p */
/* CharaDataUseFree (static) and CharaDataDeleteExtra: the caller keeps $a3 and $t0-$t2 live across the call, which mwcc
 * only does when the callee is a static function defined earlier in the same file. Its other callers are still asm
 * and reach it through the address symbol tools/link.py gives static helpers. */
#pragma opt_common_subs on
#include "types.h"

extern s8 chara_data_use[];
extern u32 D_011F32C8;

static void CharaDataUseFree(u32 arg0, s32 arg1) {
    s32 d;
    s32 i;

    if ((arg0 == 0) || (arg0 < D_011F32C8)) {
        return;
    }
    arg0 -= D_011F32C8;
    d = (s32)arg0 / 16;
    arg0 = d >> 9;
    i = 0;
    while (i < (arg1 >> 0xD)) {
        *((s32)arg0 + (chara_data_use + i)) = 0;
        i++;
        asm { nop }
    }
}

typedef struct {
    u32 addr;
    s32 size;
    s32 used;
} CharaArea;

extern CharaArea stage_anim[8];

void shQzero(void *p, s32 n);

void CharaDataDeleteExtra(s32 all) {
    s32 i;

    if (all) {
        for (i = 0; i < 8; i++) {
            if (stage_anim[i].addr != 0) {
                CharaDataUseFree(stage_anim[i].addr, stage_anim[i].size);
            }
        }
        shQzero(stage_anim, 0x60);
    } else {
        for (i = 0; i < 8; i++) {
            if (stage_anim[i].used != 0 && stage_anim[i].addr != 0) {
                CharaDataUseFree(stage_anim[i].addr, stage_anim[i].size);
                stage_anim[i].used = 0;
                stage_anim[i].addr = 0;
                stage_anim[i].size = 0;
            }
        }
    }
}
