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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
typedef struct { f32 x, y, z, w; } V4;
extern V4 D_451510[];
s32 *func_2413B0();
s32 func_1BDA30();
void func_2BDDF0(f32 *, f32 *, f32);

static f32 func_01F25500(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    return fparg1 + (((fparg0 - fparg1) * (fparg4 - fparg3)) / (fparg2 - fparg3));
}

void func_01F25530(f32 *p, f32 *q) {
    s32 i;
    V4 *t;
    f32 r;
    f32 w;
    f32 x;

    switch (*func_2413B0()) {
    case 0x90048:
        t = D_451510;
        for (i = 0; i < 4; i++) {
            if (t[i].x == 2.0f) {
                break;
            }
        }
        if (i == 4) {
            return;
        }
        x = p[8];
        if (!(x < 18000.0f)) {
            if (p[10] <= -98500.0f) {
                r = func_01F25500(2.0f, 0.1f, 18000.0f, 22000.0f, x);
            } else {
                r = func_01F25500(2.0f, 0.1f, 18000.0f, 20600.0f, x);
            }
            t[i].z = r;
            t[i].y = r;
            t[i].x = r;
        }
        break;
    }
    if (func_1BDA30() == 6) {
        x = p[10];
        if (!(x < 49000.0f)) {
            V2001({ f32 one = 1.0f; r = func_01F25500(0.2f, one, 53000.0f, 49000.0f, x); }, r = func_01F25500(0.2f, 1.0f, 53000.0f, 49000.0f, x);)
            w = q[3];
            func_2BDDF0(q, q, r);
            q[3] = w;
        }
    }
}
