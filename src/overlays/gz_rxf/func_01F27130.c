/* CFLAGS: -O1,p */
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
#pragma opt_common_subs off
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 func_11ED60(s32, s32);
void func_120610(s32, s32, V4 *, V4 *);
void func_120670(s32, s32, V4 *, V4 *);
f32 func_206960(void);
f32 func_1751B0(f32);
f32 func_175440(f32);
f32 func_1754F0(f32);
extern f32 D_01F2A5A8;
extern f32 D_1F2A5B0[];

void func_01F27130(s32 mode, f32 t) {
    V4 a;
    V4 b;
    s32 s;
    s32 i;
    f32 lim;
    f32 *p;
    f32 r;
    f32 d;
    f32 *q;

    s = func_11ED60(0x524, 0);
    if (mode == 1) {
        func_120610(s, 0, &a, &b);
        d = D_01F2A5A8;
        lim = 0.1f * t;
        if (d < lim) {
            D_1F2A5B0[0] = func_1751B0(D_1F2A5B0[0] - 10.0f * (1.5707964f * (func_206960() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[0] = func_1751B0(D_1F2A5B0[0] + 10.0f * (1.5707964f * (func_206960() / t)));
        }
        { f32 v = D_1F2A5B0[0]; q = &b.f[1]; *q = v; }
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        func_120670(s, 0, &a, &b);
        func_120610(s, 2, &a, &b);
        d = D_01F2A5A8;
        if (!(d <= lim) && d < 0.9f * t) {
            D_1F2A5B0[2] = func_1751B0(D_1F2A5B0[2] + 10.0f * (9.424778f * (func_206960() / t)) / 8.0f);
        } else if (!(d < 0.9f * t)) {
            D_1F2A5B0[2] = 3.1415927f;
        }
        *q = D_1F2A5B0[2];
        func_120670(s, 2, &a, &b);
        func_120610(s, 6, &a, &b);
        d = D_01F2A5A8;
        if (d < lim) {
            D_1F2A5B0[6] = func_1751B0(D_1F2A5B0[6] + 10.0f * (1.5707964f * (func_206960() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[6] = func_1751B0(D_1F2A5B0[6] - 10.0f * (1.5707964f * (func_206960() / t)));
        }
        *q = D_1F2A5B0[6];
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        func_120670(s, 6, &a, &b);
        func_120610(s, 7, &a, &b);
        d = D_01F2A5A8;
        if (d < lim) {
            D_1F2A5B0[7] = func_1751B0(D_1F2A5B0[7] + 10.0f * (1.5707964f * (func_206960() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[7] = func_1751B0(D_1F2A5B0[7] - 10.0f * (1.5707964f * (func_206960() / t)));
        }
        *q = D_1F2A5B0[7];
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        func_120670(s, 7, &a, &b);
        func_120610(s, 8, &a, &b);
        d = D_01F2A5A8;
        if (d < lim) {
            D_1F2A5B0[8] = func_1751B0(D_1F2A5B0[8] - 10.0f * (1.5707964f * (func_206960() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[8] = func_1751B0(D_1F2A5B0[8] + 10.0f * (1.5707964f * (func_206960() / t)));
        }
        *q = D_1F2A5B0[8];
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        func_120670(s, 8, &a, &b);
    }
    if (mode == 1) {
        for (i = 9; i < 12; i++) {
            s = func_11ED60((u16)(i + 0x70F), 0);
            if (s == 0) {
                continue;
            }
            func_120610(s, 0, &a, &b);
            d = D_01F2A5A8;
            if (!(d <= 1.5f) && d < 13.5f) {
                p = &D_1F2A5B0[i];
                { f32 f = func_206960(); f = f / 15.0f; f = 9.424778f * f; f = 10.0f * f; { f32 g = f / 8.0f; b.f[1] = *p = func_1751B0(*p + g); } }
                t = 135.0f;
                a.f[0] = t * func_175440(10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f) - t * func_175440(0.0f);
                a.f[2] = 135.0f * func_1754F0(10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f) -
                         135.0f * func_1754F0(0.0f);
            } else if (!(d < 13.5f)) {
                t = 135.0f;
                a.f[0] = t * func_175440(9.424778f) - t * func_175440(0.0f);
                a.f[2] = 135.0f * func_1754F0(9.424778f) - 135.0f * func_1754F0(0.0f);
            }
            func_120670(s, 0, &a, &b);
        }
        s = func_11ED60(0x747, 0);
        func_120610(s, 0, &a, &b);
        d = D_01F2A5A8;
        if (!(d <= 1.5f) && d < 13.5f) {
            { f32 f = func_206960(); f = f / 15.0f; f = 9.424778f * f; f = 10.0f * f; { f32 g = f / 8.0f; b.f[2] = D_1F2A5B0[12] = func_1751B0(D_1F2A5B0[12] + g); } }
            { f32 c = 10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f; c = func_175440(c - 0.7853982f); c = -c; c = 135.0f * c; a.f[0] = c - 103.0f; }
            a.f[1] = 135.0f * func_1754F0(10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f - 0.7853982f) - 103.0f;
            func_120670(s, 0, &a, &b);
        } else if (!(d < 13.5f)) {
            b.f[2] = D_1F2A5B0[12] = func_1751B0(3.1415927f + 10.0f * (9.424778f * (func_206960() / 15.0f)) / 8.0f);
            { f32 c = func_175440(8.6393795f); c = -c; c = 135.0f * c; a.f[0] = c - 103.0f; }
            a.f[1] = 135.0f * func_1754F0(8.6393795f) - 103.0f;
            func_120670(s, 0, &a, &b);
        }
    }
}
