/* CFLAGS: -O1,p --asm-mark */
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
#include "asm_mark.h"
#pragma opt_common_subs on
s32 func_1D1100(s32, u64);
void func_198A60(s32, f32, s32);
extern volatile f32 D_11376E8;
extern volatile f32 D_11376F0;
extern volatile u32 D_11377C4;
extern volatile u8 D_1236255;
typedef struct { s32 x, z; } P;
extern P D_01F29AC0[];
extern s8 D_1F29C20[];

void func_01F283E0(void) {
    s32 i;
    s32 j;
    f32 r;
    f32 x;
    f32 dx, dz;

    s32 n;
    s32 v;

    if (func_1D1100(0, 0x10000000000000ULL) == 0) {
        return;
    }
    n = 13;
    ITOF(n, r);
    r = r * r;
    for (i = 0; i < 9; i++) {
        n = D_01F29AC0[i].x;
        ITOF_W(n, x);
        dx = 1.25f * (x - D_11376F0);
        n = D_01F29AC0[i].z;
        ITOF_W(n, x);
        dz = x - D_11376E8;
        dx = dx * dx;
        dz = dz * dz;
        if (dx + dz < r) {
            for (j = 0; j < 3; j++) {
                D_1F29C20[j] = D_1F29C20[j + 1];
            }
            D_1F29C20[3] = i + 1;
            func_198A60(0x4A55, 0.7f, 0);
            break;
        }
    }
    v = D_1236255;
    if (v == 0 || v == 1) {
        if (D_1F29C20[0] == 7 && D_1F29C20[1] == 3 && D_1F29C20[2] == 3 && D_1F29C20[3] == 5) {
            D_11377C4 |= 0x200000;
            func_198A60(0x4A41, 1.0f, -0x1E);
        }
    } else if (D_1F29C20[0] == 1 && D_1F29C20[1] == 3 && D_1F29C20[2] == 2 && D_1F29C20[3] == 8) {
        D_11377C4 |= 0x200000;
        func_198A60(0x4A41, 1.0f, -0x1E);
    }
}
