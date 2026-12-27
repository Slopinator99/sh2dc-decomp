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

typedef union { __int128 q; f32 f[4]; } V;
extern volatile u32 D_11377EC;
extern u32 D_11377C0;
extern volatile u32 D_11377C4;
extern volatile u8 D_01F2E998;
extern volatile s32 D_01F2EA28, D_01F2EA20, D_01F2EA10, D_01F2EA08, D_01F2EA00;
extern s32 D_01F2E620, D_01F2DEC0, D_01F2E720, D_01F2E6B0;
extern s32 D_3D1478, D_3D1480, D_3D1350, D_3D1370, D_3D1388, D_3D36C0, D_3D36C8, D_3D36B8, D_3D14C8;
extern V D_01F2E690, D_01F2E6A0, D_01F2E670;
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
s32 func_11ED60();
s32 func_1D8F40();
void func_104FE0();
void func_106990();

void func_01F289D0(void) {
    u32 f;
    s32 o;
    V v;

    if ((D_11377EC >> 30) & 1) {
        return;
    }
    D_01F2E998 = 0;
    f = D_11377C0;
    if (!((f >> 22) & 1)) {
        func_21F810(&D_01F2E620, 0);
        D_01F2EA28 = func_2215F0(&D_3D1478, 0x200);
        D_01F2EA20 = func_2215F0(&D_3D1480, 0x200);
        func_1C6B10(0, -1);
        *(__int128 *)&v = 0;
        o = func_11ED60(0x408, 0);
        if (o == 0) {
            o = func_1D8F40(0x408, 0, &D_01F2E690, &D_01F2E6A0, 0);
        }
        func_104FE0(o, V2001(0x282B, 0x2808));
        v.f[1] += 3.1415927f;
        o = func_11ED60(0x104, 0);
        if (o == 0) {
            o = func_1D8F40(0x104, 0, &D_01F2E670, &v, 0);
        }
        func_106990(o, 0xB55);
    } else if (((f >> 28) & 1) && !((f >> 29) & 1)) {
        func_21F810(&D_01F2DEC0, 0);
        D_01F2EA28 = func_2215F0(&D_3D1350, 0x200);
        func_1C6B10(0, -1);
    } else {
        f = D_11377C4;
        if (((f >> 2) & 1) && !((f >> 4) & 1)) {
            if (!((f >> 3) & 1)) {
                func_21F810(&D_01F2E720, 0);
                D_01F2EA28 = func_2215F0(&D_3D1370, 0x200);
                D_01F2EA10 = func_2215F0(&D_3D1388, 0x200);
            }
            D_01F2EA08 = func_2215F0(&D_3D36C0, 0x200);
            D_01F2EA00 = func_2215F0(&D_3D36C8, 0x200);
            D_01F2EA20 = func_2215F0(&D_3D36B8, 0x200);
            func_1C6B10(0, -1);
        } else {
            f = D_11377C4;
            if (((f >> 6) & 1) && !((f >> 7) & 1)) {
                func_21F810(&D_01F2E6B0, 0);
                D_01F2EA28 = func_2215F0(&D_3D14C8, 0x200);
                func_1C6B10(0, -1);
            }
        }
    }
}
