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
#pragma fast_fptosi on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

typedef struct { __int128 v; } Q16;
typedef union { f32 f; s32 i; } FI;
typedef struct { u8 pad[0x20]; f32 x; s32 y; f32 z; u8 pad2[4]; s32 a, b, c; } Pl;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11378B4;
extern volatile u32 D_11378B0;
extern volatile FI D_1137700;
extern FI D_01F26A00;
extern volatile s32 D_01F26A08;
extern s32 D_01F26928, D_01F26930;
extern u8 D_127AA80[];
extern Q16 D_01F26940;
extern s32 D_3D2FD8, D_3D2FD0, D_01F26900, D_3D2D50, D_3D2D58;
void func_25D940(s32 *, u8 *);
s32 func_25D8D0(s32 *);
void func_1C6B10();
s32 func_221570();
void func_11FEC0();
void func_120E60();
void func_1D9AD0();
s32 func_1BACC0();
f32 func_206960(void);
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6950();
void func_1B69D0();
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
s32 func_1B57F0();
void func_1B6840(s32, s32, s32, s32, s32);
s32 func_1B5C10();
void func_120EC0();
void func_19CED0();
int func_198B10(int sd_no, float volume, Q16 *pos, int status);

s32 func_01F255A0(void) {
    s32 play;
    s32 st;
    Q16 q;
    Q16 *p;
    Q16 *s;

    play = 0;
    st = D_1137720;
    switch (st) {
    case 0:
        V2001(D_11378B4 |= 0x20, D_11378B0 |= 0x10000);
        V2001(D_11378B4 |= 0x40, D_11378B0 |= 0x20000);
        { u8 *b = D_127AA80; func_25D940(&D_3D2FD8, b); }
        D_01F26A08 = (s32)(D_127AA80 + ((func_25D8D0(&D_3D2FD8) + 0x7FF) & ~0x7FF));
        func_25D940(&D_3D2FD0, (u8 *)D_01F26A08);
        func_1C6B10(0, -1);
        D_01F26A08 = func_221570(PL, D_01F26A08);
        func_11FEC0(PL, 1);
        func_120E60();
        D_1137700.i = 0;
        play = 1;
        D_01F26A00.f = 1.0f;
        func_1D9AD0(1);
        ST(0x16);
    case 0x16: {
        f32 v;
        f32 one;
        func_1BACC0(&D_01F26900);
        v = D_1137700.f + func_206960();
        D_1137700.f = v;
        one = 1.0f;
        if (!(v <= one)) {
            D_1137700.f = D_1137700.f - one;
            play = 1;
        }
        if (func_1BACC0(&D_01F26900) == 0) {
            break;
        }
        ST(2);
        break;
    }
    case 2: {
        f32 v;
        f32 one;
        f32 w;
        v = D_1137700.f + func_206960();
        D_1137700.f = v;
        one = 1.0f;
        if (!(v <= one)) {
            D_1137700.f = D_1137700.f - one;
            w = D_01F26A00.f - 0.3f;
            D_01F26A00.f = w;
            if (!(w <= 0.0f)) {
                play = 1;
            }
        }
        if (func_1B6050(0, &D_3D2D50, &D_3D2D58) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
        break;
    }
    case 3: {
        f32 v;
        f32 one;
        f32 w;
        v = D_1137700.f + func_206960();
        D_1137700.f = v;
        one = 1.0f;
        if (!(v <= one)) {
            D_1137700.f = D_1137700.f - one;
            w = D_01F26A00.f - 0.3f;
            D_01F26A00.f = w;
            if (!(w <= 0.0f)) {
                play = 1;
            }
        }
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    }
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        D_1137700.i = 0;
        ST(0xA);
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(3) == 0) {
            break;
        }
        ST(9);
        break;
    case 9: {
        f32 v;
        v = D_1137700.f + func_206960();
        D_1137700.f = v;
        if (!(v <= 1.0f)) {
            D_1137700.i = 0x3F800000;
            ST(0x12);
        }
        func_1B6990();
        func_1B61C0();
        {
            s32 c = 128.0f * D_1137700.f;
            s32 x = D_01F26928;
            s32 x4 = x + 0x400;
            s32 y = D_01F26930;
            func_1B6840(x, y, x4, y + 0x800, c);
        }
        func_1B69D0();
        break;
    }
    case 0x12:
        func_1B6990();
        func_1B61C0();
        {
            s32 x = D_01F26928;
            s32 x4 = x + 0x400;
            s32 y = D_01F26930;
            func_1B6840(x, y, x4, y + 0x800, 0x80);
        }
        func_1B6950();
        func_1B69D0();
        if (func_1B5C10(V2001(0x47, 0x44), 9) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        D_01F26A08 = func_221570(PL, D_01F26A08);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        PLP->x = -60256.0f;
        PLP->y = 0;
        PLP->z = -18960.215f;
        PLP->c = 0;
        PLP->b = 0;
        PLP->a = 0;
        func_1F0D00(4, 0.0f);
        return 1;
    }
    if (play != 0) {
        s = &D_01F26940;
        *(p = &q) = *s;
        func_198B10(0x44C5, D_01F26A00.f, p, 0);
    }
    return 0;
}
