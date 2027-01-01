/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; SubCharacter *shCameraGetNearTarget(s32, s32);
static inline f32 fabs1(register f32 x) { asm { abs.s x, x } return x; }
static inline f32 len2(register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 8(a)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
void vcSetNearestItemDataInVC_WORK(_VC_WORK *w) {
    f32 d;
    f32 ofs[4];
    s32 i;
    f32 md;
    SubCharacter *msc;
    SubCharacter *sc;
    msc = 0;
    md = 5000.0f;
    if (D_003FF780->battle.status & 0x20) {
        w->nearest_item_p = (SubCharacter *)0;
        w->nearest_item_xz_dist = 5000.0f;
        return;
    }
    for (i = 0; i < 20; i++) {
        sc = shCameraGetNearTarget(i, 1);
        if (sc == 0) {
            break;
        }
        ofs[0] = sc->pos.x - w->chara_pos[0];
        ofs[2] = sc->pos.z - w->chara_pos[2];
        if (fabs1(ofs[0]) < 5000.0f && fabs1(ofs[2]) < 5000.0f) {
            d = len2(ofs);
            if (d < md) {
                md = d;
                msc = sc;
            }
        }
    }
    w->nearest_enemy_p = msc;
    w->nearest_enemy_xz_dist = md;
}
