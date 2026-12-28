/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "jp_as_eu.h"
#include "version.h"
/* RODATA: 0x3C24B0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x30]; f32 xD0[4]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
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
void func_00146040(En *); void func_001453F0(En *); s32 func_001453B0(En *); void func_00145F10(En *); s32 func_00145410(En *); void func_0014AB10(); void func_00145EF0(En *); s32 func_001455E0(En *); s32 func_001454D0(En *); void func_001459D0(En *); void func_0014A880(En *); void func_00145010(En *); void func_00145440(En *); s32 func_00145610(En *); void func_00146070(En *); void func_00145F30(En *); void func_00145FB0(En *); void func_00145FD0(En *); void func_001450A0(En *, f32); f32 func_001757A0(void); s32 func_00146B90(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
#define X60 dp->x60
#ifdef VERSION_2001
static inline f32 dxz(register En *a, register void *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0xD0(a)
        lwc1 f8, 0x20(b)
        lwc1 f9, 0xD8(a)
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
#ifdef VERSION_2001
static inline f32 dist3(register void *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0x20(a)
        lwc1 f8, 0(b)
        lwc1 f9, 0x24(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 0x28(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
#else
static inline f32 dist3(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        .set reorder
    }
    return r;
}
#endif
f32 func_00206960(void); void func_001697E0(En *, s32); s32 func_001693A0(En *); f32 func_001758C0(f32, f32); void func_0016A560(En *); void func_0016A570(En *); s32 func_001695A0(En *); s32 func_00144B00(En *); s32 func_00146750(En *); s32 func_001693F0(En *); f32 func_0016A180(); f32 func_00169E20(En *); void func_00169C90(En *); extern s32 D_0058B2DC;
static inline void vadd(register f32 *b, register f32 *d, register f32 *a) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        .set reorder
    }
    return r;
}
#define XD0 dp->xD0
#define E8 (*(f32 *)&dp->pE4[4])
#define SA (*(s8 *)&dp->uA)
#define TM(v) { f32 r = rr(-0.5f, 0.5f); f32 q = 1.0f + r; func_00146BD0(dp, ftoi(v * q)); }
#define DEAD XF(0x16C) = 0.0f; XF(0x164) = 0.0f; func_001459D0(dp); ST(11, 0)
#define TMU(v) { f32 y_ = 0.5f; f32 r = func_001758C0(-0.5f, y_); f32 q = 1.0f + r; func_00146BD0(dp, ftoi(v * q)); }
#define AIM { f32 r = rr(-1.5707964f, 0.5f); f32 t = dp->scp->ry + r; f32 k = 1000.0f; func_001755A0(vec, t, k); } { f32 *q = SPOS; f32 *w = XD0; f32 *e = vec; vadd(e, w, q); }
#define HURT if (func_00144AD0() == 0 && !(dp->u4 & 8)) { E8 -= func_00206960(); }
static inline f32 rr(f32 a, f32 b) {
    f32 x = a;
    f32 y = b;
    return func_001758C0(x, y);
}
void func_00166F30(En *dp) {
    s32 t;
    f32 vec[4];

    if (func_001451B0(dp)) {
        if (dp->sub == 2 || dp->sub <= 0) {
            func_001453F0(dp);
        } else if (func_001453B0(dp)) {
            func_00145010(dp);
            func_001697E0(dp, 0x18);
            func_00146BD0(dp, 180);
            dp->sub = 6;
        } else {
            dp->u4 &= ~8;
            func_00145010(dp);
            func_001697E0(dp, 0x1A);
            func_00145440(dp);
            if (func_001454D0(dp)) {
                func_001459D0(dp);
                ST(11, 0)
                return;
            }
            dp->sub = 5;
            func_00146BD0(dp, 10);
        }
    }
    t = func_001693A0(dp);
    switch (dp->sub) {
    case -1:
        func_00145FB0(dp);
        func_001697E0(dp, 0x1D);
#if (defined(VERSION_2001)) && !defined(VERSION_SAIGO)
        { f32 a = 225.0f; f32 b = 200.0f; f32 c = 100.0f; func_00145540(dp, a, b, c, 200.0f); }
#else
        if (!(D_0058B2DC & 4) && *(s32 *)((s32)dp->scp + 0x100) != 6) {
            { f32 a = 225.0f; f32 b = 200.0f; f32 c = 100.0f; func_00145540(dp, a, b, c, 200.0f); }
        } else {
            { f32 a = 150.0f; f32 c = 100.0f; f32 b = 200.0f; func_00145540(dp, a, b, c, 200.0f); }
        }
#endif
        dp->sub--;
        break;
    case -2:
        if (dp->time == -1) {
            dp->sub = 0;
        }
        break;
    case 0:
        func_001697E0(dp, 0x1C);
        if (!(dp->u4 & 0x10) && *(f32 *)((s32)dp + 0x50) < *(f32 *)((s32)dp + 0x54)) {
            func_00145F10(dp);
        } else {
            func_00145F30(dp);
        }
        func_00145FD0(dp);
        func_00146040(dp);
        func_00148680(&dp->ang, dp->scp->ry);
        func_00145690(dp);
        AIM
        dp->u6 = 0;
        func_0016A560(dp);
        TM(180.0f)
        if (func_00144AD0() <= 1) {
            dp->flags |= 0x200;
        }
        dp->sub++;
    case 1:
        if (func_00144AD0() >= 2) {
            func_001456D0(dp, V2001N(0x2B, 0x25));
            if (!(dp->flags & 4)) {
                func_00145690(dp);
                dp->flags |= 0x200;
            }
        } else if (func_00144AD0() == 0 && !(dp->u4 & V2001N(0x18, V2001S(0x18, 0x18, 8)))) {
            E8 -= func_00206960();
        }
        func_0016A570(dp);
        if (dxz(V2001(XD0, dp), V2001(dp->scp->pos, dp->scp)) < 400.0f || func_001757A0() < 0.002f) {
            AIM
        }
        if (func_00145610(dp) && dp->dist < 1000.0f) {
            SA = 0;
            func_0014A880(dp);
            TM(180.0f)
            dp->sub = 3;
            break;
        }
        if (func_00146C30(dp) <= 0) {
            if ((dp->u4 & 0x10) V2001N(&& !(dp->u4 & 0x20), ) && dp->dist < 2000.0f && !func_001695A0(dp) && (!func_00144B00(dp) || func_00146750(dp))) {
                if (func_00144B00(dp)) {
                    *(s32 *)&dp->pE4[0] = 0;
                    func_0016A570(dp);
                }
                func_001697E0(dp, 0x16);
                dp->u4 &= ~0x18;
                func_00146070(dp);
                func_00145F30(dp);
                func_00145FB0(dp);
                { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; func_00145540(dp, a, b, c, 750.0f); }
                dp->sub = 2;
                break;
            }
            if ((t == 3 || func_001757A0() < 0.02f || func_001693F0(dp)) && !(dp->u4 & 0x10) V2001N(&& !(dp->u4 & 0x20), ) && dp->u4 != -1 && !func_001695A0(dp)) {
                if (E8 <= 0.0f) {
                    func_001697E0(dp, 0x1A);
                    DEAD
                    break;
                }
                func_001697E0(dp, 0x16);
                func_00146070(dp);
                func_00145F30(dp);
                func_00145FB0(dp);
                { SAIGO(V2001S(f32 b = 800.0f; f32 a = 150.0f, f32 a = 150.0f; f32 b = 800.0f, f32 b = 800.0f; f32 a = 150.0f), f32 a = 150.0f; f32 b = 800.0f); f32 c = 750.0f; func_00145540(dp, a, b, c, 750.0f); }
                func_001450A0(dp, 10.0f);
                dp->sub = 2;
                break;
            }
            if (func_001757A0() < 0.1f) {
                func_001697E0(dp, 0x18);
                SAIGO(TM, TMU)(180.0f)
                dp->sub = 4;
                break;
            }
            if (E8 <= 0.0f) {
                func_001697E0(dp, 0x1A);
                DEAD
                break;
            }
            SA = 0;
            func_0014A880(dp);
            TM(180.0f)
            dp->sub = 3;
            func_001450A0(dp, 10.0f);
            break;
        }
        if (!(dp->flags & 0x200) && dist3(V2001(dp->scp->pos, dp->scp), func_00145A10(dp)) < 600.0f) {
            dp->u28 = func_00145B00(dp);
        } else if (func_001486C0(dp, XD0, SPOS)) {
            func_001755A0(vec, dp->u28, 1000.0f);
            { f32 *q = SPOS; f32 *w = XD0; f32 *e = vec; vadd(e, w, q); }
            *(s16 *)&dp->p2C[6] = 0;
        }
        func_00147170(&dp->ang, func_0016A180());
        { f32 v = func_00169E20(dp); f32 q = dp->scp->ry = dp->ang; func_001755A0(X40, q, v); }
        break;
    case 2:
        if (dp->time == -1) {
            func_001453F0(dp);
            func_00145FD0(dp);
            if (func_001693A0(dp) <= 0) {
                ST(1, 0)
            } else {
                ST(2, 0)
#ifndef VERSION_SAIGO
                asm { nop }
#endif
            }
            dp->flags &= ~0x200;
        }
        break;
    case 3:
        HURT
        if (func_00146C30(dp) <= 0 && !func_00145610(dp)) {
            if ((t >= 2 || XF(0x164) == XF(0x168)) && dp->u4 != -1 && !(dp->u4 & 0x10) V2001N(&& !(dp->u4 & 0x20), ) && !func_001695A0(dp)) {
                dp->u4 &= ~8;
                if (func_00145610(dp)) {
                    break;
                }
                if (func_00144AD0() == 0) {
                    func_001697E0(dp, 0x1A);
                    DEAD
                    break;
                }
                func_001697E0(dp, 0x16);
                func_00146070(dp);
                func_00145FB0(dp);
                func_00145F30(dp);
#ifdef VERSION_SAIGO
                { f32 c = 750.0f; f32 a = 150.0f; f32 b = 800.0f; func_00145540(dp, a, b, c, 750.0f); }
#elif defined(VERSION_2001) && !defined(VERSION_PAL)
                { f32 a = 150.0f; f32 d = 750.0f; f32 b = 800.0f; func_00145540(dp, a, b, 750.0f, d); }
#else
                { V2001(f32 b = 800.0f; f32 c = 750.0f; f32 a = 150.0f, f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f); func_00145540(dp, a, b, c, 750.0f); }
#endif
                func_001450A0(dp, 10.0f);
                dp->sub = 2;
                break;
            }
            if (func_001757A0() < 0.1f) {
                func_001697E0(dp, 0x18);
                TM(120.0f)
                dp->sub = 4;
                break;
            }
            dp->sub = 0;
        }
        break;
    case 4:
        HURT
        if (func_00146C30(dp) <= 0) {
            func_001450A0(dp, 10.0f);
            if (100.0f * func_001757A0() < XF(0x16C) && !func_00145610(dp)) {
                dp->sub = 0;
                break;
            }
            func_001697E0(dp, 0x1A);
            if (E8 <= 0.0f) {
                DEAD
                break;
            }
            V2001S(TM(180.0f), TM(180.0f), TMU(180.0f))
            dp->sub = 3;
        }
        break;
    case 5:
        if (0.0f == dp->x60 && func_00146C30(dp) <= 0) {
            if (func_00144AD0() == 0) {
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
            }
            ST(10, 0)
            dp->flags &= ~0x200;
        }
        break;
    case 6:
        if (func_00146C30(dp) <= 0) {
            func_001697E0(dp, 0x1A);
            TM(180.0f)
            dp->sub = 3;
        }
        break;
    }
    func_00169C90(dp);
}
