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

typedef struct { u16 start, end; } Span;
extern f32 D_1137700;
extern volatile s32 D_1144FB8;
extern s32 D_01F2E9F0;
extern Span D_01F2DFF0[];
extern Span D_01F2E010[];
extern f32 D_01F2DFE0;
extern s32 D_01F2DFB0, D_01F2DFC0, D_11C1E80;
void func_11FF20();
void func_2794A0();
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_1BD8F0();
f32 func_206960(void);
void func_1BE010();
void func_1C4030(s32 *, u16);
s32 func_1D1100(s32, u64);
void func_19CED0(s32);

/* Subtitle timing. The second conversion in each state is inline asm with a leading nop (the original's load
   delay before cvt.w.s, which our compiler does not emit). */
s32 func_01F25B90(void) {
    s32 st;

    st = D_1137720;
    switch (st) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        func_1A4BE0(&D_01F2DFB0, 0, &D_01F2DFC0, 0, D_01F2DFE0, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        D_01F2E9F0 = 0;
        D_1137700 = 0.0f;
        D_1144FB8 = 0;
        ST(0x1E);
    case 0x1E:
        func_1BD8F0();
        D_1137700 = D_1137700 + 30.0f * func_206960();
        if ((s32)D_1137700 > D_01F2DFF0[D_01F2E9F0].end) {
            func_1BE010();
            D_01F2E9F0 = D_01F2E9F0 + 1;
            D_1144FB8 &= ~8;
        }
        {
            f32 f = D_1137700;
            s32 i;
            s32 t;
            asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 t, f }
            i = D_01F2E9F0;
            if (t > D_01F2DFF0[i].start && !((D_1144FB8 >> 3) & 1)) {
                func_1C4030(&D_11C1E80, i + 0x61);
                D_1144FB8 |= 8;
            }
        }
        if (!(D_1137700 <= 750.0f)) {
            ST(0x1F);
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
            asm { nop }
#endif
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_19CED0(1);
            ST(0xD);
        }
        break;
    case 0x1F:
        func_19CED0(1);
        D_01F2E9F0 = 0;
        D_1137700 = 0.0f;
        ST(0x20);
    case 0x20:
        func_1BD8F0();
        D_1137700 = D_1137700 + 30.0f * func_206960();
        if ((s32)D_1137700 > D_01F2E010[D_01F2E9F0].end) {
            func_1BE010();
            D_01F2E9F0 = D_01F2E9F0 + 1;
            D_1144FB8 &= ~8;
        }
        {
            f32 f = D_1137700;
            s32 i;
            s32 t;
            asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 t, f }
            i = D_01F2E9F0;
            if (t > D_01F2E010[i].start && !((D_1144FB8 >> 3) & 1)) {
                func_1C4030(&D_11C1E80, i + 0x67);
                D_1144FB8 |= 8;
            }
        }
        if (!(D_1137700 <= 150.0f) || func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1BE010();
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
