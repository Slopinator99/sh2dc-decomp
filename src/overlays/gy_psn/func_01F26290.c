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
typedef struct { __int128 v; } Q16;
extern volatile u32 D_11378AC;
extern volatile s32 D_11444C0;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern s32 D_3D2CF0, D_3D2CF8;
extern Q16 D_01F27D80;
s32 func_25D8D0();
s32 func_279410();
void func_1208A0();
void func_120940();
s32 func_120A10();
void func_01F266F0(f32);
f32 func_206960();
int func_198B10(int sd_no, float volume, void *pos, int status);
#define PF ((f32 *)D_3FF780)

s32 func_01F26290(void) {
    s32 temp_v1;
    s32 s;
    Q16 q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        V2001(D_11378AC |= 0x400000, D_11378AC|= 0x2);
        V2001(D_11378AC |= 0x800000, D_11378AC|= 0x4);
        func_11FF20(PL, 1);
        func_1F0D00(3, 0.0f);
        func_2794A0(0x4E21);
        func_25D940(&D_3D2CF0, func_1EC130());
        s = (func_25D8D0(&D_3D2CF0) + 0x7FF) & ~0x7FF;
        { s32 b = func_1EC130(); D_11444C0 = b + s; }
        func_25D940(&D_3D2CF8, D_11444C0);
        ST(0x1B);
    case 0x1B:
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
        func_01F266F0(0.0f);
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_01F266F0(0.0f);
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        D_1137700.i = 0;
        ST(0x10);
        break;
    case 0x10:
        { f32 v = D_1137700.f + 0.5f * func_206960(); f32 one; D_1137700.f = v; one = 1.0f;
        if (!(v <= one)) {
            D_1137700.i = 0x3F800000;
            ST(7);
        } }
        func_01F266F0(D_1137700.f);
        break;
    case 7:
        func_01F266F0(1.0f);
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        q = D_01F27D80;
        func_198B10(0x4658, 1.0f, &q, 0);
        PF[8] = -102900.0f;
        PF[10] = 89000.0f;
        PF[13] = -1.5707964f;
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
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
