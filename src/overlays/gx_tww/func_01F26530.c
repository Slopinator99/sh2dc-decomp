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

typedef struct { __int128 v; } Q16;
extern volatile s32 D_1144FA0;
extern volatile s32 D_1144FB8;
extern volatile s32 D_10F6B90;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B0;
extern volatile u32 D_1137870;
extern volatile u32 D_113786C;
extern volatile u32 D_113785C;
extern volatile s32 D_01F2EA28, D_01F2EA18, D_01F2E1C4, D_01F2E1F4;
extern f32 D_12361F4, D_1137BAC;
extern Q16 D_01F2E220, D_01F2E230, D_01F2E240;
extern s32 D_3D2B08, D_01F2E100, D_3D2B38, D_01F2E1C0, D_01F2E1F0;
void func_1ED6B0();
void func_11FF20();
void func_2794A0();
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_120FB0(f32, s32, Q16 *);
void func_1B7410();
void func_1F0D00(s32, f32);
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
s32 func_1D1100(s32, u64);
void func_2219D0();
void func_120EC0();
void func_19CED0();
s32 func_1D8F40();
void func_19AFA0();
void func_242FD0();
void func_242FF0();

s32 func_01F26530(void) {
    s32 show;
    s32 r;
    s32 st;
    Q16 q30;
    Q16 q40;
    Q16 *p30;
    Q16 *p40;
    Q16 *s;

    show = 0;
    D_1144FA0 = 0x15;
    st = D_1137720;
    switch (st) {
    case 0:
        func_1ED6B0(1, 0);
        D_10F6B90 = 0;
        D_11377F0 |= 0x2000;
        D_01F2E1C4 = D_01F2EA28;
        D_01F2E1F4 = D_01F2EA18;
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0x28);
        break;
    case 0x28:
        func_1B7250(&D_3D2B08, &D_01F2E100, 0x17);
        show = 1;
        if (func_1B7350(1) == 0) {
            break;
        }
        ST(0x2B);
        break;
    case 0x2B:
        if (func_27DBA0() != 0) {
            show = 1;
            ST(0x2C);
        } else {
            ST(0x2F);
            asm { nop }
        }
        func_120FB0(-1.5707964f, PL, &D_01F2E220);
        break;
    case 0x2C:
        func_1B7410();
        func_1F0D00(9, 0.5f);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x17);
    case 0x17:
        show = 1;
        r = func_1BACC0(&D_01F2E1C0);
        func_1B7250(&D_3D2B38, 0, 0);
        if (!((D_1144FB8 >> 9) & 1) && func_1D1100(0, 0x40000000000000ULL) != 0) {
            show = 0;
            ST(0xD);
        }
        if (func_1B7350(r) == 0) {
            break;
        }
        D_11377F0 &= ~0x2000;
        D_11377F0 |= 0x80;
        ST(0x2D);
        break;
    case 0x2D:
        if (func_27DBA0() != 0) {
            show = 1;
            ST(0x2E);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2E:
        show = 1;
        func_1B7410();
        D_11377F0 |= 0x2000;
        D_11377F0 &= ~0x80;
        ST(0x18);
    case 0x18:
        if (func_1BACC0(&D_01F2E1F0) != 0) {
            ST(0xD);
        } else {
            show = 1;
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(0xD);
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x106);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        func_120EC0();
        func_19CED0(1);
        D_11377B0 |= 0x8000;
        func_120FB0(-1.5707964f, PL, &D_01F2E220);
        s = &D_01F2E240;
        *(p40 = &q40) = *s;
        s = &D_01F2E230;
        *(p30 = &q30) = *s;
        func_1D8F40(0x105, 0, p30, p40, 0);
        func_19AFA0(0xB);
        D_1137870 |= V2001(0x40000, 0x20000000);
        V2001(D_113786C |= 2, D_113785C |= 4096);
        D_1137870 |= V2001(0x80000, 0x40000000);
        D_11377F0 &= ~0x2000;
        D_11377F0 &= ~0x80;
        D_1137BAC = D_12361F4;
        return 1;
    }
    if (show != 0) {
        func_242FD0(0x30002);
        func_242FF0(0x30012);
    }
    return 0;
}
