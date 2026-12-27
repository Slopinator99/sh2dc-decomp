/* CFLAGS: -O2,p */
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
extern s32 D_1137718[];
extern s32 D_1137720[];
extern f32 D_1144FA8[];
extern f32 D_1144FB0[];
extern s32 D_3FF780[];
#define ST(n) D_1137720[0] = (n); D_1137718[0] = 0
typedef struct { __int128 v; } Q16;
s32 func_11ED60();
void func_11FEC0();
void func_120EC0();
void func_120FB0(s32, s32 *, f32);
void func_19CED0();
void func_1B7250();
s32 func_1B7350();
void func_1B7410();
void func_1B74E0();
s32 func_1BACC0();
void func_1C6B10();
s32 func_1D8F40();
void func_1D9AD0();
void func_1F0D00(s32, f32);
void func_21F810();
void func_2219D0();
void func_25D940();
s32 func_27DBA0();
extern s8 D_01F27D90[];
extern s32 D_01F27FF0[];
extern s32 D_01F28000[];
extern s32 D_01F28030[];
extern s32 D_01F280F0[];
extern f32 D_01F28100[];
extern s32 D_127AA80[];
extern s32 D_3D15E0[];
extern s32 D_3D2B58[];

s32 func_01F26910(void) {
    Q16 q;
    s32 r;
    f32 y;

    switch (D_1137720[0]) {
    case 0:
        func_25D940(D_3D15E0, (s32 *)D_127AA80);
        func_1D9AD0(0);
        func_11FEC0(D_3FF780[0], 1);
        func_21F810(D_01F28030, 0);
        func_1C6B10(0, -1);
        func_1F0D00(3, 0.0f);
        ST(0x28);
    case 40:
        func_1B7250(D_3D2B58, D_01F27FF0, 0xC);
        if (func_1B7350(1) != 0) {
            ST(0x2B);
        }
        break;
    case 43:
        if (func_27DBA0() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 44:
        func_1B7410();
        func_1F0D00(5, 0.0f);
        ST(0x16);
    case 22:
        r = func_1BACC0(D_01F28000);
        if (func_11ED60(0x123, 0) == 0) {
            *(__int128 *)&q = 0;
            func_1D8F40(0x123, 0, &q, &q, 0);
            func_1D8F40(0x127, 0, &q, &q, 0);
            func_1D8F40(0x443, 0, &q, &q, 0);
            func_1D8F40(0x444, 0, &q, &q, 0);
        }
        if (!(D_1144FB0[0] <= D_1144FA8[0] - 30.0f)) {
            func_1F0D00(2, 1.0f);
        }
        y = D_1144FB0[0];
#ifndef VERSION_2001
        if (!(y < 2126.0f) && y < 2327.0f) {
            D_01F27D90[0] = 0;
        }
#endif
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 47:
        func_1B7410();
        ST(0xD);
    case 13:
        func_1F0D00(3, 0.0f);
        func_2219D0(0x103);
        func_2219D0(0x123);
        func_2219D0(0x107);
        func_2219D0(0x127);
        func_2219D0(0x423);
        func_2219D0(0x443);
        func_2219D0(0x424);
        func_2219D0(0x444);
        func_11FEC0(D_3FF780[0], 0);
        func_120EC0();
        func_120FB0(D_3FF780[0], D_01F280F0, D_01F28100[0]);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_1F0D00(4, 0.0f);
        func_1B74E0(V2001(0x18, 0x15));
        return 1;
    }
    return 0;
}
