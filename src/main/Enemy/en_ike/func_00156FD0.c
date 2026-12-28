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
s32 func_001451B0();
void func_00145540(s8 *, f32, f32, f32, f32);
void func_00157EF0(s8 *, s32);
void func_00145690(s8 *);
void func_00145F50(s8 *);
void func_00145F70(s8 *);
void func_001456D0(s8 *, s32);
void func_00157B00();
void func_00158040(s8 *);

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SET(m) { B(2) = m; B(3) = 0; }
void func_00156FD0(s8 *dp) {
    f32 a, b, c, d;

    if (func_001451B0() != 0) {
        SET(9);
        d = 600.0f;
        a = 150.0f;
        b = 500.0f;
        c = b;
        func_00145540(dp, a, b, c, d);
        return;
    }
    switch (B(3)) {
    case 0:
        func_00157EF0(dp, 7);
        func_00145690(dp);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        b = 600.0f;
        c = 400.0f;
        d = b;
        a = 150.0f;
#else
        c = 400.0f;
        d = 600.0f;
        a = 150.0f;
        b = V2001S(625.0f, 625.0f, 600.0f);
#endif
        func_00145540(dp, a, b, c, d);
        func_00145F50(dp);
        B(3) += 1;
    case 1:
        func_001456D0(dp, V2001(0x3E, 0x38));
        if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
            SET(2);
            a = 150.0f;
            c = 400.0f;
            d = 600.0f;
            b = V2001S(710.0f, 725.0f, 775.0f);
            func_00145540(dp, a, b, c, d);
            func_00145F70(dp);
            B(0xDF) = 0;
        }
        break;
    }
    func_00157B00(dp);
    func_00158040(dp);
}
