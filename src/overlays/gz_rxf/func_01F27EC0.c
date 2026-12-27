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

#pragma opt_common_subs off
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
extern volatile u32 D_11377BC;
s32 func_1B5C10();
extern volatile f32 D_1137700;
void func_1B6840();
f32 func_206960();
s32 func_2C1C60(f32);
extern s32 D_3D2DA0;
extern s32 D_3D2DA8;
void func_01F283B0(f32, f32);

s32 func_01F27EC0(void) {
    V2001(, s32 c;)
    f32 one;
    f32 g;

    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2DA0, &D_3D2DA8) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        one = 1.0f;
        func_01F283B0(one, one);
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        one = 1.0f;
        func_01F283B0(one, one);
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0x24);
        break;
    case 0x24:
        func_1B6990();
        func_1B61C0();
        one = 1.0f;
        func_01F283B0(one, one);
        func_1B6950();
        func_1B69D0();
        V2001(, c = 0x14;)
        if (V2001(func_1B5C10(0x17, 0x14), func_1B5C10(c, c)) == 0) {
            break;
        }
        ST(0x25);
        D_1137700 = 1.0f;
        break;
    case 0x25:
        { f32 v = D_1137700 - 0.5f * func_206960(); f32 z; D_1137700 = v; z = 0.0f;
        if (v < z) {
            D_1137700 = 0.0f;
            ST(0x1E);
        } }
        func_1B6990();
        func_1B61C0();
        g = 1.0f;
        func_01F283B0(D_1137700, g);
        func_1B69D0();
        break;
    case 0x1E:
        if (func_1B57F0(0x43)) {
            ST(0x26);
            asm { nop }
        }
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_01F283B0(0.0f, 1.0f);
        func_1B69D0();
        break;
    case 0x26:
        func_1B6990();
        func_1B61C0();
        func_01F283B0(0.0f, 1.0f);
        func_1B6950();
        func_1B69D0();
        if (func_1B5C10(V2001(0x46, 0x43), 0x15) == 0) {
            break;
        }
        ST(0x10);
        D_1137700 = 1.0f;
        break;
    case 0x10:
        {
            f32 v = D_1137700 - 0.5f * func_206960();
            f32 z;
            D_1137700 = v;
            z = 0.0f;
            if (v < z) {
                D_1137700 = 0.0f;
                func_1F0D00(2, z);
                ST(4);
            }
        }
        func_1B6990();
        func_1B61C0();
        func_01F283B0(0.0f, D_1137700);
        func_1B69D0();
        break;
    case 4:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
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
