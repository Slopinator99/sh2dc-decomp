/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x20]; f32 uC0, uC4; s8 pC8[0x18]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001451B0(En *); void func_00145510(En *, f32, f32, f32, f32); s32 func_0015E0F0(En *); void func_0015E120(En *, s32); void func_00146BD0(En *, s32); void *func_00145A10(En *); void func_001486C0(En *, void *, void *); f32 func_00146200(void *, f32, void *);
f32 func_0015E4F0(En *); f32 func_0015E6F0(void); void func_00147170(f32 *, f32); void func_0015E480(En *);
void func_0015CD30(En *dp) {
    s32 t;
    f32 d;
    if (func_001451B0(dp)) {
        func_00145510(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        dp->act = 4;
        dp->sub = 0;
        return;
    }
    t = func_0015E0F0(dp);
    if (t >= 3) {
        dp->act = 3;
        dp->sub = 0;
        return;
    }
    if (t == 0) {
        dp->act = 0;
        dp->sub = 0;
        return;
    }
    switch (dp->sub) {
    case 0:
        func_0015E120(dp, 1);
        func_00146BD0(dp, 300);
        dp->uC0 = dp->uC4 = 1.0f;
        dp->sub++;
    case 1:
        func_001486C0(dp, func_00145A10(dp), (s8 *)dp->scp + 0x20);
        dp->uC4 = func_00146200((s8 *)dp->scp + 0x20, dp->ang, func_00145A10(dp));
        break;
    }
    if (dp->u9 == 1) {
        d = dp->uC4 - dp->uC0;
        if (d < -0.01f) {
            d = -0.01f;
        }
        if (d > 0.01f) {
            d = 0.01f;
        }
        dp->uC0 += d;
        dp->uC = (s32)(4096.0f * dp->uC0 * func_0015E4F0(dp));
    }
    func_00147170(&dp->ang, func_0015E6F0());
    dp->scp->ry = dp->ang;
    func_0015E480(dp);
}
