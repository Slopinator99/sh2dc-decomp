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
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
typedef struct { __int128 v; } Q16;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile u32 D_11377C0;
extern Q16 D_01F26B00;
extern Q16 D_01F26B10;
extern s32 D_01F26AC0;
extern s32 D_01F26AD0;
extern f32 D_01F26AF0;
extern s32 D_01F26AA0;
extern s32 D_01F26AB0;
void func_2794A0();
void func_1D9AD0();
void func_1D16A0();
void func_1BD8F0(void);
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_183AE0(s32 *, s32 *, s32);
f32 func_206960(void);
void func_19CED0(s32);
f32 func_19A270();

s32 func_01F25C90(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 *src;
    Q16 *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
#if !defined(VERSION_2001) || defined(VERSION_PAL) || defined(VERSION_JP)
        func_2794A0(0x65);
#endif
        func_1D9AD0(0);
        func_1D16A0(0, 0x208, 8);
        src = &D_01F26B00;
        pq = &q1;
        *pq = *src;
        func_198B10(0x4A4F, 1.0f, (float *)pq, 4);
        src = &D_01F26B10;
        pq = &q2;
        *pq = *src;
        func_198B10(0x3E95, 0.0f, (float *)pq, 0xC);
        D_1137700.i = 0;
        D_11377C0 |= 0x80000;
        ST(0x16);
    case 0x16:
        func_1BD8F0();
        func_1A4BE0(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        func_183AE0(&D_01F26AA0, &D_01F26AB0, 2);
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 4.0f)) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        func_1D9AD0(0xF);
        func_19CED0(1);
        D_11377C0 |= 0x100000;
        func_19A270(0x2716, 1);
        return 1;
    }
    return 0;
}
