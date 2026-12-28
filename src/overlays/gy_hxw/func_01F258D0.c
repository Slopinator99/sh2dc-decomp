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
extern FI D_1144FB0;
extern FI D_01F27998;
extern volatile s32 D_11377C8;
extern volatile s32 D_11377F0;
extern s32 D_01F279E0;
extern s32 D_01F27804;
extern s32 D_01F27800;
extern s32 D_01F27820;
extern s32 D_01F27824;
void func_11FEC0();
void func_120E60(void);
void func_1D9AD0();
f32 func_206960(void);
void func_1815C0(s32);
s32 func_1BACC0(s32 *);
void func_1D16A0(s32, s32, s32);

s32 func_01F258D0(void) {
    s32 temp_v1;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27804 = D_01F279E0;
        func_11FEC0(PL, 1);
        func_120E60();
        func_1D9AD0(0);
        D_1144FB0.i = 0;
        D_01F27998.i = 0;
        ST(0x16);
    case 0x16:
        D_01F27998.f += 2.0f * func_206960();
        if (!(D_01F27998.f <= 127.0f)) {
            D_01F27998.i = 0x42FE0000;
        }
        {
            f32 g = D_01F27998.f;
            V2001A(asm { nop }, )
            t = g;
        }
        func_1815C0(t);
        if (!(D_1144FB0.f <= 132.0f)) {
            D_01F27824 = 0;
            D_01F27820 = 0;
            D_11377C8 |= 0x200000;
        }
        if (func_1BACC0(&D_01F27800) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x203, 0xA);
        func_1D16A0(0, 0x203, 0xB);
        func_1D16A0(0, 0x203, 0xC);
        D_11377C8 |= 0x800000;
        D_11377F0 &= ~0x200;
        return 1;
    }
    return 0;
}
