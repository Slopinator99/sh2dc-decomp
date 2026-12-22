/* CFLAGS: -O2,p */
/* DATA: 0x2D3D10 */
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_00144AD0(void); void func_00145510(En *, f32, f32, f32, f32); void func_0011E120(Sc *, s32); s32 func_00146B90(s32); void func_00144DA0(En *, f32, f32); void func_00145ED0(En *); void func_00164CB0(En *, s32); s32 func_001457B0(En *); void func_00145960(En *);
void func_00162180(En *dp) {
    f32 vit[5] = { 600.0f, 2400.0f, 4000.0f, 5000.0f, 7000.0f };
    f32 end[5] = { 200.0f, 700.0f, 1000.0f, 1200.0f, 1500.0f };
    s32 mode;
    f32 hp;
    f32 ep;
    mode = func_00144AD0();
    {
        f32 h = 900.0f;
        func_00145510(dp, 150.0f, h, 800.0f, 850.0f);
    }
    dp->u5 = 3;
    func_0011E120(dp->scp, 1);
    switch (dp->scp->kind) {
    case 6:
        dp->act = 1;
        dp->sub = 0;
        dp->u4 = 2;
        hp = vit[mode];
        ep = 0.3f * end[mode];
        {
            s16 tim[5] = { 20, 90, 180, 300, 600 };
            *(s32 *)((s8 *)dp + 0xC4) = func_00146B90(tim[func_00144AD0()] * 60);
        }
        break;
    case 12:
        dp->u1 = 4;
        dp->u4 = 0;
        func_00144DA0(dp, 1000000.0f, 1000000.0f);
        func_0011E120(dp->scp, 0);
        func_00145ED0(dp);
        return;
    case 15:
        dp->u1 = 4;
        dp->u4 = 1;
        func_00144DA0(dp, 1000000.0f, 1000000.0f);
        return;
    default:
        dp->act = 0;
        dp->sub = 0;
        dp->u4 = 0;
        hp = 1000000.0f;
        ep = end[mode];
        func_00145ED0(dp);
        *(s32 *)((s8 *)dp + 0xC0) = 2;
        break;
    }
    dp->u1 = 1;
    func_00144DA0(dp, hp, ep);
    func_00164CB0(dp, 1);
    if (func_001457B0(dp)) {
        func_00145960(dp);
    }
}
