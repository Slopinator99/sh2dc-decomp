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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile s32 D_11444C0;
extern volatile s32 D_01F29DA8;
extern volatile u32 D_11378C0;
extern volatile u32 D_11378BC;
extern s32 D_3D2D30, D_3D2D38, D_3D2D40;
s32 func_25D8D0();
void func_01F26B60(f32, f32);
f32 func_206960();
s32 func_1B5980();
s32 func_1B5C10();

s32 func_01F26700(void) {
    s32 temp_v1;
    f32 g;
    s32 s;
    u32 v;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_25D940(&D_3D2D30, func_1EC130());
        s = (func_25D8D0(&D_3D2D30) + 0x7FF) & ~0x7FF;
        { s32 b = func_1EC130(); D_11444C0 = b + s; }
        func_25D940(&D_3D2D38, D_11444C0);
        D_01F29DA8 = D_11444C0 + ((func_25D8D0(&D_3D2D38) + 0x7FF) & ~0x7FF);
        func_25D940(&D_3D2D40, D_01F29DA8);
        func_1F0D00(3, 0.0f);
        D_1137700.i = 0;
        v = V2001(D_11378C0, D_11378BC);
        if ((v >> V2001(13, 24)) & 1) {
#ifdef VERSION_2001
            s32 k = 0x2000000;
            asm { or k, v, k }
            D_11378BC = k;
#else
            D_11378C0 = v | 0x4000;
#endif
        }
        ST(2);
#ifndef VERSION_2001
        asm { nop }
#endif
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        func_01F26B60(0.0f, 1.0f);
        if (func_1F0F30() == 0) {
            break;
        }
        ST(9);
        break;
    case 9:
        g = 1.0f;
        func_01F26B60(0.0f, g);
        if (func_1B5980(V2001(0x2F, 0x2C), 0x10, 0x44C0, 0, 0, 0) == 0) {
            break;
        }
        func_198A60(0x44C1, 1.0f, 0);
        ST(7);
        break;
    case 7:
        { f32 v = D_1137700.f + 0.5f * func_206960(); f32 one; D_1137700.f = v; one = 1.0f;
        if (!(v <= one)) {
            D_1137700.i = 0x3F800000;
            ST(0x12);
        } }
        func_01F26B60(D_1137700.f, 1.0f);
        break;
    case 0x12:
        func_01F26B60(1.0f, 1.0f);
        if (func_1B5C10(V2001(0x2C, 0x29), 0xC) == 0) {
            break;
        }
        D_1137700.i = 0x3F800000;
        ST(8);
        break;
    case 8:
        D_1137700.f -= 0.5f * func_206960();
        if (D_1137700.f < 0.0f) {
            D_1137700.i = 0;
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        func_01F26B60(1.0f, D_1137700.f);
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
        return 1;
    }
    return 0;
}
