/* CFLAGS: -O1,p */
#include "jp_as_eu.h"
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
typedef struct { f32 v[5]; } F5;
s32 func_00144AD0();
void func_00144D60(s8 *, s32);
void func_00145510(s8 *, f32, f32, f32, f32);
void func_00144DA0(s8 *, f32, f32);
void func_00157EF0(s8 *, s32);
extern F5 D_002D35D0;
extern s32 D_0058B334;

#define B(o) M2C_FIELD(dp, s8 *, o)
void func_001556E0(s8 *dp) {
    F5 t = D_002D35D0;
    s32 n;
    s32 k;
    f32 a, b, c, d;
    f32 r;

    n = func_00144AD0();
    k = 1;
    B(1) = k;
    B(2) = k;
    B(3) = 0;
    func_00144D60(dp, k);
    if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x24) < -2140.0f) {
        B(2) = 0;
        B(3) = 0;
    }
    d = 600.0f;
    a = 150.0f;
    b = V2001S(710.0f, 725.0f, 775.0f);
    c = 500.0f;
    func_00145510(dp, a, b, c, d);
    B(5) = 3;
    r = t.v[n];
    func_00144DA0(dp, r, r);
    M2C_FIELD(dp, s32 *, 0x10) |= 0x42;
    func_00157EF0(dp, 1);
    D_0058B334++;
}
