/* CFLAGS: -O2,p */
/* DATA: 0x2D3720 */
/* RODATA: 0x3C2370 */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0x34]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x24]; f32 f50; s8 p54[0xC]; f32 f60; s8 p64[0x5C]; f32 vC0[2]; struct En *comm; s8 pCC[4]; } En;
s32 func_00144AD0(void); void func_00144D60(En *, s32); s32 func_00144980(void); void func_00145510(En *, f32, f32, f32, f32); void func_0015B9B0(En *, s32); void func_00144DA0(En *, f32, f32); void func_00145560(En *, f32, f32); s32 func_001457B0(En *); void func_00145960(En *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void func_001580F0(En *dp) {
    f32 rate;
    s32 mode;
    f32 endu[5] = { 400.0f, 400.0f, 700.0f, 1500.0f, 9999.0f };
    f32 vita[5] = { 10.0f, 190.0f, 285.0f, 380.0f, 450.0f };
    mode = func_00144AD0();
    dp->u1 = 1;
    dp->act = 0;
    dp->sub = 0;
    func_00144D60(dp, 0);
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    {
        f32 *p = (f32 *)dp->scp;
        asm {
            lq t7, 32(p)
            sq t7, 192(dp)
        }
    }
#else
    cpv(dp->vC0, dp->scp->pos);
#endif
    switch (func_00144980()) {
    case 0:
        dp->u4 = 0;
        break;
    default:
        dp->u4 = 4;
        break;
    }
    {
        f32 fb = 800.0f;
        f32 fc = 750.0f;
        f32 fa = 150.0f;
        f32 fd = 750.0f;
        func_00145510(dp, fa, fb, fc, fd);
    }
    dp->u5 = 2;
    func_0015B9B0(dp, 1);
    switch (dp->scp->kind) {
    case 1:
        rate = 1.2f;
        break;
    case 2:
        rate = 0.5f;
        break;
    case 4:
        dp->u4 = 5;
    case 3:
        rate = 0.3f;
        dp->act = 11;
        dp->sub = 0;
        func_0015B9B0(dp, 0x1A);
        { V2001S(f32 fb = 200.0f; f32 fd = 200.0f; f32 fa = 250.0f; f32 fc = 100.0f;, f32 fb = 200.0f; f32 fd = 200.0f; f32 fa = 250.0f; f32 fc = 100.0f;, f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 250.0f;) func_00145510(dp, fa, fb, fc, fd); }
        break;
    case 5:
        dp->act = 12;
        dp->sub = 0;
        func_0015B9B0(dp, dp->u6 + 0x1A);
        return;
    case 13:
        func_0015B9B0(dp, 0x1E);
        dp->act = 12;
        dp->sub = 0;
        rate = 0.0f;
        break;
    case 14:
        func_0015B9B0(dp, 0x1F);
        dp->act = 12;
        dp->sub = 0;
        rate = 0.0f;
        break;
    case 10:
        dp->u4 = 2;
        dp->act = 2;
        dp->sub = 0;
        func_0015B9B0(dp, 0x1C);
        dp->flags |= 2;
        dp->u6 = 1;
        rate = 1.0f;
        break;
    case 11:
        dp->u4 = 3;
        dp->act = 3;
        dp->sub = 0;
        func_0015B9B0(dp, 0x1C);
        dp->flags |= 2;
        dp->u6 = 1;
        rate = 1.0f;
        break;
    case 9:
        dp->u4 = 6;
        dp->act = 1;
        dp->sub = 0;
        rate = 0.7f;
        break;
    default:
        rate = 1.0f;
        break;
    }
    func_00144DA0(dp, rate * endu[mode], rate * vita[mode]);
    {
#ifdef VERSION_2001
        f32 fa = 1500.0f;
        f32 fb = 2000.0f;
#else
        f32 fb = 2000.0f;
        f32 fa = 1500.0f;
#endif
        func_00145560(dp, fa, fb);
    }
    if (func_001457B0(dp)) {
        func_00145960(dp);
    }
}
