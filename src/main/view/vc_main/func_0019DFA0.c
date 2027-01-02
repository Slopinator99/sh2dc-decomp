/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
typedef struct { s8 p[0x1A0]; f32 pos[4]; s8 p1B0[0xA9D0]; SubCharacter *sc; f32 d; } W;
extern SubCharacter *D_003FF780; extern SubCharacter D_003FFC64; extern s8 D_003FFCB6; SubCharacter *shCameraGetNearTarget(s32, s32);
static inline f32 vxz(register f32 *a) {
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
static inline s32 chk(SubCharacter *sc) {
    if (!(sc->battle.status & 4)) {
        return 1;
    }
    if (sc == &D_003FFC64 && D_003FFCB6 != -1) {
        return 1;
    }
    return 0;
}
void vcSetNearestEnemyDataInVC_WORK(W *w) {
    SubCharacter *sc;
    SubCharacter *all;
    SubCharacter *act;
    f32 alld;
    f32 actd;
    s32 i;
    f32 ofs[4];
    f32 d;
    all = 0;
    act = 0;
    alld = actd = 7500.0f;
    if (D_003FF780->battle.status & 0x10) {
        w->sc = 0;
        w->d = 7500.0f;
        return;
    }
    for (i = 0; i < 20; i++) {
        sc = shCameraGetNearTarget(i, 0);
        if (sc == 0) {
            break;
        }
        if (sc->kind >> 8 == 2 && !(sc->battle.dead_timer > 1.5f && (sc->battle.status & 2)) && !(sc->battle.status & 0x20)) {
            ofs[0] = sc->pos.x - w->pos[0];
            ofs[2] = sc->pos.z - w->pos[2];
            if (absf(ofs[0]) < 7500.0f && absf(ofs[2]) < 7500.0f) {
                d = vxz(ofs);
                if (d < alld) {
                    alld = d;
                    all = sc;
                }
                if (chk(sc) && d < actd) {
                    actd = d;
                    act = sc;
                }
            }
        }
    }
    if (act) {
        w->sc = act;
        w->d = actd;
    } else {
        w->sc = all;
        w->d = alld;
    }
}
