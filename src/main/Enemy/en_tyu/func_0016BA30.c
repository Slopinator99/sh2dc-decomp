/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001453B0(En *); f32 func_00145010(En *); s32 func_001451B0(En *); void func_00145440(En *); s32 func_00144AD0(void); void func_0014AC60(s32, s32, f32 *, s32, f32); s32 func_00145410(En *); s32 func_001454D0(En *); void func_001459D0(En *); void func_00146BD0(En *, s32); s32 func_00146C30(En *); s32 func_00145610(En *); void func_0014A8B0(En *); void func_0014A880(En *); void func_001450A0(En *, f32); s32 func_00149790(f32 *); void func_00146040(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); void func_0014AAD0(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
void func_0016D560(En *); void func_0016D500(En *); void func_0016D390(En *); extern s32 D_0058B2DC; typedef struct { s8 p0[0x14]; f32 x14; } Hr; extern Hr D_0058B2F0;
void func_0016BA30(En *dp) {
    Hr *r;

    switch (dp->sub) {
    case 0:
        if (func_001453B0(dp)) {
            *(s32 *)((s32)dp->scp + 0x16C) = 0;
            *(s32 *)((s32)dp->scp + 0x164) = 0;
        }
        if (func_00145010(dp) <= 0.0f) {
            func_0016D560(dp);
        } else {
            func_0016D500(dp);
        }
        func_00145440(dp);
        if (func_00144AD0() > 0 && !(D_0058B2DC & 2)) {
            func_0014AC60(3, 1, SPOS, 180, 5000.0f);
        }
        func_0014A880(dp);
        if (func_00145410(dp)) {
            if (func_00144AD0() > 0) {
                { V2001S(f32 v = 5000.0f; f32 *q = SPOS, f32 v = 5000.0f; f32 *q = SPOS, f32 *q = SPOS; f32 v = 5000.0f); func_0014AC60(3, 1, q, 300, v); }
            }
            if (func_001454D0(dp)) {
                func_001459D0(dp);
                dp->act = 8;
                dp->sub = 0;
                break;
            }
            func_00146BD0(dp, 300);
            dp->sub = 2;
            break;
        }
        dp->sub++;
        break;
    case 1:
        if (func_001451B0(dp)) {
            func_00145010(dp);
            if (func_00145410(dp)) {
                if (func_00144AD0() > 0) {
                    { V2001S(f32 v = 5000.0f; f32 *q = SPOS, f32 v = 5000.0f; f32 *q = SPOS, f32 *q = SPOS; f32 v = 5000.0f); func_0014AC60(3, 1, q, 300, v); }
                }
                if (func_001454D0(dp)) {
                    func_001459D0(dp);
                    dp->act = 8;
                    dp->sub = 0;
                    break;
                }
                func_00146BD0(dp, 300);
                dp->sub = 2;
                break;
            }
            if (*(f32 *)&dp->p4C[4] <= 0.0f) {
                func_0016D560(dp);
            } else {
                func_0016D500(dp);
            }
            func_00145440(dp);
        }
        if (func_00146C30(dp) > 0) {
            break;
        }
        if (func_00145610(dp)) {
            break;
        }
        func_0014A8B0(dp);
        if (*(f32 *)&dp->p4C[4] <= 0.0f) {
            func_001450A0(dp, 100.0f);
            dp->act = 3;
            dp->sub = 0;
        } else {
            dp->act = 1;
            dp->sub = 0;
        }
        break;
    case 2:
        if (func_001451B0(dp)) {
            func_00145010(dp);
            func_00145440(dp);
            if (func_001454D0(dp)) {
                func_001459D0(dp);
                dp->act = 8;
                dp->sub = 0;
                break;
            }
            func_00146BD0(dp, 300);
            break;
        }
        if (func_00146C30(dp) > 0) {
            break;
        }
        func_001459D0(dp);
        dp->act = 8;
        dp->sub = 0;
        break;
    case -1:
        func_00145010(dp);
        dp->flags |= 0x22;
        dp->flags &= ~0x40;
        *(f32 *)&dp->p4C[0x28] = 1.5707964f;
        *(f32 *)&dp->p4C[0x2C] = 3.1415927f;
        dp->sub--;
    case -2:
        if (func_00149790(dp->scp->pos)) {
            r = &D_0058B2F0;
            if (r->x14 > dp->scp->pos[1] - 150.0f) {
                dp->flags &= ~0x22;
                func_00146040(dp);
                *(f32 *)&dp->p4C[0x28] = 0.0f;
                dp->scp->rx = 0.0f;
                *(f32 *)&dp->p4C[0x2C] = 0.0f;
                *(f32 *)dp->scp->p38 = 0.0f;
                dp->scp->pos[1] = r->x14;
                if (dp->u4 == 3 || (D_0058B2DC & 2)) {
                    dp->u4 = 2;
                } else {
                    dp->u4 = 0;
                }
                dp->sub = 0;
                break;
            }
        }
        dp->u44 = 1500.0f;
        break;
    }
    func_0016D390(dp);
}
