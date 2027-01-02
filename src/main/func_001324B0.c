/* CFLAGS: -O2,p */
/* sh2gfw_Get_ShadowLight: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sub_character.h"

extern s32 D_004C1280;
V2001(extern s32 D_004C1284[];, )
s32 shadowLightCalcSource(s32, s32, s32, s32);
#ifdef VERSION_2001
/* shadowLightCalcSource is part of this function in 2001 */
typedef struct { s8 p0[0x10]; f32 f10, f14, f18, f1C; f32 p[4]; f32 q[4]; } Wd; typedef struct { SubCharacter *ch; Wd *w; s16 kind; s8 p[6]; } Tb;  extern Tb D_004C1284[]; extern SubCharacter *D_0064FD94;  s32 sh2gfw_Get_NightOrDay(void); f32 *drawEnvGetLightSource(s32 *); void sceVu0CopyVector(f32 *, f32 *); void sh2gde_getspotKTParams(f32 *, f32 *, f32 *, f32 *, s32); s32 drawEnvGetFlashlightState(void); void shGetJamesLightPos(f32 *, f32 *); f32 *drawEnvGetParamD0(void); f32 *drawEnvGetParamE0(void); void sceVu0SubVector(f32 *, f32 *, f32 *); void sceVu0Normalize(f32 *, f32 *);
s32 sh2gfw_Get_ShadowLight(s32 flag, f32 *a, f32 *b, f32 *c, SubCharacter *key) {
    s32 i;
    s32 v;
    SubCharacter *ch;
    f32 v1[4];
    f32 v2[4];
    Wd *w;
    f32 *q;

    if (flag != 0) {
        for (i = 0; i < 0x20; i++) {
            if (D_004C1284[i].ch == key) {
                break;
            }
        }
        if (i == 0x20) {
            return 0;
        }
    } else {
        i = D_004C1280 - 1;
    }
    if (sh2gfw_Get_NightOrDay() == 0) {
        ch = D_0064FD94;
        if (ch->kind >= 0x100 && ch->kind < 0x212) {
            return 0;
        }
        return -1;
    }
    if (D_004C1284[i].ch != key) {
        return -1;
    }
    q = drawEnvGetLightSource(&v);
    if (v == 1) {
        sceVu0CopyVector(b, q);
        return 4;
    }
    if (i < 0) {
        return -1;
    }
    q = (f32 *)D_004C1284[i].w;
    if (q == 0) {
        sh2gde_getspotKTParams(a, b, v1, c, 0);
        if (drawEnvGetFlashlightState()) {
            shGetJamesLightPos(v2, b);
            return 0;
        }
        sceVu0CopyVector(a, drawEnvGetParamD0());
        sceVu0CopyVector(b, drawEnvGetParamE0());
        return 5;
    }
    switch (D_004C1284[i].kind) {
    case 1:
        sceVu0CopyVector(b, q);
        return 4;
    case 2:
        w = (Wd *)q;
        ch = D_004C1284[i].ch;
        sceVu0CopyVector(a, w->p);
        sceVu0SubVector(b, (f32 *)((s32)ch + 0x20), w->p);
        sceVu0Normalize(b, b);
        c[0] = 0.866f;
        c[1] = w->f10;
        c[2] = 1.2f * w->f14;
        return 5;
    case 3:
        w = (Wd *)q;
        sceVu0CopyVector(a, w->p);
        sceVu0CopyVector(b, w->q);
        c[0] = w->f10;
        c[1] = w->f18;
        c[2] = 1.2f * w->f1C;
        return 5;
    default:
        return -1;
    }
}
#else
s32 sh2gfw_Get_ShadowLight(s32 flag, s32 a, s32 b, s32 c, s32 key) {
    s32 i;
    s32 v;

    if (flag != 0) {
        for (i = 0; i < 0x20; i++) {
            v = D_004C1284[i * 4];
            if (v == key) {
                break;
            }
        }
        if (i == 0x20) {
            return -1;
        }
    } else {
        i = D_004C1280 - 1;
    }
    return shadowLightCalcSource(i, a, b, c);
}
#endif
