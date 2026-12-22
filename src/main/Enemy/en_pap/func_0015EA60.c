/* CFLAGS: -O2,p */
/* DATA: 0x2D3AE0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_00144AD0(void); void func_00145510(En *, f32, f32, f32, f32); void func_00144DA0(En *, f32, f32); void func_00161570(En *, s32); void func_00145FF0(En *); void func_0014AA70(En *); void func_00144D60(En *, s32); s32 func_001457B0(En *); void func_00145960(En *);
void func_0015EA60(En *dp) {
    s32 mode;
    f32 vit[5] = { 500.0f, 750.0f, 1000.0f, 2000.0f, 4000.0f };
    f32 end[5] = { 150.0f, 285.0f, 380.0f, 500.0f, 600.0f };
    f32 vit2[5] = { 900.0f, 2500.0f, 5000.0f, 7000.0f, 10000.0f };
    f32 end2[5] = { 300.0f, 400.0f, 600.0f, 800.0f, 1000.0f };
    mode = func_00144AD0();
    dp->u1 = 1;
    switch (dp->scp->kind) {
    case 6:
        dp->act = 2;
        dp->sub = 0;
        func_00144DA0(dp, vit2[mode], end2[mode]);
        dp->u4 = 1;
        break;
    case 13:
        dp->u4 = 1;
        dp->flags = 0x8000;
        func_00161570(dp, 0x1A);
        func_00145510(dp, 300.0f, 250.0f, 125.0f, 125.0f);
        dp->u5 = 4;
        func_00145FF0(dp);
        func_0014AA70(dp);
        dp->act = 9;
        dp->sub = 0;
        return;
    case 5:
        func_00161570(dp, 0x1B);
        dp->act = 9;
        dp->sub = 0;
        return;
    default:
        dp->act = 1;
        dp->sub = 0;
        func_00144DA0(dp, vit[mode], end[mode]);
        dp->u4 = 0;
        break;
    }
    func_00145510(dp, 400.0f, 650.0f, 600.0f, 650.0f);
    dp->u5 = 3;
    func_00161570(dp, 2);
    func_00144D60(dp, 1);
    if (func_001457B0(dp)) {
        func_00145960(dp);
    }
}
