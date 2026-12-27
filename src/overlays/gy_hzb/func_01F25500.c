/* CFLAGS: -O1,p */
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
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

typedef union { f32 f; s32 i; } FI;
extern volatile u32 D_11377CC;
extern volatile u32 D_11378A0;
extern volatile s32 D_1137710;
extern FI D_01F27C08, D_01F27C10;
extern s32 D_11D1E80, D_01F27B10, D_3D2770, D_3D2778;
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
void func_01F25C40(void);
void func_11FF20();
void func_1C4030();
int func_198B10(int sd_no, float volume, s32 *pos, int status);
s32 func_1C42C0();
void func_1BE010();
s32 func_1B6050();
void func_1F0D00(s32, f32);
s32 func_1F0F30();
s32 func_1B5980();
f32 func_206960(void);
void func_198A60(s32, f32, s32);
s32 func_1D1100(s32, u64);
s32 func_1B57F0();

s32 func_01F25500(void) {
    s32 st;
    u32 f;

    switch (D_1137720) {
    case 3:
    case 0x10:
    case 4:
    case 0xE:
    case 8:
        func_1B6990();
        func_1B61C0();
        func_01F25C40();
        func_1B69D0();
        break;
    case 0x1F:
    case 0x21:
    case 0x22:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_01F25C40();
        func_1B69D0();
        break;
    }
    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        f = D_11377CC;
        if ((f >> 3) & 1) {
            D_01F27C08.f = 1.0f;
        } else {
            D_01F27C08.i = 0;
        }
        if ((f >> 4) & 1) {
            D_01F27C10.f = 1.0f;
        } else {
            D_01F27C10.i = 0;
        }
        if (((f >> 5) & 1) || ((f >> 6) & 1)) {
            ST(2);
            break;
        }
        func_1C4030(&D_11D1E80, 4);
        V2001(D_11378A0 |= 0x10000000, D_11378A0 |= 0x80);
        func_198B10(0x4A53, 1.0f, &D_01F27B10, 0);
        ST(0x1E);
        break;
    case 0x1E:
        if (func_1C42C0() == -2 || D_1137710 != 0) {
            func_1BE010();
            if (D_1137710 != 0) {
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        if (func_1B6050(0, &D_3D2770, &D_3D2778) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        if (func_1F0F30() == 0) {
            break;
        }
        f = D_11377CC;
        if ((f >> 5) & 1) {
            ST(0x21);
        } else if ((f >> 6) & 1) {
            ST(0x22);
        } else {
            ST(0x10);
        }
        break;
    case 0x21:
        if (func_1B5980(V2001(0x38, 0x35), 2, 0, 0, 0, 0) == 0) {
            break;
        }
        D_11377CC |= 8;
        ST(0xE);
        break;
    case 0xE: {
        f32 v = D_01F27C08.f + func_206960();
        f32 one;
        D_01F27C08.f = v;
        one = 1.0f;
        if (v < one) {
            break;
        }
        D_01F27C08.i = 0x3F800000;
        f = D_11377CC;
        if ((f >> 6) & 1) {
            ST(0x22);
            break;
        }
        if ((f >> 4) & 1) {
            func_198A60(0x4A51, one, -0x10);
        }
        ST(0x10);
        break;
    }
    case 0x22:
        if (func_1B5980(V2001(0x39, 0x36), 3, 0, 0, 0, 0) == 0) {
            break;
        }
        D_11377CC |= 0x10;
        ST(8);
        break;
    case 8: {
        f32 v = D_01F27C10.f + func_206960();
        f32 one;
        D_01F27C10.f = v;
        one = 1.0f;
        if (v < one) {
            break;
        }
        D_01F27C10.i = 0x3F800000;
        if ((D_11377CC >> 3) & 1) {
            func_198A60(0x4A51, one, 0);
        }
        ST(0x10);
        break;
    }
    case 0x10:
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            f = D_11377CC;
            if (((f >> 5) & 1) || ((f >> 6) & 1)) {
                func_1F0D00(1, 0.0f);
                ST(4);
            } else {
                ST(0x1F);
            }
        }
        break;
    case 0x1F:
        if (func_1B57F0(5) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        func_1F0D00(4, 0.0f);
        D_11377CC &= ~0x20;
        D_11377CC &= ~0x40;
        return 1;
    }
    return 0;
}
