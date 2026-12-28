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

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_21F810();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1F0D00(s32, f32);
s32 func_1BACC0();
void func_2219D0();
extern s32 D_127AA80;
extern s32 D_3D34B0;
extern s32 D_01F2E5D0;
extern s32 D_01F2E5A0;

s32 func_01F28690(void) {
    s32 temp_v1;
    s32 *b;
    f32 *p;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
#ifndef VERSION_2001
#if defined(VERSION_PAL) || defined(VERSION_KR)
        *(volatile u32 *)0x011377FC |= 0x20000;
#endif
        p = *(f32 * volatile *)0x003FF780;
        p[0x164 / 4] = p[0x168 / 4];
#endif
        b = &D_127AA80;
        func_25D940(&D_3D34B0, b);
        func_21F810(&D_01F2E5D0, 0);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1F0D00(3, 0.0f);
        func_1F0D00(4, 3.5f);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F2E5A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x10A);
        func_2219D0(0x433);
        func_1D9AD0(0xF);
        return 1;
    }
    return 0;
}
