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
extern volatile s32 D_1137884;
extern volatile s32 D_1137880;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
extern f32 D_01F27880;
extern s32 D_11D1E80;
void func_1C4030(s32 *, s32);
s32 func_1C42C0(void);
void func_1BE010(void);

s32 func_01F25720(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        V2001(D_1137884, D_1137880) |= V2001(4, 8192);
        func_198B10(0x4A3C, 1.0f, &D_01F27880, 0);
        func_1C4030(&D_11D1E80, 4);
        ST(0x1E);
        break;
    case 0x1E:
        if (func_1C42C0() != -2 && D_1137710 == 0) {
            break;
        }
        func_1BE010();
        if (D_1137710 == 0) {
            ST(0x1F);
        } else {
            D_1137708 = 0;
            ST(0xD);
        }
        break;
    case 0x1F:
        if (func_1B57F0(0) != 0) {
            ST(0x20);
        }
        break;
    case 0x20:
        if (func_1B57F0(1) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
