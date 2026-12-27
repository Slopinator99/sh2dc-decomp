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
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
typedef struct { __int128 v; } Q16;
#define PLN (*(s32 *)0x3FF780)
extern volatile s32 D_1144FA0;
extern volatile f32 D_1144FB0;
extern volatile u32 D_11377FC;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377DC;
extern s32 D_01F2A580, D_01F2A588;
extern s32 D_01F2A4C0, D_01F2A4C4, D_01F2A4F0, D_01F2A4F4;
extern s32 D_3D2D78;
extern Q16 D_01F2A520;
void func_11FEC0();
void func_120EC0();
void func_120FB0(s32, Q16 *, f32);
void func_19AFA0();
void func_19CED0();
void func_1B3C40();
void func_1B74E0();
s32 func_1BACC0();
void func_1BDA40(s32, s32, s32, f32);
f32 func_1BDA80(void);
void func_1BD0F0();
void func_1D9AD0();
void func_2219D0();
void func_279530();
s32 func_287330();

s32 func_01F28660(void) {
    Q16 q;
    Q16 *s;
    Q16 *p;
    s32 temp_v1;
    s32 r;

    D_1144FA0 = 0x4E;
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377FC |= 0x10000000;
        func_11FF20(PL, 1);
        func_19AFA0(0x21);
        func_1BDA40(0, -1, V2001(0xEABD, 0xEAB5), 0.0f);
        ST(0x10);
    case 0x10:
        func_1BDA80();
        if ((func_287330() & 0xF0) == 0x10) {
            func_279530(0x4E23);
            ST(0x1B);
        }
        break;
    case 0x1B:
        if (func_1BDA80() < 212.0f) {
            break;
        }
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F2A4C4 = D_01F2A580;
        D_01F2A4F4 = D_01F2A588;
        func_1B3C40();
        ST(0x17);
    case 0x17:
        r = func_1BACC0(&D_01F2A4C0);
        if (!(D_1144FB0 <= 243.0f)) {
            D_11377F0 |= 0x10000;
        }
        if (r != 0) {
            if (func_1D1100(0, 0x40000000000000ULL) != 0) {
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        func_1BD0F0(&D_01F2A4C0);
        if (func_1B6050(0, &D_3D2D78, 0) == 0) {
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
        ST(7);
        break;
    case 7:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(0x2E) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        D_11377DC |= 0x80000000;
        func_1F0D00(4, 0.0f);
        ST(0x18);
        break;
    case 0x18:
        if (func_1BACC0(&D_01F2A4F0) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_1B74E0(V2001(0x16, 0x13));
        D_11377DC |= 0x80000000;
        func_2219D0(0x103);
        func_2219D0(0x104);
        func_2219D0(0x408);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        s = &D_01F2A520;
        *(p = &q) = *s;
        func_120FB0(PLN, p, 0.0f);
        func_120EC0();
        func_19AFA0(0x23);
        return 1;
    }
    return 0;
}
