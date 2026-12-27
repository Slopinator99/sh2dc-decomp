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
extern s32 D_3D2DC8;
extern volatile u32 D_11377CC;
extern volatile u32 D_11377B4;
extern volatile u32 D_1137868;
extern volatile u32 D_1137858;
extern volatile u32 D_113786C;
extern volatile u32 D_113785C;
void func_1D65F0();
s32 func_1D66C0();

s32 func_01F259A0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0x1E);
    case 0x1E:
        if (func_1B57F0(6) == 0) {
            break;
        }
        ST(2);
        break;
    case 2:
        if (func_1B6050(0, &D_3D2DC8, 0) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        if (((D_11377CC >> 27) & 1) || ((V2001(D_1137868 >> 26, D_113785C >> 5)) & 1)) {
            func_1F0D00(1, 0.0f);
            ST(4);
        } else if ((D_11377B4 >> 15) & 1) {
            func_1D65F0(2);
            ST(0x1C);
        } else {
            ST(0x1F);
        }
        V2001(D_1137868 |= 0x20000, D_1137858 |= 0x10000000);
        V2001(D_1137868 |= 0x100000, D_1137858 |= 0x80000000);
        V2001(D_1137868 |= 0x200000, D_113785C |= 0x1);
        V2001(D_113786C |= 0x100, D_113785C |= 0x80000);
        break;
    case 0x1F:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(7) == 0) {
            break;
        }
        func_1D65F0(4);
        ST(0x1B);
    case 0x1B:
        if (func_1D66C0() == 0) {
            break;
        }
        ST(0x20);
        break;
    case 0x1C:
        if (func_1D66C0() == 0) {
            break;
        }
        ST(0x20);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0x20:
        if (func_1B57F0(8) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        if (!((D_11377B4 >> 15) & 1)) {
            V2001(D_113786C |= 0x40, D_113785C |= 0x20000);
        }
        V2001(D_1137868 |= 0x4000000, D_113785C |= 0x20);
        func_1F0D00(4, 0.0f);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
