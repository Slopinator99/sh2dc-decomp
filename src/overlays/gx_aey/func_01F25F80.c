/* CFLAGS: -O1,p --orig-mfc1 --asm-mark */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
#include "asm_mark.h"
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
#define ABS(dst_, src_) { dst_ = src_; asm { abs.s dst_, dst_ } }

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
extern u32 D_11377B8;
extern s32 D_01F2B380;
extern u16 D_1137C40;
extern f32 D_1144FB0, D_1144FA8;
extern V4 D_01F2AF30, D_01F2AF40, D_01F2AF50, D_01F2AF60, D_01F2AF70;
extern u8 D_127AA80[];
extern s32 D_01F2AE50, D_3D2BC8, D_01F2AED0, D_01F2AE00, D_01F2AE10, D_3D2650, D_3D2630, D_01F2AE90, D_3D2BE8,
    D_01F2AF00;
void func_11FF20();
void func_21F810();
void func_25D940(s32 *, u8 *);
void func_1C6B10();
void func_198B10(s32, V4 *, s32, f32);
void func_198A60(s32, s32, f32);
s32 func_1B5980(s32, s32, s32, s32, V4 *, s32);
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_1F0D00(s32, f32);
void func_1D9D50(s32, s32, s32, s32 *, s32 *, s32);
s32 func_1B6050(s32, s32 *, s32 *);
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_01F26940(s32);
s32 func_1F0F30();
f32 func_1B6B60(s32);
f32 func_1B6C30(s32);
s32 func_1D10A0(s32, s32);
f32 func_206960(void);
s32 func_1D1100(s32, u64);
void func_19A640(s32);
void func_2219D0();
void func_19CED0();

#define B(f, n) (((f) >> (n)) & 1)

s32 func_01F25F80(void) {
    s32 r;

    switch (D_1137720) {
    case 0:
        D_11377B8 |= 0x2000;
        func_11FF20(PL, 1);
        if (B(D_11377B8, 17)) {
            func_21F810(&D_01F2AE50, 0);
            { u8 *b = D_127AA80; func_25D940(&D_3D2BC8, b); }
            func_1C6B10(0, -1);
            D_01F2B380 = 0;
            ST(0xA);
        } else {
            V4 q = D_01F2AF30;
            func_198B10(0x3E82, &q, 0, 1.0f);
            ST(2);
        }
        break;
    case 0xA: {
        V4 q = D_01F2AF40;
        if (func_1B5980(V2001(0x1C, 0x19), 0x16, 0x3E81, 0, &q, 0) == 0) {
            break;
        }
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x18);
    }
    case 0x18:
        r = func_1BACC0(&D_01F2AED0);
        if (!(D_1144FB0 <= D_1144FA8 - 15.0f)) {
            func_1F0D00(2, 0.5f);
        }
        if (!(D_1144FB0 <= 45.0f) && D_01F2B380 == 0) {
            V4 q = D_01F2AF50;
            func_198B10(0x3E82, &q, 0, 1.0f);
            D_01F2B380 = 1;
        }
        if (r != 0) {
            ST(2);
            func_1F0D00(3, 0.0f);
            func_1D9D50(0x422, 0, 0, &D_01F2AE00, &D_01F2AE10, 0);
        }
        break;
    case 2:
        if (func_1B6050(0, &D_3D2650, &D_3D2630) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        D_01F2B380 = 0;
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_01F26940(1);
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(8);
        }
        break;
    case 8: {
        f32 d, u, a, b, t;
        func_1B6990();
        func_1B61C0();
        func_01F26940(1);
        func_1B69D0();
        a = func_1B6B60(0);
        b = func_1B6C30(0);
        u = 0.0f;
        d = u;
        ABS(t, a);
        {
            f32 c;
            ABS(c, b);
            if (!(t < c)) {
                if (!(a <= 0.0f)) {
                    d = t;
                }
                if (a < 0.0f) {
                    ABS(u, a);
                }
            }
        }
        ABS(a, a);
        {
            f32 c;
            ABS(c, b);
            if (a < c) {
                if (b < 0.0f) {
                    ABS(d, b);
                }
                if (!(b <= 0.0f)) {
                    ABS(b, b);
                    u = b;
                }
            }
        }
        if (0.0f == d && 0.0f == u) {
            if (func_1D10A0(0, 0x5500500) != 0) {
                d = 1.0f;
            } else if (func_1D10A0(0, 0xAA00A00) != 0) {
                u = 1.0f;
            }
        }
        if (!B(D_11377B8, 19)) {
            if (!(d <= 0.0f)) {
                s32 n = 0x780;
                f32 s;
                s32 v;
                f32 g;
                ITOF(n, s);
                g = d * (s * func_206960());
                asm { cvt.w.s g, g; mfc1 v, g }
                D_1137C40 += v;
                if (D_1137C40 > 0xB400) {
                    D_1137C40 -= 0xB400;
                }
            } else if (!(u <= 0.0f)) {
                s32 w = D_1137C40;
                s32 n = 0x780;
                f32 s;
                s32 v;
                f32 g;
                ITOF(n, s);
                g = u * (s * func_206960());
                asm { cvt.w.s g, g; mfc1 v, g }
                w = w - v;
                if (w < 0) {
                    w = w + 0xB400;
                }
                D_1137C40 = w;
            }
        }
        if (!(u <= 0.0f) || !(d <= 0.0f)) {
            if (D_01F2B380 == 0) {
                func_198A60(0x3E83, 0, 1.0f);
            }
            D_01F2B380 = 1;
        } else {
            if (D_01F2B380 != 0) {
                func_19A640(0x3E83);
                if (D_1137C40 > 0x88C0 && D_1137C40 < 0x8A40) {
                    func_198A60(0x426C, 0, 1.0f);
                }
            }
            D_01F2B380 = 0;
        }
        if (func_1D1100(0, 0x20000000000000ULL) != 0) {
            func_1F0D00(1, 0.0f);
            func_19A640(0x3E83);
            if (B(D_11377B8, 17)) {
                func_21F810(&D_01F2AE90, 1);
                { u8 *p = D_127AA80; func_25D940(&D_3D2BE8, p); }
            }
            ST(4);
        }
        break;
    }
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        if (B(D_11377B8, 17)) {
            func_21F810(&D_01F2AE90, 0);
            func_1F0D00(4, 0.5f);
            D_01F2B380 = 0;
            ST(0x19);
        } else {
            V4 q = D_01F2AF60;
            func_198B10(0x3E8B, &q, 0, 1.0f);
            func_1F0D00(4, 0.0f);
            ST(0xD);
            break;
        }
    case 0x19:
        r = func_1BACC0(&D_01F2AF00);
        if (!(D_1144FB0 <= 50.0f) && D_01F2B380 == 0) {
            V4 q = D_01F2AF70;
            func_198B10(0x3E8B, &q, 0, 1.0f);
            D_01F2B380 = 1;
        }
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        func_2219D0(0x103);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_1D9D50(0x422, 0, 0, &D_01F2AE00, &D_01F2AE10, 0);
        func_19CED0(1);
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        D_11377B8 &= ~0x20000;
        return 1;
    }
    return 0;
}
