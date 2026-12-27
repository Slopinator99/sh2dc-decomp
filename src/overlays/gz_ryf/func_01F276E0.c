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
extern volatile u32 D_11378C0;
extern volatile u32 D_11378BC;
extern volatile u32 D_11377E0;
extern f32 D_1137700;
extern FI D_01F29DA0;
extern s32 D_3D2D80, D_3D2D28;
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
void func_01F27C60(void);
s32 func_1F0F30();
s32 func_1B5980();
f32 func_206960(void);
f32 func_175440(f32);
s32 func_1D1100(s32, u64);

s32 func_01F276E0(void) {
    s32 st;
    u32 f;

    st = D_1137720;
    switch (st) {
    case 0: {
        s32 b28;
        V2001(D_11378C0 |= 0x800, D_11378BC|= 0x400000);
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        f = D_11377E0;
        b28 = (f >> 28) & 1;
        if (b28) {
            D_01F29DA0.i = 0;
        } else {
            D_01F29DA0.f = 1.0f;
        }
        if (((f >> 27) & 1) || b28) {
            ST(2);
        } else {
            ST(0xA);
        }
        break;
    }
    case 0xA:
        if (func_1B57F0(4) == 0) {
            break;
        }
        ST(2);
        break;
    case 2:
        if (func_1B6050(0, &D_3D2D80, &D_3D2D28) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_01F27C60();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        f = D_11377E0;
        if ((f >> 28) & 1) {
            ST(0x10);
        } else if ((f >> 27) & 1) {
            ST(9);
        } else {
            ST(0x10);
        }
        break;
    case 9:
        func_1B6990();
        func_1B61C0();
        func_01F27C60();
        func_1B69D0();
        if (func_1B5980(V2001(0x42, 0x3F), 0x11, 0x44C2, 0, 0, 0) == 0) {
            break;
        }
        ST(0xE);
        break;
    case 0xE: {
        f32 k;
        f32 v;
        f32 z;
        D_1137700 = D_1137700 + func_206960();
        k = func_175440(1.52f + 4.85f * D_1137700);
        v = D_01F29DA0.f - func_206960() * ((2.0f + (k + func_175440(2.62f * D_1137700))) / 4.0f);
        D_01F29DA0.f = v;
        z = 0.0f;
        if (v < z) {
            D_01F29DA0.i = 0;
            ST(0x10);
        }
        func_1B6990();
        func_1B61C0();
        func_01F27C60();
        func_1B69D0();
        break;
    }
    case 0x10:
        func_1B6990();
        func_1B61C0();
        func_01F27C60();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        f = D_11377E0;
        if (((f >> 28) & 1) || ((f >> 27) & 1)) {
            func_1F0D00(1, 0.0f);
            ST(4);
        } else {
            ST(0x1A);
        }
        break;
    case 0x1A:
        func_1B6990();
        func_1B61C0();
        func_01F27C60();
        func_1B6950();
        func_1B69D0();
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
        func_1F0D00(4, 0.0f);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
