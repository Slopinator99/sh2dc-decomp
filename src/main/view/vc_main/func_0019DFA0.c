/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
typedef struct { s8 p[0x10]; s16 kind; s8 p12[0xE]; f32 pos[4]; s8 p30[0x104]; f32 u134; s8 p138[0x38]; u32 flags; } S;
typedef struct { s8 p[0x1A0]; f32 pos[4]; s8 p1B0[0xA9D0]; S *sc; f32 d; } W;
extern S *D_003FF780; extern S D_003FFC64; extern s8 D_003FFCB6; S *func_00126960(s32, s32);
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
static inline s32 chk(S *sc) {
    if (!(sc->flags & 4)) {
        return 1;
    }
    if (sc == &D_003FFC64 && D_003FFCB6 != -1) {
        return 1;
    }
    return 0;
}
void func_0019DFA0(W *w) {
    S *sc;
    S *all;
    S *act;
    f32 alld;
    f32 actd;
    s32 i;
    f32 ofs[4];
    f32 d;
    all = 0;
    act = 0;
    alld = actd = 7500.0f;
    if (D_003FF780->flags & 0x10) {
        w->sc = 0;
        w->d = 7500.0f;
        return;
    }
    for (i = 0; i < 20; i++) {
        sc = func_00126960(i, 0);
        if (sc == 0) {
            break;
        }
        if (sc->kind >> 8 == 2 && !(sc->u134 > 1.5f && (sc->flags & 2)) && !(sc->flags & 0x20)) {
            ofs[0] = sc->pos[0] - w->pos[0];
            ofs[2] = sc->pos[2] - w->pos[2];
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
