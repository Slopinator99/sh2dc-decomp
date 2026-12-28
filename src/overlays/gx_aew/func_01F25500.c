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

#define PL (D_3FF780)
#define ST(n) D_1137720 = (n); D_1137718 = 0
void func_21D800(void *, s32, f64);
void func_11FF20();
void func_2794A0();
void func_25D940();
void func_21F810();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
s32 func_1C6B10();
void func_1D9AD0();
void func_1D16A0();
void func_11FEC0();
s32 func_1BACC0();
void func_2219D0();
void func_1D8F40();
void func_19CED0();
void func_01F25910();
extern s32 D_375C70;
extern s32 D_127AA80;
extern s32 D_3D1548;
extern s32 D_01F25F90;
extern s32 D_01F25F60;
extern s32 D_01F25FE0;
extern s32 D_01F25FF0;

extern volatile s32 D_3FF780;
extern volatile s32 D_1137720;
extern volatile s32 D_1137718;
extern volatile f32 D_1144FB0;
extern volatile u8 D_1236255;
extern volatile u32 D_113787C;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B8;
s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;
    f32 f;
    f64 d;

    f = D_1144FB0;
    if (!(f <= 405.5f) && f <= 406.7f) {
        d = 1.0;
        func_21D800(&D_375C70, 0, d);
    }
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        if (D_1236255 == 0) {
            D_113787C |= V2001(0x800000, 4);
        }
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        b = &D_127AA80;
        func_25D940(&D_3D1548, b);
        func_21F810(&D_01F25F90, 1);
        D_11377F0 |= 0x10000000;
        ST(0xA);
    case 0xA:
        if (func_1B58C0(3) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(2);
        } else {
            func_21F8F0(&D_01F25F90);
            ST(0xD);
        }
        break;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_21F810(&D_01F25F90, 0);
        func_1D9AD0(0);
        func_1D16A0(0, 0x732, 0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F25F60) != 0) {
            ST(6);
        }
        break;
    case 6:
        func_2219D0(0x103);
        func_2219D0(0x104);
        func_2219D0(0x402);
        func_1D8F40(0x732, 0, &D_01F25FE0, &D_01F25FF0, 0);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_19CED0(1);
        D_11377B8 |= 8;
        if ((D_11377B8 >> 2) & 1) {
            func_01F25910();
        }
        ST(0xD);
#ifdef VERSION_2001
        asm { nop }
#endif
    case 0xD:
        D_11377F0 &= ~0x10000000;
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
