/* CFLAGS: -O2,p */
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
int func_00198A60(int sd_no, float volume, int stereo);
int func_001C6B10();
void func_001D2FE0();
void func_001F0D00(int type, float time);
int func_001F0F30();
extern int D_011800E0;
extern unsigned int D_011800F0[2];
extern int D_011800F8;
extern int D_01180120;
s32 func_001D6A70();
M2C_UNK func_001D6DB0();
extern s32 D_01180100;
extern s32 D_01180108;
extern s32 D_01180110;
extern s32 D_01180118;
extern s32 D_01180128;
extern s32 D_01180130;
extern s32 D_01180138;
extern s32 D_01180140;
extern s32 D_01180148;
extern s32 D_01180160;
extern s32 D_01180168;
extern s32 D_01180170;
typedef struct {
    s32 f0;
    s8 flag;
    s8 pad[3];
} ChizuMark;
extern s32 D_003691A0[];
extern ChizuMark *D_00369210[];

s32 func_001D66C0(void) {
    s32 i;

    switch (D_011800F8) {
    case 0:

#ifndef VERSION_2001
        D_01180160 = 0;
#endif
        D_01180118 = 0;
        *D_011800F0 = 0;
        D_01180130 = 0;
        D_01180128 = 0;
        D_01180170 = 0;
        D_01180168 = 0;
        D_01180110 = 0;
        D_01180108 = 0;
        D_01180100 = 0;
        D_01180148 = 0;
        D_01180140 = 0;
        D_01180138 = 0;
        for (i = 0; i < D_003691A0[D_01180120]; i++) {
            D_00369210[D_01180120][i].flag = 0;
        }
        func_001D2FE0(D_011800E0);
        func_001F0D00(1, 0.0f);
        D_011800F8 = 1;
        break;
    case 1:
        if (func_001F0F30() == 0) {
            return 0;
        }
        D_011800F8 = 2;
        break;
    case 2:
        if (func_001C6B10(1, -1) < 0) {
            return 0;
        }
        if (func_001F0F30() == 0) {
            return 0;
        }
        func_00198A60(0x2B17, 1.0f, 0);
        func_001F0D00(4, 0.0f);
        D_011800F8 = 3;
        break;
    case 3:
        func_001D6DB0();
        if (func_001F0F30() == 0) {
            return 0;
        }
        D_011800F8 = 4;
        break;
    case 4:
        if (func_001D6A70() == 0) {
            func_001F0D00(1, 0.0f);
            D_011800F8 = 5;
        }
        func_001D6DB0();
        break;
    case 5:
        func_001D6DB0();
        if (func_001F0F30() == 0) {
            return 0;
        }
        if (D_01180120 == 0) {
            D_011800E0 = 3;
            D_01180120 = 5;
            D_011800F8 = 1;
            D_01180118 = 0;
            *D_011800F0 = 0;
            D_01180130 = 0;
            D_01180128 = 0;
            D_01180170 = 0;
            D_01180168 = 0;
            D_01180110 = 0;
            D_01180108 = 0;
            D_01180100 = 0;
            D_01180148 = 0;
            D_01180140 = 0;
            D_01180138 = 0;
            for (i = 0; i < D_003691A0[D_01180120]; i++) {
                D_00369210[D_01180120][i].flag = 0;
            }
            func_001D2FE0(D_011800E0);
            break;
        }
        func_001F0D00(4, 0.0f);
        D_011800F8 = 0;
        return 1;
    }
    return 0;
}
