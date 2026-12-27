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
extern s32 D_3D2CF0;
extern volatile u32 D_11378AC;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
s32 func_279410();
void func_1208A0();
void func_120940();
s32 func_120A10();

s32 func_01F25E10(void) {
    s32 temp_v1;
    u32 fl;
    s32 b;
    s32 any;
    s32 n;

    fl = D_11377D0;
    b = (fl >> 24) & 1;
    if (b || ((fl >> 25) & 1) || ((fl >> 26) & 1)) {
        any = 1;
    } else {
        any = 0;
    }
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        V2001(D_11378AC |= 0x400000, D_11378AC |= 0x2);
        func_11FF20(PL, 1);
        func_1F0D00(3, 0.0f);
        func_2794A0(0x4E21);
        func_25D940(&D_3D2CF0, func_1EC130());
        ST(0x1B);
    case 0x1B:
#ifndef VERSION_2001
        if (D_1137710 != 0) {
            D_1137708 = 0;
            ST(0xD);
            break;
        }
#endif
        if (func_279410() == 0) {
            break;
        }
        func_1208A0(PL);
        ST(2);
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        if (any) {
            func_1B6950();
        }
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        if (any) {
            ST(0xA);
        } else {
            ST(0x10);
        }
        break;
    case 0x10:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        if (b) {
            n = 5;
        } else if ((fl >> 25) & 1) {
            n = 6;
        } else if ((fl >> 26) & 1) {
            n = 4;
        } else {
            n = 7;
        }
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(n) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        func_120940(PL);
        ST(0x1C);
        break;
    case 0x1C:
        if (func_120A10(PL) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        D_11377D0 &= ~0x1000000;
        D_11377D0 &= ~0x2000000;
        D_11377D0 &= ~0x4000000;
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
