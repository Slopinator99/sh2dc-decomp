/* CFLAGS: -O2,p */
/* ChizuMain (src/Event/chizu.c, beta debug symbols, fill) */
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
void func_0017E180();
int func_00198A60(int sd_no, float volume, int stereo);
void func_001BE010();
void func_001C4030();
int func_001C42C0();
int func_001C6B10();
int func_001D2360();
int func_001D2D90();
void func_001D2FE0();
void func_001D30C0();
void func_001D3880();
void func_001F0D00(int type, float time);
int func_001F0F30();
void func_0026FBD0();
extern int D_01101B88;
extern int D_01101B8C;
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;
extern u32 D_011377B0;
extern int D_011800E0;
extern unsigned int D_011800F0[2];
extern char D_011D1E80[];
extern unsigned char D_0123626A;
extern unsigned char D_0123626C;
M2C_UNK func_001D4C80();
extern s32 D_011800D8;
extern s32 D_011800E8;
extern s32 D_01180138;
extern s32 D_01180140;
extern s32 D_01180148;
extern s32 D_01180150;
extern s32 D_01180158;
extern s32 D_01180160;
extern f32 D_01180168;
extern f32 D_01180170;

#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void func_001D1C50(void) {
    s32 temp_s0;
    s32 temp_s0_2;

for (;;) {
    switch (D_01101B8C) {
    case 0:
    default:
        D_011800D8 = 1;
        func_0026FBD0();
        D_01101B8C = 2;
        continue;
    case 1:
        D_011800D8 = 0;
        D_01101B8C = 2;
        continue;
    case 2:
        D_01180150 = 0;
        if (D_0123626A == 0) {
            D_01180150 = 1;
        }
        *D_011800F0 = 0;
        D_011800E0 = 0;
        D_011800E8 = func_001D2360();
        D_01180160 = 0;
        D_01180158 = 0;
        D_01180148 = 0;
        D_01180140 = 0;
        D_01180138 = 0;
        if (func_001D2D90(D_011800E8) != 0) {
            func_001D2FE0(D_011800E8);
        } else {
            D_011800E8 = 0;
            if ((D_011377B0 >> 0x18) & 1) {
                if (D_0123626C == 1) {
                    func_001D2FE0(3);
                } else {
                    func_001D2FE0(1);
                }
            }
        }
        func_001F0D00(1, 0.0f);
        D_01101B8C = 3;
        continue;
    case 3:
        if (func_001F0F30() != 0) {
            if (D_011800E8 == 0) {
                func_001F0D00(5, 0.0f);
                func_001C4030(D_011D1E80, 3);
#ifndef VERSION_2001
                D_01180150 = 0;
#endif
                D_01101B8C = 4;
            } else {
                D_01101B8C = 5;
            }
            continue;
        }
        break;
    case 4:
        func_0017E180();
        if (func_001C42C0() == -2) {
            func_001BE010();
            func_001F0D00(3, 0.0f);
            if (D_011800E8 == 0) {
                if (!((D_011377B0 >> 0x18) & 1)) {
                    D_01101B8C = 0xA;
                } else {
                    if (D_0123626C == 1) {
                        D_011800E8 = 3;
                    } else {
                        D_011800E8 = 1;
                    }
                    D_01101B8C = 5;
                }
            } else {
                D_01101B8C = 5;
            }
            continue;
        }
        break;
    case 5:
        if ((func_001C6B10(1, -1) >= 0) && (func_001F0F30() != 0)) {
            D_011800E0 = D_011800E8;
            D_011800E8 = 0;
            func_00198A60(0x2B17, 1.0f, 0);
            func_001F0D00(4, 0.0f);
            temp_s0 = D_011800E0;
            if (temp_s0 == func_001D2360()) {
                func_001D4C80(&D_01180170, &D_01180168);
                D_01180170 *= 2.0f;
                D_01180168 *= 2.0f;
            } else {
                D_01180170 = 0.0f;
                D_01180168 = 0.0f;
            }
            D_01180160 = 1;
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
            if (D_01180150 != 0) {
                temp_s0_2 = D_011800E0;
                if ((temp_s0_2 == 1) && (temp_s0_2 != func_001D2360())) {
                    D_01180150 = 0;
                    D_01101B8C = 6;
                } else {
                    *D_011800F0 = 0x3F800000;
                    D_01101B8C = 7;
                    D_01180150 = 0;
                }
            } else {
                D_01101B8C = 6;
            }
            continue;
        }
        break;
    case 6:
        if (D_01180160 == 1) {
            D_01180158 += 1;
            if (D_01180158 == 3) {
                D_01180160 = 3;
            }
        } else {
            D_01180158 -= 1;
            if (D_01180158 == 0) {
                D_01180158 = 0;
                D_01180160 = 0;
                D_01101B8C = 7;
            }
        }
        func_001D30C0();
        break;
    case 7:
        func_001D30C0();
        if (func_001F0F30() != 0) {
            D_01101B8C = 8;
            break;
        }
        break;
    case 8:
        func_001D30C0();
        func_001D3880();
        if (D_011800E8 != 0) {
            func_001F0D00(1, 0.0f);
            D_01101B8C = 9;
        }
        return;
    case 9:
        if (D_011800E8 == -1) {
            D_01101B8C = 0xA;
        } else {
            func_001D2FE0(D_011800E8);
            D_01101B8C = 5;
        }
        return;
    case 10:
        if (func_001F0F30() != 0) {
            if (D_011800D8 != 0) {
                D_01101B88 = 4;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            } else {
                D_01101B88 = 6;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
            func_001F0D00(4, 0.0f);
        }
        break;
    }
    return;
    }
}
