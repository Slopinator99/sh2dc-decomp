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

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_21F810();
s32 func_25D8D0();
void func_1EA410();
void func_1C6B10();
s32 func_221320();
void func_11FEC0();
void func_1D9AD0();
void func_1F0D00(s32, f32);
void func_287220();
s32 func_287330();
s32 func_1BACC0();
s32 func_11ED60();
void func_11E120();
void func_2219D0();
void func_120EC0();
void func_19CED0();
void func_1D9D50();
extern u8 D_127AA80[];
extern s32 D_3D1320;
extern s32 D_3D1338;
extern s32 D_3D1340;
extern s32 D_01F26A10;
extern s32 D_01F26B80;
extern s32 D_01F269E0;
extern s32 D_3D11E8;
extern s32 D_3D1200;
extern s32 D_01F26A60;
extern s32 D_01F26A70;
extern s32 D_01F26A80;
extern s32 D_01F26A90;

s32 func_01F25860(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;
    s32 m;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        func_25D940(&D_3D1320, b);
        func_21F810(&D_01F26A10, 0);
        n = func_25D8D0(&D_3D1320);
        *(u8 **)0x01F26C08 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        n = func_25D8D0(&D_3D1338);
#ifdef VERSION_2001
        *(u8 **)0x01F26C00 = (b = *(u8 **)0x01F26C08) + (((n + 0x7FF) & ~0x7FF) << 4);
        func_25D940(&D_3D1338, b);
#else
        *(u8 **)0x01F26C00 = *(u8 **)0x01F26C08 + (((n + 0x7FF) & ~0x7FF) << 4);
        n = func_25D8D0(&D_3D1338);
        m = (n + 0x7FF) & ~0x7FF;
        func_1EA410(&D_01F26B80, *(s32 *)0x01F26C08, *(s32 *)0x01F26C00, m);
        b = *(u8 **)0x01F26C08;
        func_25D940(&D_3D1338, b);
#endif
        b = *(u8 **)0x01F26C00;
        func_25D940(&D_3D1340, b);
        func_1C6B10(0, -1);
        *(s32 *)0x01F26C08 = func_221320(0x208, &D_3D1338, *(s32 *)0x01F26C08, 0);
        *(s32 *)0x01F26C00 = func_221320(0x200, &D_3D1340, *(s32 *)0x01F26C00, 0);
        func_11FEC0(PL, 1);
        func_1D9AD0(2);
        *(volatile u32 *)0x011377F0 |= 0x20000;
        func_1F0D00(3, 0.0f);
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEA68, 0xEA65), 0, 0, 0);
        ST(0x10);
        break;
    case 0x10:
        if ((func_287330() & 0xF0) == 0x40 || (func_287330() & 0xF0) == 0x50) {
            func_1F0D00(4, 1.0f);
            ST(0x16);
        }
        break;
    case 0x16:
        r = func_1BACC0(&D_01F269E0);
        func_11E120(func_11ED60(0x208, 0), 1);
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x102);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_221320(0x208, &D_3D11E8, *(s32 *)0x01F26C08, 1);
        func_1D9D50(0x208, 8, 0, &D_01F26A60, &D_01F26A70, 6);
        func_221320(0x200, &D_3D1200, *(s32 *)0x01F26C00, 1);
        func_1D9D50(0x200, 9, 0, &D_01F26A80, &D_01F26A90, 0xD);
        return 1;
    }
    return 0;
}
