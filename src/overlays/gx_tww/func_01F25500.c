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
#pragma fast_fptosi on
#pragma opt_common_subs on

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef union { f32 f; s32 i; } FI;
typedef struct { u16 a; u16 b; } Pair;
extern FI D_1137700;
extern volatile s32 D_1144FB8;
extern s32 D_01F2E9F8;
extern s32 D_01F2DF40;
extern s32 D_01F2DF50;
extern f32 D_01F2DF70;
extern Pair D_01F2DF80[];
extern s32 D_01F2DF90;
extern f32 D_01F2DFA0;
extern s32 D_11C1E80;
void func_279530();
void func_1BD8F0(void);
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_120FB0(s32, s32 *, f32);
f32 func_206960(void);
void func_1BE010(void);
void func_1C4030(s32 *, u16);
s32 func_1D1100(s32, u64);
void func_19CED0(s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 i;
    s32 u;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_279530(0x65);
        func_1A4BE0(&D_01F2DF40, 0, &D_01F2DF50, 0, D_01F2DF70, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        func_120FB0(PL, &D_01F2DF90, D_01F2DFA0);
        D_1137700.i = 0;
        D_01F2E9F8 = 0;
        D_1144FB8 = 0;
        ST(0xA);
    case 0xA:
        func_1BD8F0();
        D_1137700.f += 30.0f * func_206960();
        u = D_1137700.f;
        if (D_01F2DF80[D_01F2E9F8].b < u) {
            func_1BE010();
            D_01F2E9F8++;
            D_1144FB8 &= ~8;
        }
        {
            f32 g = D_1137700.f;
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
            asm { nop }
#endif
            t = g;
        }
        i = D_01F2E9F8;
        if (D_01F2DF80[i].a < t && !((D_1144FB8 >> 3) & 1)) {
            func_1C4030(&D_11C1E80, i + 0x6F);
            D_1144FB8 |= 8;
        }
        if (!(D_1137700.f <= 270.0f) || func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_1BE010();
            ST(0xD);
        }
        break;
    case 0xD:
        func_19CED0(1);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
