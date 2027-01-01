/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
extern volatile s32 D_1137744;
extern volatile s32 D_11377F0;
extern volatile s32 D_11377B4;
extern s32 D_01F2C354;
extern s32 D_01F2C4C4;
extern s32 D_01F2C4C0;
extern s32 D_01F2C800;
extern f32 D_01F2C840;
extern s32 D_3D18C8;
extern s32 D_3D1200;
extern s32 D_01F2C4F0;
void func_1D9AD0();
void func_11FEC0();
s32 func_221320(s32, s32 *, s32, s32);
s32 *func_11ED60(s32, s32);
s32 func_1BACC0(s32 *);
void func_2219D0();
void func_1D16A0(s32, s32, s32);
void func_120FB0(s32, s32 *, f32);
void func_120EC0(void);
void func_19CED0(s32);

s32 func_01F261C0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137744 = 0;
        D_01F2C4C4 = D_01F2C354;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F2C800 = func_221320(0x200, &D_3D18C8, D_01F2C800, 0);
        func_11ED60(0x200, 4)[1] &= ~0x10;
        D_11377F0 &= ~0x40;
        D_11377B4 |= 0x200;
        ST(0x17);
    case 0x17:
        if (func_1BACC0(&D_01F2C4C0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x404);
        func_1D16A0(0, 0x103, 0);
        func_1D16A0(0, 0x200, 0);
        func_11ED60(0x200, 4)[1] |= 0x10;
        D_01F2C800 = func_221320(0x200, &D_3D1200, D_01F2C800, 1);
        func_120FB0(PL, &D_01F2C4F0, D_01F2C840);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
