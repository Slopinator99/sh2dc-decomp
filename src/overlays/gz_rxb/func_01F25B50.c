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
extern volatile u32 D_11377EC;
extern volatile u32 D_11378C8;
extern volatile u32 D_11378C4;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
extern FI D_01F281A0;
extern volatile u8 D_01F28198;
extern s32 D_01F27EC0, D_01F27ED0, D_11D1E80, D_3D2D60, D_3D2D20;
extern s32 D_01F27CD0, D_01F27CE0, D_01F27CF0, D_01F27D00, D_01F27D10, D_01F27D20, D_01F27D30, D_01F27D40;
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
void func_01F26430();
void func_11FF20();
void func_2794A0();
int func_198B10(int sd_no, float volume, s32 *pos, int status);
void func_1C4030();
s32 func_1C42C0();
void func_1BE010();
s32 func_1B6050();
void func_1F0D00(s32, f32);
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
s32 func_1B57F0();
s32 func_1B5980();
void func_198A60(s32, f32, s32);
f32 func_206960(void);
s32 func_1D8F40();

s32 func_01F25B50(void) {
    u32 f;

    switch (D_1137720) {
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
        func_1B6990();
        func_1B61C0();
        func_01F26430();
        func_1B69D0();
        break;
    case 9:
    case 10:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_01F26430();
        func_1B69D0();
        break;
    }
    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        f = D_11377EC;
        if ((f >> 5) & 1) {
            if (((f >> 11) & 1) || ((f >> 12) & 1)) {
                D_01F281A0.f = 1.0f;
            } else {
                D_01F281A0.i = 0;
            }
            D_01F28198 = 0;
            ST(0x11);
        } else if ((f >> 6) & 1) {
            if (((f >> 13) & 1) || ((f >> 14) & 1)) {
                D_01F281A0.f = 1.0f;
            } else {
                D_01F281A0.i = 0;
            }
            D_01F28198 = 0;
            ST(0x11);
        } else {
            if (((f >> 7) & 1) || ((f >> 9) & 1)) {
                D_01F28198 = 1;
            } else {
                D_01F28198 = 2;
            }
            D_01F281A0.i = 0;
            ST(2);
        }
        break;
    case 0x11:
        if ((D_11377EC >> 5) & 1) {
            V2001(D_11378C8 |= 8, D_11378C4 |= 16384);
            func_198B10(0x4A3C, 1.0f, &D_01F27EC0, 0);
        } else {
            V2001(D_11378C8 |= 0x20, D_11378C4 |= 0x10000);
            func_198B10(0x4A3C, 1.0f, &D_01F27ED0, 0);
        }
        func_1C4030(&D_11D1E80, 4);
        ST(0x10);
    case 0x10:
        if (func_1C42C0() == -2 || D_1137710 != 0) {
            func_1BE010();
            if (D_1137710 != 0) {
                D_1137708 = 0;
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        if (func_1B6050(0, &D_3D2D60, &D_3D2D20) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        if (func_1F0F30() == 0) {
            break;
        }
        f = D_11377EC;
        if (((f >> 5) & 1) || ((f >> 6) & 1)) {
            ST(8);
        } else {
            ST(9);
        }
        break;
    case 8:
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        f = D_11377EC;
        if ((((f >> 5) & 1) && ((f >> 11) & 1)) || (((f >> 5) & 1) && ((f >> 12) & 1)) ||
            (((f >> 6) & 1) && ((f >> 13) & 1)) || (((f >> 6) & 1) && ((f >> 14) & 1))) {
            func_1F0D00(2, 0.0f);
            ST(4);
        } else {
            ST(0xA);
        }
        break;
    case 0xA:
        if (func_1B57F0(1) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 9:
        f = D_11377EC;
        if (((f >> 7) & 1) || ((f >> 9) & 1)) {
            if (func_1B5980(V2001(0x48, 0x45), 6, 0, 0, 0, 0) == 0) {
                break;
            }
            ST(6);
            func_198A60(0x44C7, 1.0f, 0);
        } else {
            if (func_1B5980(V2001(0x49, 0x46), 7, 0, 0, 0, 0) == 0) {
                break;
            }
            ST(6);
            func_198A60(0x44C7, 1.0f, 0);
        }
        break;
    case 6: {
        f32 v = D_01F281A0.f + func_206960();
        f32 one;
        u32 g;
        D_01F281A0.f = v;
        one = 1.0f;
        if (v < one) {
            break;
        }
        D_01F281A0.i = 0x3F800000;
        g = D_11377EC;
        if ((g >> 7) & 1) {
            D_11377EC = g & ~0x80;
            D_11377EC |= 0x800;
            func_1D8F40(0x740, 0, &D_01F27CD0, &D_01F27CE0, 0);
        }
        g = D_11377EC;
        if ((g >> 8) & 1) {
            D_11377EC = g & ~0x100;
            D_11377EC |= 0x1000;
            func_1D8F40(0x741, 0, &D_01F27CF0, &D_01F27D00, 0);
        }
        g = D_11377EC;
        if ((g >> 9) & 1) {
            D_11377EC = g & ~0x200;
            D_11377EC |= 0x2000;
            func_1D8F40(0x740, 0, &D_01F27D10, &D_01F27D20, 0);
        }
        g = D_11377EC;
        if ((g >> 10) & 1) {
            D_11377EC = g & ~0x400;
            D_11377EC |= 0x4000;
            func_1D8F40(0x741, 0, &D_01F27D30, &D_01F27D40, 0);
        }
        ST(7);
        break;
    }
    case 7:
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(4);
        func_1F0D00(1, 0.0f);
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
        D_11377EC &= ~0x20;
        D_11377EC &= ~0x40;
        return 1;
    }
    return 0;
}
