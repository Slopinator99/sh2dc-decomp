/* CFLAGS: -O2,p --orig-mfc1 */
#include "version.h"
/* */
#pragma global_optimizer off
/* CFLAGS: -O2,p --orig-mfc1 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
extern s32 D_0117FB48, D_0117FD00, D_0117FD04, D_0117FD08, D_0117FD10, D_0117FD84, D_0117FD88, D_0117FCE8, D_0117FCE0; extern f32 D_0117FD0C, D_0117FD14;
typedef struct { s32 a[8]; } T8; typedef struct { s32 a[12]; } T12; extern volatile s32 D_0117FD18[], D_0117FD1C[]; extern T8 D_00366870[]; extern T12 D_00366B00[]; extern s32 D_0036689C, D_003668BC; extern s16 D_003669C8[]; typedef struct { s8 p[V2001(0x2B514, 0x1FB74)]; f32 t; } Wk; extern Wk *volatile D_011F3300;
void func_001CED30(s32); void func_001CEB10(s32); void func_001CF0E0(s32, s16 *, s16 *); void func_001CD840(s16, s16, s16); s32 func_00226DF0(void); f32 func_00206960(void);
static inline f32 inc(f32 x) {
    return D_011F3300->t += x;
}
static inline void put(s16 *y, s32 i, s32 m) {
    func_001CD840(-0x60, y[i], m + 1);
}
static inline void put2(s16 y, s32 m) {
    func_001CD840(-0x60, y, m + 1);
}
static inline void lim(Wk *w) {
    if (w->t >= 1.0f) {
        w->t = w->t - 1.0f;
    }
}
static inline f32 wrap(f32 t) {
    return t >= 1.0f ? t - 1.0f : t;
}
static inline s32 ci(void) {
    return D_0117FD18[D_0117FD08];
}
static inline s32 gt(s32 n, s32 k) {
    return D_00366B00[n].a[k];
}
static inline void st(s32 n, s32 k, s32 v) {
    D_00366870[n].a[k] = v;
}
static inline void cpk(T8 *d, T12 *s, s32 k) {
    d->a[k] = s->a[k];
}
static inline void cpk2(T8 *d, T12 *s, s32 k) {
    s32 v = s->a[k];
    d->a[k] = v;
}
void func_001CDB90(s32 flag) {
    struct { s16 cpos[8], cposy[8]; } l;
    s16 efp[7];
    s16 x;
    s32 i;
    s32 k;
    s32 n;
    f32 dt;
    Wk *wp;
    Wk *wq;
    s32 m;
    f32 t;
    s32 *pd;
    s32 *ps;

    if (D_0117FB48 == 2) {
        l.cpos[0] = -94;
        l.cpos[1] = -86;
        l.cpos[2] = -70;
        l.cpos[3] = -78;
        l.cposy[0] = 77;
        l.cposy[1] = 99;
        l.cposy[2] = 121;
        l.cposy[3] = 143;
    } else if (D_0117FB48 == 1) {
        l.cpos[0] = -68;
        l.cpos[1] = -92;
        l.cpos[2] = -94;
        l.cpos[3] = -86;
        l.cpos[4] = -74;
        l.cpos[5] = -70;
        l.cpos[6] = -62;
        l.cpos[7] = -78;
        l.cposy[0] = 8;
        l.cposy[1] = 30;
        l.cposy[2] = 52;
        l.cposy[3] = 74;
        l.cposy[4] = 96;
        l.cposy[5] = 118;
        l.cposy[6] = 140;
        l.cposy[7] = 162;
    } else {
        l.cpos[0] = -68;
        l.cpos[1] = -92;
        l.cpos[2] = -94;
        l.cpos[3] = -78;
        l.cposy[0] = 74;
        l.cposy[1] = 96;
        l.cposy[2] = 118;
        l.cposy[3] = 140;
    }
    func_001CED30(D_0117FD08);
    if (flag) {
        for (k = 0; k < 4; k++) {
            k[D_00366870[D_0117FD18[D_0117FD08]].a] = k[D_00366B00[D_0117FD18[D_0117FD08]].a];
        }
    }
    func_001CEB10(0xB);
    func_001CF0E0(D_0117FD18[D_0117FD08], &x, D_003669C8);
    func_001CD840(x, *(l.cposy + D_0117FD08 - 1), 0xB);
    if (func_00226DF0()) {
        dt = 0.7f * func_00206960();
        wp = D_011F3300;
        wp->t = wp->t + dt;
        wq = D_011F3300;
        { f32 v = wq->t; if (v >= 1.0f) { wq->t = v - 1.0f; } }
        n = (s32)(48.0f * D_011F3300->t);
        if (n >= 0x18) {
            n = 0x30 - n;
        }
        switch (D_0117FD00) {
        case 0:
            D_0117FD1C[0] = 1;
            D_0117FD1C[1] = 2;
            D_0036689C = n;
            D_003668BC = n;
            break;
        case 2:
            D_0117FD1C[0] = 1;
            D_0036689C = n;
            break;
        }
    } else {
        D_011F3300->t = 0.0f;
    }
    if (D_0117FB48 == 2) {
        func_001CD840(-0x60, l.cposy[0], 3);
        func_001CD840(-0x60, l.cposy[1], 0xE);
        func_001CD840(-0x63, l.cposy[2], 0xD);
    } else if (D_0117FB48 == 1) {
        for (i = 0; i < 2; i++) {
            if (D_0117FD1C[i] != -1) {
                m = D_0117FD1C[i] - 1;
                func_001CD840(-0x60, l.cposy[i], m + 1);
            }
        }
        func_001CD840(-0x60, l.cposy[2], 3);
        func_001CD840(-0x60, l.cposy[3], 0xE);
        func_001CD840(-0x60, l.cposy[4], 0x10);
        func_001CD840(-0x63, l.cposy[5], 0xD);
        func_001CD840(-0x60, l.cposy[6], 0xF);
        func_001CD840(-0x60, l.cposy[7], 4);
    } else {
        for (i = 0; i < 4; i++) {
            if (D_0117FD1C[i] != -1) {
                m = D_0117FD1C[i] - 1;
                func_001CD840(-0x60, l.cposy[i], m + 1);
            }
        }
    }
    if (D_0117FD00 == 0) {
        D_0117FD1C[0] = -1;
        D_0117FD1C[1] = -1;
    } else if (D_0117FD00 == 2) {
        D_0117FD1C[0] = -1;
    }
}
