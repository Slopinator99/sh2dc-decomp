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
extern s32 D_01F26508, D_01F26510;
extern volatile u8 *D_01F26580;
extern u8 D_127AA80[];
extern s32 D_3D27B0, D_3D27A8, D_3D31F8, D_3D3200, D_01F264E0, D_01F264B0;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
extern V4 D_01F26520;
extern volatile u32 D_113786C, D_11377CC;
extern volatile u32 D_113785C, D_11377CC;
extern volatile u32 D_1137860, D_11377CC;
void func_11FF20();
void func_2794A0();
s32 func_1B6050(s32, s32 *, s32 *);
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6840(s32, s32, s32, s32, s32);
void func_1B6950();
void func_1B69D0();
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
s32 func_1B57F0(s32);
void func_1D65F0(s32);
s32 func_1D66C0();
s32 func_1B5C10(s32, s32);
f32 func_206960(void);
void func_25D940(s32 *, u8 *);
void func_21F810();
s32 func_25D8D0(s32 *);
void func_1C6B10();
u8 *func_221570(s32, u8 *);
void func_11FEC0();
void func_120E60();
void func_1D9AD0();
s32 func_1BACC0();
void func_2219D0();
void func_120EC0();
void func_19CED0();
void func_120FB0(s32, V4 *, f32);
void func_1D16A0(s32, s32, s32);

#define DRAW(al) func_1B6840(D_01F26508, D_01F26510, D_01F26508 + 0x800, D_01F26510 + 0x1000, al)

s32 func_01F256C0(void) {
    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(2);
        D_1137700.i = 0x3F800000;
    case 2:
        if (func_1B6050(0, &D_3D27B0, &D_3D27A8) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        func_1B6990();
        func_1B61C0();
        DRAW(0x80);
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(8);
        }
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        DRAW(0x80);
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        DRAW(0x80);
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(4) != 0) {
            func_1D65F0(0);
            ST(7);
        }
        break;
    case 7:
        if (func_1D66C0() != 0) {
            ST(0xF);
        }
        break;
    case 0xF:
        if (func_1B6050(0, &D_3D27B0, &D_3D27A8) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(0xB);
    case 0xB:
        func_1B6990();
        func_1B61C0();
        DRAW(0x80);
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        func_1B6990();
        func_1B61C0();
        DRAW(0x80);
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(3) != 0) {
            ST(0x24);
        }
        break;
    case 0x24:
        func_1B6990();
        func_1B61C0();
        DRAW(0x80);
        func_1B6950();
        func_1B69D0();
        if (func_1B5C10(V2001(0x27, 0x24), 2) != 0) {
            D_1137700.i = 0x3F800000;
            ST(0x10);
        }
        break;
    case 0x10: {
        s32 a;
        f32 f;
        D_1137700.f = D_1137700.f - func_206960();
        if (D_1137700.f < 0.0f) {
            D_1137700.i = 0;
            ST(0x1F);
        }
        func_1B6990();
        func_1B61C0();
        f = 128.0f * D_1137700.f;
        asm { cvt.w.s f, f; mfc1 a, f }
        DRAW(a);
        func_1B69D0();
        break;
    }
    case 0x1F:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        func_1F0D00(1, 0.0f);
        { u8 *b = D_127AA80; func_25D940(&D_3D31F8, b); }
        func_21F810(&D_01F264E0, 1);
        D_01F26580 = D_127AA80 + ((func_25D8D0(&D_3D31F8) + 0x7FF) & ~0x7FF);
        func_25D940(&D_3D3200, (u8 *)D_01F26580);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(6);
        }
        break;
    case 6:
        func_21F810(&D_01F264E0, 0);
        func_1C6B10(0, -1);
        D_01F26580 = func_221570(PL, (u8 *)D_01F26580);
        func_11FEC0(PL, 1);
        func_120E60();
        func_1F0D00(4, 0.5f);
        func_1D9AD0(1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F264B0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD: {
        V4 q;
        func_1D9AD0(0xF);
        func_2219D0(0x104);
        D_01F26580 = func_221570(PL, (u8 *)D_01F26580);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        func_120EC0();
        func_19CED0(1);
        q = D_01F26520;
        { f32 k = 0.934029639f; func_120FB0(PL, &q, k); }
        V2001(D_113786C |= 0x100000, D_113785C |= 0x80000000);
        V2001(D_113786C |= 0x200000, D_1137860 |= 0x1);
        V2001(D_113786C |= 0x400, D_113785C |= 0x200000);
        V2001(D_113786C |= 0x1000, D_113785C |= 0x800000);
        func_1D16A0(0, 0x71B, 0);
        D_11377CC |= 0x8000000;
        return 1;
    }
    }
    return 0;
}
