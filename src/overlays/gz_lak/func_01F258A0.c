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

#pragma opt_common_subs on

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
extern volatile u32 D_11377FC;
extern volatile s32 D_1101B88;
extern volatile s32 D_1101B8C;
extern volatile s32 D_1101B90;
extern volatile s32 D_1101B94;
extern volatile s32 D_1101B98;
extern volatile s32 D_1101B9C;
void func_25D940();
void func_21F810();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1F0D00(s32, f32);
s32 func_1BACC0();
s32 func_1F0F30();
void func_1B7250();
s32 func_1B7350();
void func_19A640();
void func_19AFA0();
void func_120EC0();
void func_19CED0();
void func_2219D0();
void func_1B5400();
extern s32 D_127AA80;
extern s32 D_3D33B8;
extern s32 D_01F27350;
extern s32 D_01F27320;
extern s32 D_3D2B20;

s32 func_01F258A0(void) {
    s32 temp_v1;
    s32 *b;
    f32 *p;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
#ifndef VERSION_2001
        p = (f32 *)PL;
        p[0x164 / 4] = p[0x168 / 4];
#endif
        b = &D_127AA80;
        func_25D940(&D_3D33B8, b);
        func_21F810(&D_01F27350, 0);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1F0D00(3, 0.0f);
        func_1F0D00(4, 4.5f);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27320) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0x28);
        }
        break;
    case 0x28:
        func_1B7250(&D_3D2B20, 0, 0);
        if (func_1B7350(1) != 0) {
            func_19A640(0x3CF0);
            func_19AFA0(0);
            ST(0x2B);
        }
        break;
    case 0x2B:
        ST(0xD);
        break;
    case 0xD:
        func_1F0D00(3, 0.0f);
        func_2219D0(0x103);
        func_2219D0(0x439);
        func_2219D0(0x10B);
        func_1D9AD0(0xF);
        func_1B5400(8);
        func_19AFA0(0x2B);
        D_1101B88 = 0xB;
        D_1101B8C = 0;
        D_1101B90 = 0;
        D_1101B94 = 0;
        D_1101B98 = 0;
        D_1101B9C = 0;
        return 1;
    }
    return 0;
}
