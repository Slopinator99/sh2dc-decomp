/* CFLAGS: -O2,p */
/* shadowLightCalcSource: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x10]; f32 f10, f14, f18, f1C; f32 p[4]; f32 q[4]; } Wd; typedef struct { SubCharacter *ch; Wd *w; s16 kind; s8 p[6]; } Tb; extern Tb D_004C1284[]; extern SubCharacter *D_0064FD94; extern u8 D_0123626C; s32 sh2gfw_Get_NightOrDay(void); f32 *drawEnvGetLightSource(s32 *); void sceVu0CopyVector(f32 *, f32 *); void sh2gde_getspotKTParams(f32 *, f32 *, f32 *, f32 *, s32); s32 drawEnvGetFlashlightState(void); void shGetJamesLightPos(f32 *, f32 *); f32 *drawEnvGetParamD0(void); f32 *drawEnvGetParamE0(void); void sceVu0SubVector(f32 *, f32 *, f32 *); void sceVu0Normalize(f32 *, f32 *);
s32 shadowLightCalcSource(s32 no, f32 *a, f32 *b, f32 *r, SubCharacter *c) {
    SubCharacter *ch;
    f32 v1[4];
    f32 v2[4];
    s32 v;
    Wd *w;
    f32 *q;
    if (sh2gfw_Get_NightOrDay() == 0) {
        ch = D_0064FD94;
        if (ch->kind >= 0x100 && ch->kind < 0x212) {
            return 0;
        }
        return -1;
    }
    if (D_004C1284[no].ch != c) {
        return -1;
    }
    q = drawEnvGetLightSource(&v);
    if (v == 1) {
        sceVu0CopyVector(b, q);
        return 4;
    }
    if (no < 0) {
        return -1;
    }
    q = (f32 *)D_004C1284[no].w;
    if (q == 0) {
        sh2gde_getspotKTParams(a, b, v1, r, 0);
        if (drawEnvGetFlashlightState()) {
            shGetJamesLightPos(v2, b);
            return 0;
        }
        sceVu0CopyVector(a, drawEnvGetParamD0());
        sceVu0CopyVector(b, drawEnvGetParamE0());
        return 5;
    }
    switch (D_004C1284[no].kind) {
    case 1:
        sceVu0CopyVector(b, q);
        return 4;
    case 2:
        w = (Wd *)q;
        ch = D_004C1284[no].ch;
        sceVu0CopyVector(a, w->p);
        sceVu0SubVector(b, (f32 *)((s32)ch + 0x20), w->p);
        sceVu0Normalize(b, b);
        r[0] = 0.866f;
        r[1] = w->f10;
        if (D_0123626C == 1) {
            r[2] = w->f14;
        } else {
            r[2] = 1.2f * w->f14;
        }
        return 5;
    case 3:
        w = (Wd *)q;
        sceVu0CopyVector(a, w->p);
        sceVu0CopyVector(b, w->q);
        r[0] = w->f10;
        r[1] = w->f18;
        if (D_0123626C == 1) {
            r[2] = w->f1C;
        } else {
            r[2] = 1.2f * w->f1C;
        }
        return 5;
    default:
        return -1;
    }
}
