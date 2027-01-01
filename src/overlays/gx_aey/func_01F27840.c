/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern volatile s32 D_3FF780;

#define PL (D_3FF780)
#define PS ((s32 *)D_3FF780)
#define ST(n) D_1137720 = (n); D_1137718 = 0
void func_11FF20();
void func_2794A0();
void func_25D940();
void func_21F810();
s32 func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1B3C40();
s32 func_1BACC0();
s32 func_1D1100(s32, u64);
s32 func_1B57F0();
void func_1BD0F0();
void func_2219D0();
void func_19CED0();
void func_120EC0();
extern s32 D_127AA80;
extern s32 D_3D2E40;
extern s32 D_01F2B180;
extern s32 D_01F2B150;

s32 func_01F27840(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        b = &D_127AA80;
        func_25D940(&D_3D2E40, b);
        func_21F810(&D_01F2B180, 1);
        ST(2);
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_21F810(&D_01F2B180, 0);
        func_1D9AD0(0);
        PS[1] |= 0x8000;
        func_11FEC0(PL, 1);
        func_1B3C40();
        ST(0x16);
    case 0x16:
        func_1BACC0(&D_01F2B150);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0x12);
            asm { nop }
        }
        if (!(D_1144FB0 <= D_1144FA8 - 90.0f)) {
            ST(9);
        }
        break;
    case 9:
        r = func_1B57F0(3);
        if (func_1BACC0(&D_01F2B150) != 0 && r != 0) {
            ST(0xD);
        }
        break;
    case 0x12:
        func_1BD0F0(&D_01F2B150);
        if (func_1B57F0(3) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x418);
        func_2219D0(0x41F);
        func_1D9AD0(0xF);
        PS[1] &= ~0x8000;
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
