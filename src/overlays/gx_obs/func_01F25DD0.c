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

typedef struct { __int128 v; } Q16;
extern volatile s32 D_1144FA0;
extern volatile f32 D_10F6C10;
extern f32 D_01F26900, D_01F26908;
extern f32 D_1137700;
extern volatile s32 D_01F26980;
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u8 D_127AA80[];
extern s32 D_3D34E0, D_3D34E8, D_01F268B0, D_11C1E80, D_01F268E0, D_01F268F0, D_01F26880, D_3D2B18;
void func_215830(s32);
void func_25D940(s32 *, u8 *);
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
s32 func_221570();
void func_1D9AD0();
void func_11FEC0();
void func_120E60();
void func_120F20();
void func_120EC0();
s32 func_1D8F40();
void func_26EB60();
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_19C250();
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);
void func_287220(s32, s32, s32, s32);
s32 func_287330(void);
f32 func_206960(void);
void func_1BD8F0();
s32 func_26EBD0(f64);
s32 func_1D1100(s32, u64);
s32 func_1BACC0();
void func_1F0D00(s32, f32);
s32 func_1F0F30();
void func_1B7250();
s32 func_1B7350();
void func_1B7410();
void func_19CED0();
void func_1B5400();
void func_19AFA0();

s32 func_01F25DD0(void) {
    s32 st;
    s32 r;
    Q16 q;
    Q16 *p;

    D_1144FA0 = 0x5D;
    st = D_1137720;
    switch (st) {
    case 0:
        func_215830(0xC);
        func_1C6B10(0, -1);
        func_215830(0xD);
        { u8 *b = D_127AA80; func_25D940(&D_3D34E0, b); }
        func_21F810(&D_01F268B0, 0);
        D_01F26980 = func_2215F0(&D_3D34E8, 0x200);
        func_1C6B10(0, -1);
        D_01F26980 = func_221570(PL, D_01F26980);
        func_11FEC0(PL, 1);
        func_120E60();
        *(__int128 *)(p = &q) = 0;
        func_11FEC0(func_1D8F40(0x105, 0, p, p, 0), 1);
        func_120F20();
        func_1D9AD0(0);
        func_1A4BE0(&D_01F268E0, 0, &D_01F268F0, 0, D_01F26900, 1);
        D_10F6C10 = 0.91f * (1.14702f * D_01F26908);
        func_19C250();
        func_1A5020(0, 0, 0, 0, 0, 0, 0, 0);
        func_26EB60(&D_11C1E80);
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEA66, 0xEA63), 0, 0, 0);
        D_1137700 = 0.0f;
        ST(0xA);
        asm { nop }
    case 0xA:
        D_1137700 += func_206960();
        if (!(D_1137700 <= 0.0f) && (func_287330() & 0xF0) == 0x40) {
            func_287220(0x3F7, 0, 0, 0);
        }
        func_1BD8F0();
        r = func_26EBD0(16.5f * func_206960());
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            func_287220(0x3F4, 0, 0, 0);
            { f32 z; asm { mtc1 zero, z } func_1F0D00(1, z); }
            ST(4);
            break;
        }
        if (r != 0) {
            ST(0x17);
        }
        break;
    case 0x17:
        func_215830(0xD);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26880) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } func_1F0D00(1, z); }
        ST(4);
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0x28);
        }
        break;
    case 0x28:
        func_1B7250(&D_3D2B18, 0, 0);
        if (func_1B7350(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        func_1B7410();
        ST(0xD);
        break;
    case 0xD:
        { f32 z; asm { mtc1 zero, z } func_1F0D00(3, z); }
        D_01F26980 = func_221570(PL, D_01F26980);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_1B5400(2);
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
