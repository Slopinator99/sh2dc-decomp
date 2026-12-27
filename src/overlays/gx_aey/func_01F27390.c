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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
typedef struct { s32 x0; u32 x4; } Obj;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B8x;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern s32 D_3D12F8, D_127AA80, D_01F2B0F0, D_01F2B0C0, D_375AD0, D_375B10;
void func_21F810();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
void func_1D9AD0();
void func_11FEC0();
void func_1B3C40();
s32 func_1BACC0();
void func_21D800(s32 *, s32, f64);
s32 func_1B5D30();
void func_1BD0F0();
void func_2219D0();
void func_19CED0();
void func_120EC0();
#define PO ((Obj *)D_3FF780)

s32 func_01F27390(void) {
    s32 temp_v1;
    s32 r;
    s32 t;
    f32 y;
    f32 y2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        func_25D940(&D_3D12F8, (s32 *)&D_127AA80);
        func_21F810(&D_01F2B0F0, 1);
        ST(0xA);
    case 0xA:
        if (func_1B58C0(2) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(2);
        } else {
            func_21F8F0(&D_01F2B0F0);
            ST(0xD);
        }
        break;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_21F810(&D_01F2B0F0, 0);
        func_1D9AD0(0);
        PO->x4 |= 0x8000;
        func_11FEC0(PL, 1);
        func_1B3C40();
        D_11377F0 |= 0x10000000;
        ST(0x16);
    case 0x16:
        func_1BACC0(&D_01F2B0C0);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0x12);
        }
        y = D_1144FB0;
        if (!(y <= D_1144FA8 - 60.0f)) {
            ST(9);
            asm { nop }
        }
        if (!(y < 298.0f) && y < 303.0f) {
            func_21D800(&D_375AD0, 0, 1.0);
        }
        y2 = D_1144FB0;
        if (!(y2 < 520.0f) && y2 < 530.0f) {
            func_21D800(&D_375B10, 0, 1.0);
        }
        break;
    case 9:
        r = func_1B5D30(V2001(0x1C, 0x19), 0x13);
        t = func_1BACC0(&D_01F2B0C0);
        if (t != 0 && r != 0) {
            ST(6);
        }
        break;
    case 0x12:
        func_1BD0F0(&D_01F2B0C0);
        if (func_1B5D30(V2001(0x1C, 0x19), 0x13) != 0) {
            ST(6);
        }
        break;
    case 6:
        func_2219D0(0x103);
        func_2219D0(0x418);
        func_2219D0(0x41F);
        func_1D9AD0(0xF);
        PO->x4 &= ~0x8000;
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        D_11377B8 |= 0x8000;
        D_11377F0 &= ~0x10000000;
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
