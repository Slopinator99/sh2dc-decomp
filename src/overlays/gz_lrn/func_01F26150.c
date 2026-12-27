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

#pragma fast_fptosi on
#pragma opt_common_subs on

extern s32 D_01F29400;
extern volatile s32 D_1137720;
extern volatile s32 D_1137718;
extern volatile s32 D_3FF780;
extern volatile f32 D_1137700;
extern volatile u32 D_11377DC;

#define PL D_3FF780
#define PP ((f32 *)D_3FF780)
#define ST(n) D_1137720 = (n); D_1137718 = 0
typedef struct { __int128 v; } Q16;
void func_11FF20();
void func_2794A0();
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B6840();
void func_1B69D0();
s32 func_1F0F30();
void func_1B6950();
s32 func_1B5980(s32, s32, s32, s32, Q16 *, s32);
f32 func_206960(void);
s32 func_1D1100(s32, u64);
void func_11FEC0();
void func_25D940();
s32 func_25D8D0();
void func_1C6B10();
s32 func_221570();
void func_120E60();
void func_1D9AD0();
s32 func_1BACC0();
void func_120EC0();
void func_19CED0();
void func_120FB0(s32, void *, f32);
f32 *func_1D9D50();
extern u8 D_127AA80[];
extern s32 D_3D2CD0;
extern s32 D_3D2CC8;
extern Q16 D_01F292A0;
extern s32 D_3D3248;
extern s32 D_3D3240;
extern s32 D_01F29250;
extern s32 D_1F29410;
extern s32 D_01F29280;

s32 func_01F26150(void) {
    Q16 v;
    Q16 q;
    Q16 *pv;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    f32 *p;
    u8 *b;
    s32 n;
    f32 f;
    f32 *o;
    s32 lo;
    s32 hi;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        D_1137700 = 0;
        p = PP;
        *(f32 *)0x01F29410 = p[8];
        *(f32 *)0x01F29414 = p[9];
        *(f32 *)0x01F29418 = p[10];
        *(s32 *)0x01F2941C = 0;
        *(f32 *)0x01F29408 = p[13];
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2CD0, &D_3D2CC8) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B6840(-0x1000, -0x1000, 0x1000, 0x1000, 0);
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(9);
        }
        break;
    case 9:
        func_1B6990();
        func_1B61C0();
        func_1B6840(-0x1000, -0x1000, 0x1000, 0x1000, 0);
        func_1B6950();
        func_1B69D0();
        src = &D_01F292A0;
        pq = &q;
        *pq = *src;
        if (func_1B5980(V2001(0x2A, 0x27), 0x1D, 0x465C, 0, pq, 0) != 0) {
            ST(0x10);
        }
        break;
    case 0x10:
        f = (D_1137700 += func_206960() / 2.0f);
        if (!(f <= 1.0f)) {
            D_1137700 = 1.0f;
            ST(8);
        }
        func_1B6990();
        func_1B61C0();
        func_1B6840(-0x1000, -0x1000, 0x1000, 0x1000, (s32)(128.0f * D_1137700));
        func_1B69D0();
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B6840(-0x1000, -0x1000, 0x1000, 0x1000, 0x80);
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) != 0) {
            D_11377DC |= 0x8000;
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(6);
        }
        break;
    case 6:
        func_11FEC0(PL, 1);
        b = D_127AA80;
        func_25D940(&D_3D3248, b);
        n = func_25D8D0(&D_3D3248);
        D_01F29400 = (s32)(D_127AA80 + ((n + 0x7FF) & ~0x7FF));
        b = (u8 *)D_01F29400;
        func_25D940(&D_3D3240, b);
        func_1C6B10(0, -1);
        D_01F29400 = func_221570(PL, D_01F29400);
        func_120E60();
        ST(0x16);
        func_1F0D00(4, 0.5f);
        func_1D9AD0(1);
    case 0x16:
        if (func_1BACC0(&D_01F29250) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_221570(PL, D_01F29400);
        func_120EC0();
        func_19CED0(1);
        func_11FF20(PL, 0);
        func_120FB0(PL, &D_1F29410, *(f32 *)0x01F29408);
        pv = &v;
        pv->v = 0;
        o = func_1D9D50(0x43A, 0, 0, &D_01F29280, pv, 0);
        o[9] += -1000.0f;
        return 1;
    }
    return 0;
}
