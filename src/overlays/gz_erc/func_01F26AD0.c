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
#include "version.h"
#define NULL ((void *)0)

s32 func_1BDA30();
void func_183A40();
s8 *func_241150();
void func_1A61B0();
void func_2BDE38();
void func_183AE0();
extern s8 D_01F27C00[], D_01F27C10[], D_01F27C20[], D_01F27C30[], D_01F27C40[], D_01F27C50[];
extern s8 D_01F27C60[], D_01F27C70[], D_01F27C80[], D_01F27C90[];
extern s8 D_01F27CA0[], D_01F27CB0[], D_01F27CC0[], D_01F27CD0[];
extern s8 D_2D6C30[], D_2D6C40[], D_2D6C50[], D_2D6C60[];

void func_01F26AD0(void) {
    s8 *o;
    f32 v[4];
    f32 x;

    if (func_1BDA30() == 0x58) {
        x = *(volatile f32 *)0x01144FB0;
#if VERSION_PAL
        if (x <= 2048.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        }
#else
        if (!(x < 30.0f) && x <= 430.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        } else if (!(x < 432.0f) && x <= 1084.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        } else if (!(x < 1133.0f) && x <= 1645.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        } else if (!(x < 1707.0f) && x <= 2048.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        }
#endif
    }
    if (!((*(volatile u32 *)0x011377EC >> 30) & 1)) {
        o = func_241150();
        func_1A61B0(v);
        if (v[1] <= -16000.0f) {
            o[7] = 1;
            func_2BDE38(D_2D6C60, D_01F27CA0);
            func_2BDE38(D_2D6C50, D_01F27CB0);
            func_2BDE38(D_2D6C40, D_01F27CC0);
            func_2BDE38(D_2D6C30, D_01F27CD0);
        } else {
            o[7] = 0;
            func_2BDE38(D_2D6C60, D_01F27C60);
            func_2BDE38(D_2D6C50, D_01F27C70);
            func_2BDE38(D_2D6C40, D_01F27C80);
            func_2BDE38(D_2D6C30, D_01F27C90);
            func_183AE0(D_01F27C30, D_01F27C20, 0);
            func_183AE0(D_01F27C30, D_01F27C20, 1);
            func_183AE0(D_01F27C40, D_01F27C50, 2);
        }
    }
}
