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
#pragma opt_common_subs off

typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 n; s32 pad[3]; } SL;
typedef struct { u8 pad[0x20]; f32 x, y, z; u8 pad2[8]; f32 rot; u8 pad3[0x130]; f32 max; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11377CC;
extern f32 D_01F27C00;
extern f32 D_01F27C18;
extern u8 D_01F27C20;
extern V4 D_01F27BC0;
extern V4 D_01F27BD0;
extern s32 D_01F27BB0;
s32 func_1B8E10(void);
void func_1ADB10(s32);
void func_1ADBD0(s32, s32);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
f32 func_206960(void);
f32 func_1757A0(void);
f32 func_175440(f32);
f32 func_1754F0(f32);
f32 func_1751B0(f32);
int func_198B10(int sd_no, float volume, V4 *pos, int status);
f32 func_1257F0(void);
void func_125830(s32, f32, V4 *);
void func_153510(V4 *, s32 *);

/* CSE off. The two inline-asm mtc1 give the original's register choice for PI and the 1.0f bound (a C constant
   there takes the other register of the pair). */
void func_01F26E10(void) {
    V4 pos;
    SL st;
    u32 f;

    st.n = 0;
    switch (func_1B8E10()) {
    case 0x54:
        func_1ADB10(0xD2);
        f = D_11377CC;
        if ((f >> 8) & 1) {
            if ((f >> 16) & 1) {
                func_1B7130(&st, 0xD3, 0);
                func_1ADBD0(0xD2, 8);
            } else {
                func_1B7130(&st, 0xD3, 1);
                func_1ADBD0(0xD2, 9);
            }
        } else {
            func_1B7130(&st, 0xD3, -1);
            func_1ADBD0(0xD2, 8);
            func_1ADBD0(0xD2, 9);
        }
        break;
    case 0x55:
        if (!(D_11377CC & 1)) {
            D_01F27C00 -= func_206960();
            if (D_01F27C00 < 0.0f) {
                f32 a;
                f32 t;
                Pl *p;
                a = 3.1415927f * (2.0f * func_1757A0());
                t = 1000.0f * func_175440(a);
                p = PLP;
                pos.x = p->x + t;
                pos.y = p->y - 500.0f;
                t = 1000.0f * func_1754F0(a);
                p = PLP;
                pos.z = p->z + t;
                func_198B10(0x9CB3, 0.8f, &pos, 6);
                D_01F27C00 = 3.2f + 0.6f * func_1757A0();
            }
        }
        break;
    }
    func_1B71B0(&st);
    if (D_01F27C20 == 3 && D_01F27C18 < 1.4f) {
        { f32 r = PLP->rot; f32 k; s32 i = 0x40490FDB; asm { mtc1 i, k } D_01F27BC0.x = func_175440(func_1751B0(k + r)); }
        D_01F27BC0.z = func_1754F0(func_1751B0(3.1415927f + PLP->rot));
        {
        f32 d = D_01F27C18;
        f32 one;
        s32 i = 0x3F800000;
        asm { mtc1 i, one }
        if (!(d <= one) && D_01F27C18 <= 1.0f + func_206960()) {
            f32 k = 6.0f * (PLP->max / 10.0f);
            if (k < func_1257F0()) {
                func_125830(V2001(0x34, 0x2E), k, &D_01F27BC0);
            } else {
                func_125830(V2001(0x34, 0x2E), func_1257F0(), &D_01F27BC0);
            }
        }
        }
        {
            Pl *p = PLP;
            D_01F27BD0.x = p->x;
            D_01F27BD0.z = p->z;
        }
        if (!(D_01F27C18 <= 0.5f)) {
            func_153510(&D_01F27BD0, &D_01F27BB0);
        }
        D_01F27C18 += func_206960();
    }
}
