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
typedef union { Q16 q; f32 f[4]; } V4;
extern s32 D_01F26700;
extern volatile s32 D_11377F4;
extern f32 D_1144FB0;
extern s32 D_01F265A4;
extern s32 D_01F265A0;
extern s32 D_01F26340;
extern f32 D_01F26350;
extern s32 D_01F26380;
extern s32 D_01F263C0;
extern s32 D_01F263A0;
extern V4 D_01F263B0;
extern s32 D_01F263E0;
extern V4 D_01F263F0;
void func_1D9AD0();
f32 *func_11ED60(s32, s32);
void func_11FEC0();
void func_1D16A0(s32, s32, s32);
s32 func_1BACC0(s32 *);
void func_120FB0(s32, s32 *, f32);
s32 func_1D9D50(s32, s32, s32, s32 *, V4 *, s32);
void func_106130(s32, s32);
void func_104FE0(s32, s32);
void func_120EC0(void);
void func_19CED0(s32);

s32 func_01F257B0(void) {
    s32 temp_v1;
    V4 v;
    V4 *pv;
    s32 r;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377F4 |= 0x10;
        D_01F265A4 = D_01F26700;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F265A0);
        o = func_11ED60(0x42F, 0);
        if (D_1144FB0 < 700.0f) {
            o[9] += 500.0f;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_1D16A0(0, 0x104, 0);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120FB0(PL, &D_01F26340, D_01F26350);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.14159274f;
        func_106130(func_1D9D50(0x108, 0, 0, &D_01F26380, pv, 0), 0x12C2);
        func_104FE0(func_1D9D50(0x42E, 0, 0, &D_01F263C0, &v, 0), V2001(0x282D, 0x280A));
        func_1D9D50(0x431, 0, 0, &D_01F263A0, &D_01F263B0, 0);
        func_1D9D50(0x42F, 0, 0, &D_01F263E0, &D_01F263F0, 0);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
