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
extern volatile s32 D_1137744;
extern volatile s32 D_11377F0;
extern u8 D_1137C89;
extern s32 D_01F2C350;
extern s32 D_01F2C444;
extern s32 D_01F2C440;
extern s32 D_01F2C800;
extern s32 D_01F2C810;
extern s32 D_01F2C808;
extern f32 D_01F2C838;
extern s32 D_3D18C8;
extern s32 D_3D1200;
extern s32 D_3D10D8;
extern s32 D_3D1298;
extern s32 D_01F2C470;
extern s32 D_01F2C480;
extern s32 D_01F2C490;
void func_1D9AD0();
void func_11FEC0();
s32 func_221320(s32, s32 *, s32, s32);
void func_1D16A0(s32, s32, s32);
s32 func_1BACC0(s32 *);
void func_1B74E0(s32);
void func_221060(s32, s32 *, s32, s32 *, s32);
void func_1D7660(void);
void func_120FB0(s32, s32 *, f32);
void func_120EC0(void);
void func_1D9D50(s32, s32, s32, s32 *, s32 *, s32);
void func_19CED0(s32);

s32 func_01F25F50(void) {
    s32 temp_v1;
    s32 x, y;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F2C444 = D_01F2C350;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F2C800 = func_221320(0x200, &D_3D18C8, D_01F2C800, 0);
        func_1D16A0(0, 0x200, 4);
        D_1137744 = 2;
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F2C440) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_1D16A0(0, 0x404, 0);
        func_1D16A0(0, 0x403, 0);
        func_1B74E0(V2001(0xD, 0xB));
        func_1B74E0(V2001(0x13, 0x10));
        D_1137C89 = V2001(0xD, 0xB);
        x = D_01F2C810;
        y = D_01F2C808;
        func_221060(0x805, &D_3D10D8, x, &D_3D1298, y);
        func_1D7660();
        func_120FB0(PL, &D_01F2C470, D_01F2C838);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        D_01F2C800 = func_221320(0x200, &D_3D1200, D_01F2C800, 0);
        func_1D9D50(0x200, 4, 0, &D_01F2C480, &D_01F2C490, 0x10);
        func_19CED0(1);
        D_11377F0 |= 0x40;
        return 1;
    }
    return 0;
}
