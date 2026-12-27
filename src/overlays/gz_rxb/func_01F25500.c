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
s32 func_2215F0();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_2219D0();
void func_120EC0();
void func_221320();
void func_1D9D50();
void func_19CED0();
void func_1B7760();
extern s32 D_127AA80;
extern s32 D_3D1818;
extern s32 D_01F27DC0;
extern s32 D_3D11B8;
extern s32 D_3D3250;
extern s32 D_3D3258;
extern s32 D_01F27D90;
extern f32 D_01F27E10;
extern f32 D_01F27E14;
extern f32 D_01F27E18;
extern f32 D_01F27E1C;
extern s32 D_01F27E20;
extern s32 D_01F27E30;
extern s32 D_01F27E40;
extern s32 D_01F27E50;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1818, b);
        func_21F810(&D_01F27DC0, 0);
        *(s32 *)0x01F28180 = func_2215F0(&D_3D11B8, 0x400);
        *(s32 *)0x01F28188 = func_2215F0(&D_3D3250, 0x400);
        *(s32 *)0x01F28190 = func_2215F0(&D_3D3258, 0x200);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27D90) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x425);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_221320(0x209, &D_3D11B8, *(s32 *)0x01F28180, 0);
        PP[8] = D_01F27E10;
        PP[9] = D_01F27E14;
        PP[10] = D_01F27E18;
        PP[13] = D_01F27E1C;
        func_1D9D50(0x209, 0xF, 0, &D_01F27E20, &D_01F27E30, 6);
        func_1D9D50(0x209, 0x10, 1, &D_01F27E40, &D_01F27E50, 6);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_1B7760(V2001(0x15, 0x12));
        return 1;
    }
    return 0;
}
