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
extern volatile s32 D_11377F8;
extern s8 D_01F27AB0[];
extern s32 D_01F27F08;
extern s32 D_01F27AC4;
extern s32 D_01F27F00;
extern s32 D_01F27AC0;
void func_1BDA40(f32, void *, s32, s32);
void func_2794A0();
f32 func_1BDA80(void);
s32 func_287330(void);
s32 func_1D1100(s32, u64);
void func_287220();
void func_11FEC0();
s32 func_221570(s32, s32);
void func_120E60(void);
s32 func_1BACC0(s32 *);
void func_1F0D00(s32, f32);
void func_19CED0(s32);
void func_120EC0(void);

s32 func_01F25510(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377F8 |= 0x40000000;
        func_1BDA40(0.0f, D_01F27AB0, 3, V2001(0xEABA, 0xEAB2));
        func_11FF20(PL, 1);
        func_2794A0(0x4E22);
        ST(0x1C);
        break;
    case 0x1C:
        if (!(func_1BDA80() <= 105.0f) || (func_287330() & 0xF0) == 0) {
            ST(6);
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_287220(0x3F4, 0, 0, 0);
            ST(0xD);
        }
        break;
    case 6:
        D_01F27AC4 = D_01F27F08;
        func_11FEC0(PL, 1);
        D_01F27F00 = func_221570(PL, D_01F27F00);
        func_120E60();
        ST(0x16);
    case 0x16:
        func_1BDA80();
        if (func_1BACC0(&D_01F27AC0) != 0) {
            func_1F0D00(1, 0.0f);
            ST(5);
        }
        break;
    case 5:
        D_01F27F00 = func_221570(PL, D_01F27F00);
        ST(0xD);
    case 0xD:
        func_1F0D00(1, 0.0f);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
