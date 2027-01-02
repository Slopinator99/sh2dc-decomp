/* CFLAGS: -O2,p */
/* enEDBAnimeExec: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
/* RODATA: 0x3C2310 */
/* DATA: 0x2D3380 */
typedef struct { s8 p0[0x20]; Vec4XyzwA v20; s8 p30[4]; f32 f34; } Ch;
typedef struct { s8 p0[9]; s8 b9; s8 pA[2]; s16 hC; s8 pE[2]; s32 flag, anim_n, anim_step; s8 p1C[4]; Ch *scp; s8 p24[0x40]; f32 f64, f68, f6C, f70; s8 p74[0x68]; s8 bDC; } En;
typedef struct { s16 a, b; f32 f; s16 c; f32 g; } T1; typedef struct { s16 a; f32 f; } T2; extern s8 D_002D3270[];
void enAnimeExec(En *, s8 *, s32); f32 shGetDT(void); f32 shAngleRegulate(f32); void enSetTrans(En *); void enSetTransForward(En *, f32); void enSoundCall(f32, s32, Vec4XyzwA *); void enSoundCall3D(f32, s32, Vec4XyzwA *); void enEDBSetCartridge(En *);
static inline void FX(s32 id, En *e, f32 v) {
    enSoundCall(v, id, &e->scp->v20);
}
static inline void FC(s32 id, En *e, f32 v) {
    enSoundCall3D(v, id, &e->scp->v20);
}
static inline void GX(s32 id, Vec4XyzwA *p, f32 v) {
    enSoundCall(v, id, p);
}
static inline void GC(s32 id, Vec4XyzwA *p, f32 v) {
    enSoundCall3D(v, id, p);
}
void enEDBAnimeExec(En *e) {
    s32 old;
    s32 t;
    s32 t2;
    s32 k;

    old = e->anim_n;
    enAnimeExec(e, D_002D3270, 0x170D);
    t = e->anim_n;
    k = -1;
    if (t == -1 || (e->flag & 1)) {
        return;
    }
    switch (e->b9) {
    case 4:
        k = 1;
    case 5:
        if (t >= 0x41A0) {
            e->scp->f34 = shAngleRegulate(e->scp->f34 + (f32)k * (4.1887903f * shGetDT()));
        }
        if (e->anim_n >= 0x9600) {
            enSetTrans(e);
            if (e->anim_step == 0) {
                e->f6C = e->f64;
                e->f70 = e->f68;
                e->anim_step = 1;
            }
        }
        break;
    case 19:
        k++;
    case 18:
        k++;
    case 15:
        k++;
    case 14:
        k++;
    case 11:
        k++;
    case 10: {
        T1 tb[6] = {{3, 6, -2.25e+03f, 3, -1e+03f}, {3, 6, 1.75e+03f, 9, 1.25e+03f}, {3, 6, -4e+03f, 3, -1.25e+03f}, {2, 5, 2.25e+03f, 9, 1e+03f}, {2, 6, -2.25e+03f, 9, -1e+03f}, {3, 6, 2.25e+03f, 11, 1.25e+03f}};
        t2 = e->anim_n;
        k++;
        if (t2 >= tb[k].a * 2400 && t2 <= tb[k].b * 2400) {
            enSetTransForward(e, tb[k].f);
        } else if (t2 <= tb[k].c * 2400) {
            enSetTransForward(e, tb[k].g);
        }
        break;
    }
    case 21:
        k++;
    case 20:
        k++;
    case 17:
        k++;
    case 16:
        k++;
    case 13:
        k++;
    case 12: {
        T2 tb2[6] = {{7, -7.5e+02f}, {7, 7.5e+02f}, {7, -1.25e+03f}, {7, 1.25e+03f}, {7, -1.25e+03f}, {7, 7.5e+02f}};
        t = e->anim_n;
        k++;
        if (t <= tb2[k].a * 2400) {
            enSetTransForward(e, tb2[k].f);
        }
        break;
    }
    case 9:
        if ((old < 0xC4E0 && t >= 0xC4E0) || (old < 0xFD20 && t >= 0xFD20) || (old < 0x13560 && t >= 0x13560) || (old < 0x16DA0 && t >= 0x16DA0) || (old < 0x1A5E0 && t >= 0x1A5E0) || (old < 0x1DE20 && t >= 0x1DE20)) {
            if (e->bDC < 6) {
                e->bDC++;
                enSoundCall(0.5f, 0x471A, (Vec4XyzwA *)((s8 *)e->scp + 0x20));
            }
        }
        if (old < 0x4B00 && e->anim_n >= 0x4B00) {
            enEDBSetCartridge(e);
        }
        break;
    case 2:
        if ((e->hC > 0 && ((old < 0x41A0 && t >= 0x41A0) || (old < 0xB220 && t >= 0xB220))) || (e->hC < 0 && ((old > 0x2EE0 && t <= 0x2EE0) || (old > 0x9F60 && t <= 0x9F60)))) {
            if (e->flag & 0x1000) {
                enSoundCall3D(1.0f, 0x4718, (Vec4XyzwA *)((s8 *)e->scp + 0x20));
            } else {
                enSoundCall(1.0f, 0x4718, (Vec4XyzwA *)((s8 *)e->scp + 0x20));
            }
        }
        break;
    case 3:
        if ((e->hC > 0 && ((old < 0x4B00 && t >= 0x4B00) || (old < 0xBB80 && t >= 0xBB80))) || (e->hC < 0 && ((old > 0x1C20 && t <= 0x1C20) || (old > 0x8CA0 && t <= 0x8CA0)))) {
            if (e->flag & 0x1000) {
                enSoundCall3D(1.0f, 0x4718, (Vec4XyzwA *)((s8 *)e->scp + 0x20));
            } else {
                enSoundCall(1.0f, 0x4718, (Vec4XyzwA *)((s8 *)e->scp + 0x20));
            }
        }
        break;
    }
}
