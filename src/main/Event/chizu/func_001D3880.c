/* CFLAGS: -O2,p */
#include "version.h"
/* ChizuControl (src/Event/chizu.c, beta debug symbols, align) */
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
s32 func_001D10A0();
s32 func_001D1100(s32, u64);
s32 func_001D4230();
f32 func_00206960();
extern s32 D_011800E0;
extern s32 D_011800E8;
extern s32 D_01180160;
extern f32 D_01180168;
extern f32 D_01180170;
extern u8 D_0123626C;

void func_001D3880(void) {
    f32 var_f20;
    f32 var_f21;
    s32 temp_v1;
    s32 temp_v1_2;

    if (D_01180160 == 0) {
        if (func_001D1100(0, 0x100000ULL << 32) != 0) {
            D_01180160 = 1;
        } else if (func_001D1100(0, 0x04400400) != 0) {
            D_011800E8 = func_001D4230(D_011800E0, 0);
        } else if (func_001D1100(0, 0x08800800) != 0) {
            D_011800E8 = func_001D4230(D_011800E0, 1);
        } else if (func_001D1100(0, 0x01100100) != 0) {
            D_011800E8 = func_001D4230(D_011800E0, 2);
        } else if (func_001D1100(0, 0x02200200) != 0) {
            D_011800E8 = func_001D4230(D_011800E0, 3);
        }
#ifndef VERSION_2001
        if ((D_0123626C == 1) && (D_011800E8 == 1)) {
            D_011800E8 = 3;
        }
#endif
    } else if (func_001D1100(0, 0x100000ULL << 32) != 0) {
        if (D_01180160 == 3) {
            D_01180160 = 1;
        } else {
            D_01180160 = 3;
        }
    } else {
        temp_v1 = func_001D10A0(0, 0x50) & 0xFF;
        if (temp_v1 >= 0x9B) {
            var_f20 = (temp_v1 - 0x9B) / 100.0f;
        } else if (temp_v1 < 0x65) {
            var_f20 = (temp_v1 - 0x64) / 100.0f;
        } else {
            var_f20 = 0.0f;
        }
        temp_v1_2 = func_001D10A0(0, 0xA0) & 0xFF;
        if (temp_v1_2 >= 0x9B) {
            var_f21 = (temp_v1_2 - 0x9B) / 100.0f;
        } else if (temp_v1_2 < 0x65) {
            var_f21 = (temp_v1_2 - 0x64) / 100.0f;
        } else {
            var_f21 = 0.0f;
        }
        if ((var_f20 != 0.0f) || (var_f21 != 0.0f)) {
            D_01180170 += 307.2f * var_f20 * func_00206960();
            D_01180168 += 384.0f * var_f21 * func_00206960();
        } else {
            if (func_001D10A0(0, 0x01100100) != 0) {
                D_01180170 += 307.2f * func_00206960();
            } else if (func_001D10A0(0, 0x02200200) != 0) {
                D_01180170 -= 307.2f * func_00206960();
            }
            if (func_001D10A0(0, 0x04400400) != 0) {
                D_01180168 -= 384.0f * func_00206960();
            } else if (func_001D10A0(0, 0x08800800) != 0) {
                D_01180168 += 384.0f * func_00206960();
            }
        }
        if (!(D_01180170 <= 256.0f)) {
            D_01180170 = 256.0f;
        }
        if (D_01180170 < -256.0f) {
            D_01180170 = -256.0f;
        }
        if (!(D_01180168 <= 256.0f)) {
            D_01180168 = 256.0f;
        }
        if (D_01180168 < -256.0f) {
            D_01180168 = -256.0f;
        }
    }
    if ((func_001D1100(0, 0x200000ULL << 32) != 0) || (func_001D1100(0, 0x80000ULL << 32) != 0)) {
        D_011800E8 = -1;
    }
}
