/* CFLAGS: -O2,p */
/* RODATA: 0x3C2220 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001451B0(En *); s32 func_001515F0(En *); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00145B00(En *); s32 func_00145B50(En *); f32 func_00145BB0(En *); s32 func_00145C10(En *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); void func_00145540(En *, f32, f32, f32, f32); void func_00145F50(En *); void func_00145F70(En *); s32 func_001486C0(En *, f32 *, f32 *);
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
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; func_00145540(dp, a, b, c, 750.0f); }
#define TURN func_001751B0(func_00145B00(dp) - dp->scp->ry)
typedef struct { s8 p0[0x10]; s16 kind; } Ob; typedef struct { s32 type; s32 p4[3]; Ob *obj; } Hit; extern Hit D_0058B2F0;
#define SPE { f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; func_00145540(dp, a, b, c, d); }
#define XF(o) (*(f32 *)((s32)dp->scp + o))
static inline s32 full(Sc *s) {
    s32 r = *(f32 *)((s32)s + 0x164) == *(f32 *)((s32)s + 0x168);

    return r;
}
void func_0014F4F0(En *dp) {
    f32 d;
    s32 t;
    s32 u;

    if (func_001451B0(dp) && func_001515F0(dp)) {
        SPD(200.0f)
        ST(7, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        if (XDC == 0) {
            func_00151C90(dp, 9);
            dp->sub = 5;
            break;
        }
        if (!func_00151C50(dp)) {
            func_00151C90(dp, 1);
            func_00146BD0(dp, 150);
            dp->sub = 6;
            break;
        }
        if (func_001461D0(dp->scp->ry, func_00145B00(dp)) > 1.5707964f && dp->u4 == 1 && XE4 < func_001527F0()) {
            ST(4, 0)
            break;
        }
        dp->sub++;
    case 1:
        d = TURN;
        if (d < -1.5707964f) {
            func_00151CE0(dp, 5);
            dp->sub = 7;
            break;
        }
        if (d > 1.5707964f) {
            func_00151CE0(dp, 4);
            dp->sub = 7;
            break;
        }
        func_00152840(dp);
        func_00151C90(dp, 6);
        { f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; f32 a = 250.0f; func_00145540(dp, a, b, c, d); }
        func_00148680(&dp->ang, dp->scp->ry);
        func_00145F50(dp);
        dp->sub++;
        break;
    case 2:
        func_00152660(dp);
        if (full(dp->scp) && func_00144AD0() < 3) {
            dp->uC /= 3;
        }
        func_00147230(dp, func_00152740(dp));
        t = func_00151A60(dp, dp->scp->ry);
        if (t != 2 && dp->u4 != 0 && (D_0058B2F0.type != 3 || D_0058B2F0.obj->kind >= V2001S(0x12F, 0x12F, 0x12E))) {
            func_00145F70(dp);
            SPD(200.0f)
            if (XE4 < 3) {
                ST(6, 0)
            } else {
                ST(4, 0)
            }
            return;
        }
        if (dp->time != -1) {
            break;
        }
        func_00151C90(dp, 7);
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
        { f32 a = 200.0f; func_00145540(dp, a, 850.0f, 750.0f, 750.0f); }
#else
        { f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; func_00145540(dp, a, b, c, d); }
#endif
        func_00145690(dp);
        XE4 = 0;
        XDC--;
        dp->sub++;
        break;
    case 3:
        func_00152510(dp);
        func_001456D0(dp, V2001(0x3A, 0x34));
        if (dp->time != -1) {
            break;
        }
        func_00152840(dp);
        func_00145F70(dp);
        if (dp->u4 == 0) {
            ST(0, 0)
            break;
        }
        if (XE2 > 0 && XDC > 0 && func_00151C50(dp) && func_00151A60(dp, dp->scp->ry) >= 2 && !(func_00145C10(dp) & 1)) {
            func_00151C90(dp, 6);
            { f32 b = 850.0f; f32 a = 250.0f; f32 c = 750.0f; f32 d = 750.0f; func_00145540(dp, a, b, c, d); }
            func_00145F50(dp);
            func_00146BD0(dp, 300);
            dp->sub++;
            break;
        }
        if (XF(0x16C) < 30.0f) {
            ST(2, 0)
        } else {
            ST(4, 0)
        }
        break;
    case 4:
        func_00152660(dp);
        func_00147230(dp, func_00152740(dp));
        func_00146C30(dp);
        u = func_00151A60(dp, dp->scp->ry);
        if (dp->time == -1) {
            if (XA8 > 0 && !(func_00145C10(dp) & 2) && u != 3) {
                break;
            }
            SPD(200.0f)
            if (!func_00151C50(dp)) {
                ST(6, 0)
                break;
            }
            func_00151C90(dp, 7);
            func_00145690(dp);
            XE4 = 0;
            XDC--;
            dp->sub = 3;
            break;
        }
        if (u == 0) {
            SPD(200.0f)
            if (XF(0x16C) < 30.0f) {
                ST(2, 0)
            } else {
                ST(4, 0)
                asm { nop }
            }
            func_00145F70(dp);
        } else if (u == 3) {
            V2001A(SPD(200.0f), SPE)
            func_00145F70(dp);
            ST(6, 0)
        }
        break;
    case 5:
        func_00152510(dp);
        if (dp->time != -1) {
            break;
        }
        dp->sub = 1;
        break;
    case 6:
        func_00147230(dp, 0.05235987901687622f);
        switch (func_00151A60(dp, dp->scp->ry)) {
        case 2:
            dp->sub = 1;
            break;
        case 3:
            ST(6, 0)
            break;
        default:
            if (func_00151C50(dp)) {
                if (dp->u4 == 0) {
                    dp->sub = 1;
                    break;
                }
                ST(4, 0)
                break;
            }
            if (func_00146C30(dp) <= 0) {
                dp->sub = 1;
            }
            break;
        }
        break;
    case 7:
        func_00152510(dp);
        if (dp->time != -1) {
            break;
        }
        dp->sub = 1;
        break;
    }
    func_001524A0(dp);
}
