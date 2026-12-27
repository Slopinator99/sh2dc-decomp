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
typedef union { f32 f; s32 i; } FI;
typedef struct { f32 x, y, z, w; } V4;
extern u32 D_1137800, D_11377D4, D_11377B0;
extern FI D_01F29A18, D_01F29A00, D_01F29A08, D_01F29A10, D_01F29A68, D_01F29A60;
extern FI D_01F29A70, D_01F29A74, D_01F29A78;
extern s32 D_1F29A70;
extern s32 D_01F29940, D_01F29930, D_375D80, D_375950, D_375A30, D_375A80;
f32 func_206960(void);
f32 func_1757A0(void);
s32 func_175770(void);
void func_198B10(s32, s32 *, s32, f32);
void func_198A60(s32, s32, f32);
void func_198FA0(s32, f32, s32, s32);
void func_1A4710(s32);
void func_21D800(s32 *, s32, f32);
void func_19A640(s32);
s32 func_11ED60(s32, s32);
void func_120610(s32, s32, V4 *, V4 *);
void func_120670(s32, s32, V4 *, V4 *);
void func_17C200(s32, s32 *);

#define B(f, n) (((f) >> (n)) & 1)

void func_01F27940(void) {
    s32 o;
    f32 k;
    V4 pos;
    V4 rot;

    if (!B(D_1137800, 13)) {
        if (B(D_11377D4, 26)) {
            if (D_01F29A18.f == 0.0f) {
                func_198B10(0x4656, &D_01F29940, 0, 1.0f);
                func_1A4710(3);
            }
            D_01F29A18.f = D_01F29A18.f + func_206960();
            if (!(D_01F29A18.f <= 0.5f)) {
                func_1A4710(0);
            }
            if (!(D_01F29A18.f <= 2.0f)) {
                if (D_01F29A00.f == 0.0f) {
                    func_198B10(0x4655, &D_01F29930, 0, 1.0f);
                }
                {
                    f32 v = 800.0f * func_206960();
                    f32 m;
                    v = D_01F29A08.f + v;
                    m = 1000.0f;
                    asm { min.s m, m, v }
                    D_01F29A08.f = m;
                }
                D_01F29A00.f = D_01F29A00.f + D_01F29A08.f * func_206960();
                if (!(D_01F29A00.f <= 292.5f)) {
                    D_11377D4 |= 0x8000000;
                }
                if (!(D_01F29A00.f <= 450.0f)) {
                    D_01F29A00.i = 0x43E10000;
                } else {
                    func_21D800(&D_375D80, 0, 0.5f);
                }
            }
        } else if (B(D_11377D4, 24)) {
            if (D_01F29A00.f == 450.0f) {
                func_198B10(0x4653, &D_01F29930, 0, 1.0f);
            }
            {
                f32 v = 800.0f * func_206960();
                f32 m;
                v = D_01F29A08.f + v;
                m = 1000.0f;
                asm { min.s m, m, v }
                D_01F29A08.f = m;
            }
            if (D_01F29A00.f == 450.0f && !B(D_11377D4, 26)) {
                func_198A60(0x4654, 0, 0.0f);
            }
            func_198FA0(0x4654, 0.8f * (D_01F29A68.f / (500.0f * func_206960())), 0, 0);
            D_01F29A00.f = D_01F29A00.f - D_01F29A08.f * func_206960();
            if (D_01F29A00.f < 0.0f) {
                D_01F29A00.i = 0;
                D_01F29A10.f = D_01F29A10.f + func_206960();
                if (!(D_01F29A10.f <= 2.0f)) {
                    D_11377D4 |= 0x2000000;
                }
            } else {
                s32 *p = &D_375D80;
                func_21D800(p, 0, 0.5f);
            }
        } else {
            D_01F29A00.i = 0x43E10000;
        }
    }
    o = func_11ED60(0x530, 0);
    k = 1.8f * D_01F29A68.f / (500.0f * func_206960());
    func_120610(o, 0, &pos, &rot);
    pos.z = pos.z - D_01F29A00.f;
    if (D_01F29A00.f != 450.0f) {
        pos.x = pos.x + k * (func_1757A0() - 0.5f);
        pos.y = pos.y + k * (func_1757A0() - 0.5f);
        pos.z = pos.z + k * (func_1757A0() - 0.5f);
    }
    func_120670(o, 0, &pos, &rot);
    func_120610(o, 1, &pos, &rot);
    pos.z = pos.z + D_01F29A00.f;
    if (D_01F29A00.f != 450.0f) {
        pos.x = pos.x + k * (func_1757A0() - 0.5f);
        pos.y = pos.y + k * (func_1757A0() - 0.5f);
        pos.z = pos.z + k * (func_1757A0() - 0.5f);
    }
    func_120670(o, 1, &pos, &rot);
    if (B(D_11377D4, 26)) {
        D_01F29A74.i = 0xC7322000;
    } else if (B(D_11377D4, 25)) {
        if (D_01F29A74.f < -45600.0f) {
            D_01F29A74.i = 0xC7322000;
            D_11377D4 |= 0x4000000;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            if (B(D_11377B0, 28)) {
                D_11377B0 |= 0x20000000;
            }
#endif
            { s32 *p = &D_375950; func_21D800(p, 0, 1.0f); }
            func_19A640(0x4654);
        } else if (!(D_01F29A68.f < 500.0f * func_206960() / 3.0f)) {
            s32 r = func_175770() % 2;
            if (D_01F29A60.f == 0.0f) {
                func_21D800(&D_375A30, 0, 0.2f + 0.3f * (D_01F29A68.f / (500.0f * func_206960())));
            } else if (r == 0) {
                f32 q = D_01F29A68.f / (500.0f * func_206960());
                func_21D800(&D_375A30, 0, q * (0.4f + 0.2f * func_1757A0()));
            } else {
                f32 q = D_01F29A68.f / (500.0f * func_206960());
                func_21D800(&D_375A80, 0, q * (0.4f + 0.2f * func_1757A0()));
            }
            func_1A4710(1);
        }
        if (D_01F29A68.f == 500.0f * func_206960()) {
            f32 w = func_175770() % 600;
            D_01F29A74.f = D_01F29A74.f - (D_01F29A68.f + w * func_206960());
        } else {
            f32 w = func_175770() % 300;
            D_01F29A74.f = D_01F29A74.f - (D_01F29A68.f + w * func_206960());
        }
        D_01F29A70.f = func_175770() % 6 - 3;
        D_01F29A78.f = func_175770() % 6 - 3;
        if (!(D_01F29A74.f <= -45600.0f - D_01F29A60.f)) {
            D_01F29A68.f = D_01F29A68.f + 6.0f * func_206960();
        } else {
            D_01F29A68.f = D_01F29A68.f - 6.0f * func_206960();
        }
        if (!(D_01F29A68.f <= 500.0f * func_206960())) {
            D_01F29A68.f = 500.0f * func_206960();
            if (D_01F29A60.f == 0.0f) {
                D_01F29A60.f = D_01F29A74.f;
            }
        }
        if (D_01F29A68.f < 0.0f * func_206960()) {
            D_01F29A68.f = 0.0f * func_206960();
        }
    }
    func_17C200(0xB0043, &D_1F29A70);
    func_17C200(0xB0044, &D_1F29A70);
    func_17C200(0xB0045, &D_1F29A70);
}
