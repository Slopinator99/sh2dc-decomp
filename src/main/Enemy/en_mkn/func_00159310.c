/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
typedef struct { f32 x0, x4; } Hs; extern Hs D_0058B300;
s32 func_001451B0(En *); f32 func_00145010(En *); void func_00145440(En *); f32 func_00145AA0(En *); void func_0015BA90(En *, s32); void func_00145540(En *, f32, f32, f32, f32); f32 *func_00145A10(En *); void func_001755A0(f32 *, f32, f32); f32 func_00206960(void); s32 func_00149790(f32 *); s32 func_00144A10(void); void func_0014ABC0(s32, f32 *, f32); void func_0015B9B0(En *, s32); void func_00146040(En *); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00146070(En *); void func_00145ED0(En *); void func_001450A0(En *, f32); void func_00145FB0(En *); void func_00145FD0(En *);
static inline f32 sq(register f32 x) {
    asm { sqrt.s x, x }
    return x;
}
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#ifdef VERSION_2001
static inline void cpp(register Sc *s, register f32 *d) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
#endif
#define VY (*(f32 *)&dp->pE4[0])
#define X40 ((f32 *)&dp->p2C[0x14])
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        V2001(, nop)
        .set reorder
    }
    return r;
}
void func_00159310(En *dp) {
    f32 pos[4];
    f32 *ppos;
    f32 d;

    if (func_001451B0(dp)) {
        func_00145010(dp);
        func_00145440(dp);
    }
    switch (dp->sub) {
    case 0:
        if (func_00145AA0(dp) < 4000.0f) {
            dp->flags |= 0x8000;
            func_0015BA90(dp, 0x1C);
            { f32 fa = 250.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; func_00145540(dp, fa, fb, fc, fd); }
            VY = -7500.0f;
            dp->sub++;
        }
        break;
    case 1:
        ppos = func_00145A10(dp);
        { Sc *c = dp->scp; f32 v = 2000.0f; f32 *q = X40; func_001755A0(q, c->ry, v); }
        d = VY;
        VY += 9800.0f * func_00206960();
        if (d < 0.0f) {
            dp->uC = 0;
            if (VY >= 0.0f) {
                d = func_00145A10(dp)[1] - dp->scp->pos[1];
                d = sq(0.25f + 2.0f * (30.0f * (30.0f * d)) / 9800.0f) - 1.0f;
                dp->uC = ftoi(30720.0f / d);
            }
        }
        X40[1] = VY;
#ifdef VERSION_2001
        { Sc *h1 = dp->scp; f32 *h0 = pos; cpp(h1, h0); }
#else
        {
            f32 *s = dp->scp->pos;
            {
                f32 * h0 = pos;
                f32 * h1 = s;
                cpv(h0, h1);
            }
        }
#endif
        if (pos[1] > ppos[1]) {
            pos[1] = ppos[1];
        }
        if (ppos[1] - dp->scp->pos[1] < 50.0f && func_00149790(pos)) {
            d = D_0058B300.x4;
            if (d <= dp->scp->pos[1]) {
                switch (func_00144A10()) {
                case 2:
                    { f32 v = 1.0f; f32 *q = dp->scp->pos; func_0014ABC0(V2001N(0x9D3B, 0x9D33), q, v); }
                    break;
                case 3:
                    { f32 v = 1.0f; f32 *q = dp->scp->pos; func_0014ABC0(V2001N(0x9D46, 0x9D3E), q, v); }
                    break;
                }
                dp->scp->pos[1] = d;
                X40[1] = 0.0f;
                func_0015B9B0(dp, 0x1D);
                dp->flags &= 0xFFFF7FFD;
                dp->u4 = 1;
                func_00146040(dp);
                func_00146BD0(dp, 30);
                dp->sub++;
            }
        }
        break;
    case 2:
        if (dp->time == -1 && func_00146C30(dp) <= 0) {
            func_0015B9B0(dp, 0x17);
            func_00146070(dp);
            func_00145ED0(dp);
            
#ifdef VERSION_2001
            { f32 fa = 150.0f; f32 fb = 800.0f; f32 fc = 750.0f; func_00145540(dp, fa, fb, fc, 750.0f); }
#else
            { f32 fa = 150.0f; f32 fd = 750.0f; f32 fb = 800.0f; f32 fc = 750.0f; func_00145540(dp, fa, fb, fc, fd); }
#endif

            func_001450A0(dp, 100.0f);
            func_00145FB0(dp);
            dp->sub++;
        }
        break;
    case 3:
        if (dp->time == -1) {
            func_00145FD0(dp);
            dp->act = 6;
            dp->sub = 0;
        }
        break;
    }
}
