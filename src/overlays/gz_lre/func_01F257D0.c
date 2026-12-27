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
typedef struct { __int128 v; } Q16;
void func_1B3C40();
void func_25D940();
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1F0D00(s32, f32);
void func_287220();
s32 func_287330();
s32 func_1BACC0();
void func_120EC0();
void func_1D16A0();
s32 func_1D9D50();
void func_104340();
s32 func_221320();
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D17B8;
extern s32 D_01F27B30;
extern s32 D_3D11D0;
extern s32 D_3D17B0;
extern s32 D_01F27B00;
extern Q16 D_01F27C30;
extern s32 D_01F27BB0;
extern s32 D_01F27BD0;
extern s32 D_01F27BE0;
extern s32 D_01F27BF0;
extern s32 D_01F27C00;
extern s32 D_01F27C10;
extern s32 D_01F27C20;

s32 func_01F257D0(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_1B3C40();
        b = &D_127AA80;
        func_25D940(&D_3D17B8, b);
        func_21F810(&D_01F27B30, 0);
        *(s32 *)0x01F27F00 = func_2215F0(&D_3D11D0, 0x200);
        *(s32 *)0x01F27F08 = func_2215F0(&D_3D17B0, 0x200);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1F0D00(3, 0.0f);
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEABB, 0xEAB3), 0, 0, 0);
        ST(0x10);
        break;
    case 0x10:
        if ((func_287330() & 0xF0) == 0x40 || (func_287330() & 0xF0) == 0x50) {
            func_1F0D00(4, 1.0f);
            ST(0x16);
        }
        break;
    case 0x16:
        if (func_1BACC0(&D_01F27B00) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D16A0(0, 0x103, 0);
        PP[8] = 20071.9746f;
        PP[9] = 0.0f;
        PP[10] = 59529.0f;
        PP[14] = 0.0f;
        PP[12] = 0.0f;
        PP[13] = 0.579536021f;
        src = &D_01F27C30;
        pq = &q;
        *pq = *src;
        func_104340(func_1D9D50(0x107, 0, 0, &D_01F27BB0, pq, 0), 0xF3F);
        *(s32 *)0x01F27F00 = func_221320(0x204, &D_3D11D0, *(s32 *)0x01F27F00, 0);
        func_1D9D50(0x204, 0xD, 0, &D_01F27BD0, &D_01F27BE0, 6);
        func_1D9D50(0x409, 0, 0, &D_01F27BF0, &D_01F27C00, 0);
        func_1D9D50(0x40A, 0, 0, &D_01F27C10, &D_01F27C20, 0);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
