/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
typedef struct { s16 h0, h2, h4, h6, h8, hA, hC, hE; u8 x10, x11, x12, x13; f32 f14; } Ed;
typedef Ed *Edp;
typedef struct { s8 p[0x15E38]; f32 x38; s8 p3C[0x24]; s16 x60; s8 p62[0x26]; Ed *x88; } Fg;
extern s8 D_005A4590[]; extern Ed *fog_asm_data_p; extern s32 D_005BA408; extern s16 D_005BA3F0, D_005BA3E4, D_005BA3EE, D_005BA3F8; extern s8 D_005BA3F4, D_005BA3F2;
extern f32 D_005BA3C8, D_005BA3D0, D_005BA3D8, D_005BA3E0, D_005BA3A8, D_005BA3A0, D_005BA3A4, D_005BA3DC, D_002D4730, D_002D4734, D_002D4738, D_002D473C, D_002D47F0, D_002D46F0, D_002D46F4, D_002D4780, D_002D478C, D_002D4700, D_002D4704, D_002D4794, D_002D4744, D_002D47FC, D_002D474C, D_002D4750, D_002D4754, D_002D4758, D_002D475C, D_002D4748, D_002D4710;
s32 shGetDF(void); void fogChangeWind(s16); void fogInitWind(s16); s32 sh2gfw_Get_NightOrDay(void); void fogSetPartNum(s32); void fogInitParticle(void);
void fogSetEnvironment(Ed *e) {
    f32 d;
    f32 m;
    u8 fl;
    u8 dbl;
    s32 old;
    s32 o;
    s32 o1;
    s32 o2;
    s32 n;
    f32 x;
    f32 g;
    f32 q;

    if (e == *(Edp *)&D_005A4590[o = 0x15E88]) {
        if ((D_005BA408 -= shGetDF()) <= 0) {
            fogChangeWind(D_005BA3F0);
        }
        return;
    }
    fog_asm_data_p = e;
    if (e == 0) {
        D_005BA3E4 = 0;
        fog_asm_data_p = 0;
        return;
    }
    fl = e->x11;
    d = (f32)e->h2;
    dbl = 0;
    if (d > 2000.0f + *(f32 *)&D_005A4590[o1 = 0x15E38]) {
        dbl = 1;
    }
    D_005BA3C8 = d;
    D_002D4730 = d;
    m = 2.0f * d;
    D_002D4734 = m;
    D_002D4738 = 4.0f / d;
    D_002D473C = 2.0f / d;
    D_002D47F0 = d;
    x = (f32)e->h4;
    D_005BA3D0 = x;
    D_002D46F0 = x;
    D_002D46F4 = 10.0f + x;
    D_002D4780 = x;
    D_002D478C = 1.0f / x;
    x = (f32)e->h6;
    D_005BA3D8 = x;
    D_002D4700 = x;
    D_002D4704 = 1.0f / x;
    x = (f32)e->h8;
    D_005BA3E0 = x;
    D_002D4794 = x;
    D_005BA3A8 = (f32)e->hE;
    old = *(s16 *)&D_005A4590[o2 = 0x15E60];
    D_005BA3F0 = e->x10;
    if (D_005BA3F0 != old) {
        if (D_005BA3F4 == 4 || D_005BA3F4 == 5) {
            fogInitWind(D_005BA3F0);
        } else {
            fogChangeWind(D_005BA3F0);
        }
    }
    if (fl & 1) {
        D_005BA3A0 = (f32)e->hA;
        D_005BA3A4 = (f32)(e->hA - e->hC);
        D_002D4744 = 1.0f / (f32)e->hC;
    } else {
        D_005BA3A0 = -3.4028235e+38f;
    }
    n = D_005BA3F2 = e->x12;
    if (n > 1) {
        g = (f32)(1 << (n - 1));
        D_002D47FC = 1.0f / g;
    } else {
        g = 1.0f;
        D_002D47FC = 1.0f;
    }
    D_002D474C = (f32)(1 << n);
    q = d / g;
    D_002D4750 = n < 2 ? d : q;
    D_002D4754 = n == 0 ? d : 0.0f;
    D_002D4758 = n == 0 ? m : q;
    D_002D475C = 2.0f * (n < 2 ? d : q);
    D_005BA3EE = e->x13;
    x = (f32)(u32)e->x13;
    D_002D4748 = x;
    D_002D4710 = -x / 32.0f;
    D_005BA3DC = e->f14;
    if (sh2gfw_Get_NightOrDay() && D_005BA3F4 < 5) {
        fogSetPartNum(e->h0 / 2);
    } else {
        fogSetPartNum(e->h0);
    }
    D_005BA3F8 = (D_005BA3F8 & 0xFF00) | fl;
    if (dbl) {
        fogInitParticle();
    }
}
