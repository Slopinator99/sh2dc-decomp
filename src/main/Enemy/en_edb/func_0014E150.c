/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
/* RODATA: 0x3C21E0 */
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
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 d = 750.0f; f32 c = d; func_00145540(dp, a, b, d, c); }
#define TURN func_001751B0(func_00145B00(dp) - dp->scp->ry)
#ifdef VERSION_2001
static inline f32 dxz(register En *a, register void *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0xC0(a)
        lwc1 f8, 0x20(b)
        lwc1 f9, 0xC8(a)
        lwc1 f10, 0x28(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
#else
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        .set reorder
    }
    return r;
}
#endif
typedef struct { s8 p0[0x30]; f32 pos[4]; } Pt; extern Pt D_002D2FB0[];
void func_0014E150(En *dp) {
    f32 *npos;
    f32 a;

    if (func_001451B0(dp) && func_001515F0(dp)) {
        ST(7, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        func_00151C90(dp, 3);
        if (func_00151220(dp) == -1) {
            ST(3, 0)
            break;
        }
        func_00146BD0(dp, 60);
        dp->sub++;
    case 1:
        if (dp->dist < 1000.0f) {
            ST(6, 0)
            break;
        }
        if (dxz(V2001((f32 *)&dp->pA0[0x20], dp), V2001(dp->scp->pos, dp->scp)) < 150.0f) {
            dp->sub = 3;
            break;
        }
#ifdef VERSION_2001
        func_001486C0(dp, &((f32 *)dp)[0x30], (f32 *)((s8 *)dp->scp + 0x20));
#else
        func_001486C0(dp, (f32 *)&dp->pA0[0x20], dp->scp->pos);
#endif
        if (func_00146C30(dp) <= 0) {
            a = func_001751B0(dp->u28 - dp->scp->ry);
            if (a > 0.8726646304130554f) {
                func_00151C90(dp, 4);
                dp->sub = 2;
                func_00145F50(dp);
                break;
            }
            if (a < -0.8726646304130554f) {
                func_00151C90(dp, 5);
                dp->sub = 2;
                func_00145F50(dp);
                break;
            }
        }
        func_00147170(&dp->ang, 0.05235987901687622f);
        { f32 v = func_001525D0(dp); f32 q = dp->scp->ry = dp->ang; func_001755A0(X40, q, v); }
        break;
    case 2:
        func_00152510(dp);
        if (dp->time != -1) {
            break;
        }
        func_00145F70(dp);
        func_00151C90(dp, 3);
        func_00148680(&dp->ang, dp->scp->ry);
        func_00146BD0(dp, 60);
        dp->sub = 1;
        break;
    case 3:
        func_00152840(dp);
        if (XDC == 0) {
            func_00151C90(dp, 9);
            dp->sub = 4;
            break;
        }
        func_00151C90(dp, 1);
        func_00146BD0(dp, 600);
        dp->sub = 5;
        break;
    case 4:
        func_00152510(dp);
        if (dp->time != -1) {
            break;
        }
        if (XDC == 0) {
            func_00151C90(dp, 9);
            dp->sub = 4;
            break;
        }
        func_00151C90(dp, 1);
        func_00146BD0(dp, 600);
        dp->sub = 5;
        break;
    case 5:
        func_00152510(dp);
        if (func_00144AD0() >= 3 && func_00145B50(dp) == 3 && func_001461D0(func_00145BB0(dp), func_00145B00(dp)) > 2.6179938316345215f) {
            ST(6, 0)
            break;
        }
        if (func_00146C30(dp) <= 0) {
            if (func_00151220(dp) == -1) {
                ST(4, 0)
                break;
            }
            func_00151C90(dp, 3);
            func_00146BD0(dp, 60);
            dp->sub = 1;
            break;
        }
        switch (func_00151A60(dp, dp->scp->ry)) {
        case 3:
            ST(6, 0)
            break;
        case 2:
            ST(5, 0)
            break;
        case 0:
            if (dp->dist < 1500.0f) {
                if (func_00151220(dp) == -1) {
                    ST(3, 0)
                    break;
                }
                func_00151C90(dp, 3);
                func_00146BD0(dp, 60);
                dp->sub = 1;
                break;
            }
            if ((func_00145C10(dp) & 3) == 3 && func_00148F60(dp, func_00145A10(dp), SPOS) < 0.0f) {
                dp->sub = 0;
                break;
            }
            npos = D_002D2FB0[(&dp->pA0[0x3D])[XE0] - 6].pos;
            if (func_001461D0(func_00146190(dp->scp->pos, npos), func_00146190(func_00145A10(dp), npos)) < 2.094395160675049f) {
                dp->sub = 0;
            }
            break;
        case 1:
            dp->u28 = func_00145B00(dp);
            dp->ang = dp->scp->ry;
            func_00147170(&dp->ang, 0.05235987901687622f);
            dp->scp->ry = dp->ang;
            break;
        }
        break;
    }
    func_001524A0(dp);
}
