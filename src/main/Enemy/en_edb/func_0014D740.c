/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001451B0(En *); s32 func_001515F0(En *); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00145B00(En *); s32 func_00145B50(); f32 func_00145BB0(En *); s32 func_00145C10(En *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); void func_00145540(En *, f32, f32, f32, f32); void func_00145F50(En *); void func_00145F70(En *); s32 func_001486C0(En *, f32 *, f32 *);
void func_00151C90(En *, s32); void func_00151CE0(En *, s32); s32 func_00151220(En *); s32 func_00151190(En *); s32 func_00151470(En *, s32); void func_00151430(En *, s32); s32 func_00151A60(En *, f32); void func_00152510(En *); void func_00152660(En *); f32 func_00152740(); f32 func_001525D0(En *); void func_00152840(En *); f32 func_00148F60(En *, f32 *, f32 *); void func_001524A0(En *); s32 func_001527A0(void); s32 func_001527F0(void); s32 func_00151C50(En *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
#define XDC (dp->pA0[0x3C])
#define XE0 (*(s8 *)&dp->comm)
#define XE1 (((s8 *)&dp->comm)[1])
#define XE2 (((s8 *)&dp->comm)[2])
#define XE3 (((s8 *)&dp->comm)[3])
#define XE4 (dp->pE4[0])
#define XA8 (*(s32 *)&dp->pA0[8])
#define X40 ((f32 *)&dp->p2C[0x14])
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; func_00145540(dp, a, b, c, d); }
#define TURN func_001751B0(func_00145B00(dp) - dp->scp->ry)
void func_00145510(En *, f32, f32, f32, f32); void func_00144D60(En *, s32); void func_00144DA0(En *, f32, f32); void func_001513F0(En *);
typedef struct { f32 v[5]; } F5; extern F5 D_002D32D0, D_002D32F0, D_002D3310;
void func_0014D740(En *dp) {
    f32 hp;
    s32 mode;
    F5 v1 = D_002D32D0;
    F5 v2 = D_002D32F0;
    F5 en = D_002D3310;

    mode = func_00144AD0();
    func_00144D60(dp, dp->u1 = 1);
    XDC = 6;
    switch (*(s32 *)((s32)dp->scp + 0x100)) {
    case 6:
        ST(4, 0)
        dp->u4 = 1;
        hp = v2.v[mode];
        dp->flags |= 0x100;
        break;
    default:
        ST(0, 0)
        dp->u4 = 0;
        XDC--;
        hp = v1.v[mode];
        asm { nop }
        asm { nop }
        break;
    }
    func_00144DA0(dp, hp, en.v[mode]);
#ifndef VERSION_2001
    { f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; func_00145510(dp, a, b, c, d); }
#elif defined(VERSION_PAL)
    { f32 a = 200.0f; f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; func_00145510(dp, a, b, c, d); }
#else
    { f32 b = 850.0f; f32 a = 200.0f; f32 c = 750.0f; f32 d = 750.0f; func_00145510(dp, a, b, c, d); }
#endif
    dp->u5 = 3;
    func_001513F0(dp);
    XE2 = func_001527A0();
    *(f32 *)&dp->pA0[0x38] = 1.0f;
    func_00151C90(dp, 1);
    dp->flags |= 0x400;
}
