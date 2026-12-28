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
extern FI D_1137700;
extern volatile s32 D_11376E8, D_11376F0;
extern u32 D_11377C8;
extern volatile u32 D_11377C4;
extern s8 D_01F29C40[];
extern FI D_01F29C38, D_01F29C30, D_01F29C28;
extern u16 D_1137C42;
extern s8 D_1137C38[], D_1137C3C[];
extern s32 D_3D2728, D_3D27E0, D_3D2798, D_3D27A0;
void func_11FF20();
s32 func_1B6050(s32, s32 *, s32 *);
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
void func_1B6D00(s32);
void func_01F27320(void);
void func_01F278F0(void);
void func_01F27E50(s32);
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
s32 func_1B5980(s32, s32, s32, s32, s32, s32);
s32 func_1B57F0(s32);
s32 func_1B5C10(s32, s32);
void func_198A60(s32, s32, f32);
void func_1D16A0(s32, s32, s32);
f32 func_206960(void);
s32 func_175770(void);

#define B(f, n) (((f) >> (n)) & 1)

s32 func_01F26610(void) {
    s32 i;

    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        for (i = 0; i < 4; i++) {
            D_01F29C40[i] = -1;
        }
        if (B(D_11377C8, 5)) {
            D_01F29C38.i = 0;
        } else {
            D_01F29C38.i = 0x3F800000;
        }
        if (B(D_11377C8, 6)) {
            D_01F29C30.i = 0;
        } else {
            D_01F29C30.i = 0x3F800000;
        }
        if (B(D_11377C8, 3)) {
            D_01F29C28.i = 0;
        } else {
            D_01F29C28.i = 0x3F800000;
        }
        D_11376E8 = 0;
        D_11376F0 = 0;
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2728, &D_3D27E0) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_01F27320();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        if (B(D_11377C8, 2) || B(D_11377C8, 4)) {
            ST(9);
        } else {
            ST(7);
        }
        break;
    case 9:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_01F27320();
        func_1B69D0();
        if (B(D_11377C8, 2)) {
            if (func_1B5980(V2001(0x23, 0x20), 0x12, 0x4A47, 0, 0, 0) == 0) {
                break;
            }
            D_11377C8 |= 2;
            D_11377C8 &= ~4;
            if (B(D_11377C8, 4)) {
                ST(9);
            } else if (B(D_11377C8, 6) && B(D_11377C8, 5) && B(D_11377C8, 3)) {
                ST(0xF);
            } else {
                ST(7);
            }
        } else {
            if (func_1B5980(V2001(0x24, 0x21), 0x13, 0x4A4D, 0xA, 0, 0) == 0) {
                break;
            }
            D_11377C8 |= 8;
            D_11377C8 &= ~0x10;
            func_198A60(0x4DBB, 0, 1.0f);
            func_1D16A0(0, 0x527, 0);
            ST(0x11);
        }
        break;
    case 7:
        func_1B6990();
        func_1B61C0();
        func_01F27320();
        if (!(B(D_11377C8, 6) && B(D_11377C8, 5))) {
            func_1B6D00(0);
        }
        func_01F278F0();
        func_1B69D0();
        if (!B(D_11377C8, 6)) {
            s32 k = D_1137C42;
            if (((k >> 12) & 0xF) == D_01F29C40[0] + 1 && ((k >> 8) & 0xF) == D_01F29C40[1] + 1 &&
                ((k >> 4) & 0xF) == D_01F29C40[2] + 1 && (k & 0xF) == D_01F29C40[3] + 1) {
                D_11377C8 |= 0x40;
                func_198A60(0x4A56, -0x1E, 1.0f);
                ST(0x10);
                break;
            }
        }
        if (!B(D_11377C8, 5) && B(D_11377C8, 11) && D_1137C38[0] == D_1137C3C[0] && D_1137C38[1] == D_1137C3C[1] &&
            D_1137C38[2] == D_1137C3C[2] && D_1137C38[3] == D_1137C3C[3]) {
            D_11377C8 |= 0x20;
            func_198A60(0x4A46, 0x1E, 1.0f);
            ST(0xE);
            break;
        }
        if (func_1D1100(0, 0x20000000000000ULL) != 0) {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 0x11:
        D_01F29C28.f = D_01F29C28.f - func_206960();
        if (D_01F29C28.f < 0.0f) {
            D_01F29C28.i = 0;
            if (B(D_11377C8, 5) && B(D_11377C8, 6) && B(D_11377C8, 1)) {
                ST(0xF);
            } else {
                ST(7);
                asm { nop }
            }
        }
        func_1B6990();
        func_1B61C0();
        func_01F27320();
        func_1B69D0();
        break;
    case 0x10:
        D_01F29C30.f = D_01F29C30.f - func_206960();
        if (D_01F29C30.f < 0.0f) {
            D_01F29C30.i = 0;
            if (B(D_11377C8, 5) && B(D_11377C8, 1) && B(D_11377C8, 3)) {
                ST(0xF);
            } else {
                ST(7);
                asm { nop }
            }
        }
        func_1B6990();
        func_1B61C0();
        func_01F27320();
        func_1B69D0();
        break;
    case 0xE:
        D_01F29C38.f = D_01F29C38.f - func_206960();
        if (D_01F29C38.f < 0.0f) {
            D_01F29C38.i = 0;
            if (B(D_11377C8, 6) && B(D_11377C8, 1) && B(D_11377C8, 3)) {
                ST(0xF);
            } else {
                ST(7);
                asm { nop }
            }
        }
        func_1B6990();
        func_1B61C0();
        func_01F27320();
        func_1B69D0();
        break;
    case 0xF:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1B6050(0, &D_3D2798, &D_3D27A0) == 0) {
            break;
        }
        D_1137700.i = 0;
        func_198A60(0x4DBA, 0, 1.0f);
        func_1F0D00(4, 0.0f);
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_01F27E50(0x80);
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_01F27E50(0x80);
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(5) != 0) {
            ST(0x1A);
        }
        break;
    case 0x1A: {
        s32 t;
        f32 g;
        D_1137700.f = D_1137700.f + func_206960();
        if (!(D_1137700.f <= 2.0f)) {
            D_1137700.i = 0x40000000;
            ST(0x12);
        }
        func_1B6990();
        func_1B61C0();
        g = 128.0f * D_1137700.f / 2.0f;
        asm { cvt.w.s g, g; mfc1 t, g }
        func_01F27E50(0x80 - t);
        func_1B69D0();
        break;
    }
    case 0x12:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B5C10(V2001(0x35, 0x32), 0xE) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        D_11377C4 |= 0x800;
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if (!B(D_11377C8, 5) && D_1137C38[0] == D_1137C3C[0] && D_1137C38[1] == D_1137C3C[1] &&
            D_1137C38[2] == D_1137C3C[2] && D_1137C38[3] == D_1137C3C[3]) {
            s32 k = func_175770() & 3;
            D_1137C3C[k] = func_175770() % 7;
            if (D_1137C3C[k] == D_1137C38[k]) {
                D_1137C3C[k]++;
            }
        }
        func_1F0D00(4, 0.0f);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
