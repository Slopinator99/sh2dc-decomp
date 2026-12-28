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
typedef struct { u16 start, end; } Span;
extern FI D_1137700;
extern volatile s32 D_11376E8, D_11376F0;
extern u32 D_11377B0;
extern volatile u32 D_11377CC;
extern volatile s32 D_1144FB8;
extern FI D_1144FB0;
extern volatile u8 D_1236267;
extern u8 *D_01F27F38;
extern Span *D_01F27F30;
extern s32 D_01F27F28;
extern FI D_01F27F20;
extern Span D_01F27D30[];
extern u8 D_127AA80[];
extern s32 D_3D2788, D_3D2790, D_3D30A0, D_3D3098, D_01F27DE0, D_11C1E80, D_01F27D00;
void func_11FF20();
void func_2794A0();
s32 func_1B6050(s32, s32 *, s32 *);
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6D00(s32);
void func_01F267A0(void);
void func_01F26A40(void);
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
void func_198A60(s32, s32, f32);
void func_19A640(s32);
f32 func_206960(void);
void func_25D940(s32 *, u8 *);
void func_21F810();
s32 func_25D8D0(s32 *);
s32 func_1C6B10(s32, s32);
void func_287220(s32, s32, s32, s32);
s32 func_287330(void);
void func_198FA0(s32, f32, s32, s32);
void func_1BE010();
void func_1C4030();
s32 func_2793D0(void);
void func_1D9AD0();
u8 *func_221570(s32, u8 *);
void func_11FEC0();
void func_120E60();
s32 func_1BACC0();
void func_2219D0();
void func_120EC0();
void func_120F60();
void func_19CED0();

#define B(f, n) (((f) >> (n)) & 1)

s32 func_01F25B50(void) {
    switch (D_1137720) {
    case 0:
#if defined(VERSION_2001) && defined(VERSION_PAL)
        D_1144FB8 &= ~8;
#endif
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        D_11376E8 = 0;
        D_11376F0 = 0;
        D_1137700.i = 0;
#ifndef VERSION_2001
        D_1144FB8 &= ~8;
#endif
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2788, &D_3D2790) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(8);
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B6D00(0);
        func_1B69D0();
        func_01F267A0();
        if (B(D_11377B0, 23) || B(D_11377B0, 22) || B(D_11377B0, 21)) {
            ST(7);
            break;
        }
        if (func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 7:
        D_1137700.f = D_1137700.f + func_206960();
        func_1B6990();
        func_1B61C0();
        func_01F26A40();
        func_1B69D0();
        if (D_1137700.f < 1.0f) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        if (B(D_11377B0, 17) && B(D_11377B0, 21)) {
            break;
        }
        if (B(D_11377B0, 18) && B(D_11377B0, 22)) {
            break;
        }
        if (B(D_11377B0, 19) && B(D_11377B0, 23)) {
            break;
        }
        func_198A60(0x4A43, 0, 1.0f);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        if (B(D_11377B0, 17) && B(D_11377B0, 21)) {
            goto done;
        }
        if (B(D_11377B0, 18) && B(D_11377B0, 22)) {
            goto done;
        }
        if (B(D_11377B0, 19) && B(D_11377B0, 23)) {
        done:
            func_1F0D00(4, 1.0f);
            ST(0xD);
            break;
        }
        if (B(D_11377B0, 15) && !B(D_11377CC, 8)) {
            ST(0x12);
            break;
        }
        func_1F0D00(4, 1.0f);
        if (B(D_11377B0, 19) && B(D_11377B0, 21)) {
            goto big;
        }
        if (B(D_11377B0, 17) && B(D_11377B0, 23)) {
        big:
            D_1137700.i = 0x40900000;
        } else {
            D_1137700.i = 0x40400000;
        }
        func_2794A0(0x65);
        ST(0x10);
        break;
    case 0x10:
        D_1137700.f = D_1137700.f - func_206960();
        if (D_1137700.f < 0.0f) {
            func_19A640(0x4A43);
            func_198A60(0x4A44, 0, 1.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        if (func_1F0F30() == 0) {
            break;
        }
        func_11FF20(PL, 0);
        if (B(D_11377B0, 23) || B(D_11377B0, 22) || B(D_11377B0, 21)) {
            D_11377B0 &= ~0x80000;
            D_11377B0 &= ~0x40000;
            D_11377B0 &= ~0x20000;
        }
        return 1;
    case 0x12:
        { u8 *b = D_127AA80; func_25D940(&D_3D30A0, b); }
        func_21F810(&D_01F27DE0, 1);
        D_01F27F38 = D_127AA80 + ((func_25D8D0(&D_3D30A0) + 0x7FF) & ~0x7FF);
        { u8 *b = D_01F27F38; func_25D940(&D_3D3098, b); }
        func_1F0D00(4, 0.0f);
        D_1144FB0.i = 0;
        D_01F27F30 = D_01F27D30;
        D_01F27F28 = 0x20;
        func_11FF20(PL, 0);
        ST(1);
    case 1:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_21F810(&D_01F27DE0, 0);
        ST(0x30);
    case 0x30:
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEABF, 0xEAB7), 0, 0, 0);
        ST(0x31);
    case 0x31:
        if ((func_287330() & 0xF0) != 0x40) {
            break;
        }
        func_287220(0x3F7, 0, 0, 0);
        D_01F27F20.i = 0x3F800000;
        ST(0xA);
    case 0xA:
        if (!(D_01F27F20.f <= 0.7f)) {
            D_01F27F20.f = D_01F27F20.f - func_206960() / 2.0f;
            if (D_01F27F20.f < 0.7f) {
                D_01F27F20.i = 0x3F333333;
            }
            func_198FA0(0x4A43, D_01F27F20.f, 0, 0);
        }
        if (D_1236267 == 1) {
            s32 t;
            { f32 g = D_1144FB0.f; asm { V2001A(nop;, ) cvt.w.s g, g; mfc1 t, g } }
            if (t > D_01F27F30->end) {
                D_1144FB8 &= ~8;
                func_1BE010();
                D_01F27F30 = D_01F27F30 + 1;
                D_01F27F28 = D_01F27F28 + 1;
            }
            { f32 g = D_1144FB0.f; asm { V2001A(nop;, ) cvt.w.s g, g; mfc1 t, g } }
            if (t > D_01F27F30->start && !((D_1144FB8 >> 3) & 1)) {
                func_1C4030(&D_11C1E80, (u16)D_01F27F28);
                D_1144FB8 |= 8;
            }
        }
        D_1144FB0.f = D_1144FB0.f + 30.0f * func_206960();
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        if (func_2793D0() != 0) {
            break;
        }
#endif
        if (!(D_1144FB0.f < 5175.0f)) {
            ST(0x17);
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_1F0D00(1, 0.0f);
            ST(6);
        }
        break;
    case 0x17:
        func_1D9AD0(1);
        D_01F27F38 = func_221570(PL, D_01F27F38);
        func_11FEC0(PL, 1);
        func_120E60();
        ST(0x18);
    case 0x18:
        if (func_1BACC0(&D_01F27D00) != 0) {
            ST(6);
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_1F0D00(1, 0.0f);
            ST(6);
        }
        break;
    case 6:
        func_2219D0(0x106);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        D_01F27F38 = func_221570(PL, D_01F27F38);
        func_120EC0();
        func_120F60();
        func_19CED0(1);
        func_1F0D00(1, 0.0f);
        if (B(D_11377B0, 23) || B(D_11377B0, 22) || B(D_11377B0, 21)) {
            D_11377B0 &= ~0x80000;
            D_11377B0 &= ~0x40000;
            D_11377B0 &= ~0x20000;
        }
        D_11377CC |= 0x100;
        func_19A640(0x4A43);
        func_198A60(0x4A44, 0, 1.0f);
        return 1;
    }
    return 0;
}
