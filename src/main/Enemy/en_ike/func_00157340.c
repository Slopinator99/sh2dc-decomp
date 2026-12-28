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
M2C_UNK func_00145010();
s32 func_001451B0();
s32 func_001453B0();
s32 func_00145410();
M2C_UNK func_00145440();
void func_00145540(void *, f32, f32, f32, f32);
M2C_UNK func_001459D0();
M2C_UNK func_00157B00();
s32 func_00157B30();
M2C_UNK func_00157EF0();

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SC M2C_FIELD(dp, s8 **, 0x20)
void func_00157340(s8 *dp) {
    s8 *sc;
    s32 k;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    if (B(3) == 0) {
        M2C_FIELD(dp, s32 *, 0x78) = 0;
        M2C_FIELD(dp, s32 *, 0x74) = 0;
        if (B(8) == 0x11) {
            sc = SC;
            M2C_FIELD(sc, f32 *, 0x138) /= ++B(0xDF);
            k = B(0xDF);
            if (k > 4) {
                if (k >= 8) {
                    B(0xDF) = 0;
                }
                func_00145010(dp);
                if (func_00145410(dp) == 0) {
                    B(2) = 4;
                    B(3) = 0;
                    return;
                }
            }
        } else {
            B(0xDF) = 0;
            if (B(8) == 0xE) {
                sc = SC;
                M2C_FIELD(sc, f32 *, 0x138) *= 2.0f;
            }
        }
        func_00145010(dp);
        if (func_001453B0(dp) != 0) {
            M2C_FIELD(SC, s32 *, 0x16C) = 0;
            M2C_FIELD(SC, s32 *, 0x164) = 0;
            B(2) = 0xA;
            B(3) = 0;
            return;
        }
        func_00157EF0(dp, func_00157B30(dp));
        func_00145440(dp);
        M2C_FIELD(dp, f32 *, 0x60) *= 0.5f;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        a = 150.0f; c = 400.0f; d = 600.0f; b = 500.0f;
#else
        b = 500.0f;
        c = 400.0f;
        a = 150.0f;
        d = 600.0f;
#endif
        func_00145540(dp, a, b, c, d);
        B(3) += 1;
    }
    if (func_001451B0(dp) != 0) {
        func_00145010(dp);
        func_00145440(dp);
        M2C_FIELD(dp, f32 *, 0x60) *= 0.5f;
    }
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        M2C_FIELD(SC, f32 *, 0x24) = -1640.0f;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        a = 150.0f; b = 775.0f; d = 600.0f; c = 500.0f;
#else
        b = V2001(710.0f, 725.0f);
        d = 600.0f;
        a = 150.0f;
        c = 500.0f;
#endif
        func_00145540(dp, a, b, c, d);
        if (func_00145410(dp) != 0) {
            func_001459D0(dp);
            B(2) = 0xA;
            B(3) = 0;
        } else {
            B(2) = 3;
            B(3) = 0;
        }
    }
    func_00157B00(dp);
}
