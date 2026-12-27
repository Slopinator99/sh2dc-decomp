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
typedef struct { u8 pad[0x20]; s32 x, y, z; u8 p2[0x34 - 0x2C]; s32 ry; } Pl;
extern FI D_1137700;
extern FI D_01F26B80, D_01F26B88;
extern s32 D_01F26B90;
extern volatile u32 D_11377B0, D_11377E8, D_11377EC, D_11378C4;
extern volatile u32 D_11377B0, D_11377E8, D_11377EC, D_11378C0;
extern s32 D_3D2D70, D_01F26B00, D_01F26A80, D_01F26A90, D_01F26AC0, D_01F26AD0;
extern f32 D_01F26AB0, D_01F26AF0;
void func_11FF20();
void func_2794A0();
s32 func_1B6050(s32, s32 *, s32);
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6D00(s32);
s32 func_1F0F30();
s32 func_01F25ED0(void);
s32 func_1D1100(s32, u64);
void func_198A60(s32, s32, f32);
void func_198B10(s32, s32 *, s32, f32);
void func_19A640(s32);
void func_1BD8F0();
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
f32 func_206960(void);
s32 *func_11ED60(s32, s32);

s32 func_01F25500(void) {
    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2D70, 0) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(7);
        }
        break;
    case 7:
        func_1B6990();
        func_1B61C0();
        func_1B6D00(0);
        func_1B69D0();
        if (func_01F25ED0() != 0) {
            func_1F0D00(1, 0.0f);
            D_1137700.i = 0;
            if ((D_11377B0 >> 22) & 1) {
                ST(4);
            } else {
                func_198A60(0x4A43, 0, 1.0f);
                ST(0x11);
            }
        } else if (func_1D1100(0, 0x20000000000000ULL) != 0) {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        { f32 k; s32 i = 0x3F800000; asm { mtc1 i, k } func_1F0D00(4, k); }
        if ((D_11377B0 >> 22) & 1) {
            func_198B10(0x4A42, &D_01F26B00, 0, 1.0f);
        }
        ST(0xD);
        break;
    case 0x11:
        if (func_1F0F30() == 0) {
            break;
        }
        ((Pl *)PL)->x = 0xC66B1B66;
        ((Pl *)PL)->z = 0xC75D1705;
        ((Pl *)PL)->ry = 0xBFC34FAD;
        D_11377E8 |= 0x40000000;
        func_1F0D00(4, 0.0f);
        ST(0x10);
    case 0x10:
        func_1BD8F0();
        func_1A4BE0(&D_01F26A80, 0, &D_01F26A90, 0, D_01F26AB0, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        D_1137700.f = D_1137700.f + func_206960();
        if (!(D_1137700.f <= 6.0f)) {
            ST(0x1B);
            func_19A640(0x4A43);
            func_198B10(0x4A44, &D_01F26B00, 0, 1.0f);
        } else if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_19A640(0x4A43);
            func_1F0D00(2, 0.4f);
            ST(6);
        }
        break;
    case 0x1B:
        D_01F26B80.i = 0;
        D_1137700.i = 0;
        D_01F26B90 = 0;
        ST(0x1C);
    case 0x1C:
        func_1A4BE0(&D_01F26A80, 0, &D_01F26A90, 0, D_01F26AB0, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        D_1137700.f = D_1137700.f + func_206960();
        func_1BD8F0();
        if (!(D_1137700.f <= 4.0f)) {
            {
                f32 v = D_01F26B80.f + 250.0f * func_206960();
                f32 lim;
                D_01F26B80.f = v;
                lim = 200.0f;
                if (!(v <= lim)) {
                    D_01F26B80.i = 0x43480000;
                }
            }
            {
                f32 v = D_01F26B88.f - D_01F26B80.f * func_206960();
                f32 lim;
                D_01F26B88.f = v;
                lim = 0.0f;
                if (v < lim) {
                    D_01F26B88.i = 0;
                }
            }
            if (!(D_1137700.f <= 4.5f)) {
                ST(0x1D);
            }
            if (D_01F26B90 == 0) {
                func_198B10(0x4A42, &D_01F26B00, 0, 1.0f);
                D_01F26B90 = 1;
            }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_19A640(0x4A44);
            func_1F0D00(2, 0.4f);
            ST(6);
        }
        break;
    case 0x1D:
        func_1BD8F0();
        D_11377EC |= 0x200000;
        func_1A4BE0(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        {
            f32 v = D_01F26B80.f + 250.0f * func_206960();
            f32 lim;
            D_01F26B80.f = v;
            lim = 200.0f;
            if (!(v <= lim)) {
                D_01F26B80.i = 0x43480000;
            }
        }
        {
            f32 v = D_01F26B88.f - D_01F26B80.f * func_206960();
            f32 lim;
            D_01F26B88.f = v;
            lim = 0.0f;
            if (v < lim) {
                D_01F26B88.i = 0;
            }
        }
        if (D_01F26B88.f == 0.0f && ((D_11377EC >> 22) & 1)) {
            ST(6);
        } else if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_1F0D00(2, 0.4f);
            ST(6);
        }
        break;
    case 6:
        if (func_1F0F30() == 0) {
            break;
        }
        func_1A4BE0(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
        D_01F26B88.i = 0;
        D_11377EC |= 0x200000;
        D_11377EC |= 0x400000;
        {
            s32 *o = func_11ED60(0x200, 0xE5);
            if (o != NULL) {
                o[1] |= 0x10;
                o[0x5C] |= 0x400;
            }
        }
        func_1F0D00(4, 0.5f);
        V2001(D_11378C4 |= 0x800, D_11378C0|= 0x400000);
        ST(0xD);
        break;
    case 0xD:
        if (D_01F26B88.f == 0.0f) {
            D_11377E8 |= 0x80000000;
        }
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
