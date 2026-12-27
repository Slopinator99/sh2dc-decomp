/* CFLAGS: -O1,p */
#include "version.h"
typedef int s32; typedef unsigned long long u64; typedef float f32;
#define NULL ((void *)0)
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
void func_11FF20();
s32 func_11ED60();
void func_2794A0();
s32 func_1B5C10();
void func_1D16A0();
s32 func_1B6050();
void func_1F0D00(s32, f32);
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1F0F30();
s32 func_1D1100(s32, u64);
s32 func_1B57F0();
extern s32 D_3D2D90;

s32 func_01F25650(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_11ED60(0x713, 0);
        func_2794A0(0x65);
        ST(0x1E);
    case 0x1E:
        if (func_1B5C10(V2001(0x4B, 0x48), 2) == 0) {
            break;
        }
        o = func_11ED60(0x713, 0);
        if (o != 0) {
            func_1D16A0(o, 0, 0);
        }
        ST(2);
        break;
    case 2:
        if (func_1B6050(0, &D_3D2D90, 0) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        ST(3);
    case 3:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1F0F30() != 0) {
            ST(8);
        }
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(1) != 0) {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1F0D00(4, 0.0f);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
