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
extern s32 D_01F26628;
extern s32 D_01F26404;
extern s32 D_01F26400;
extern f32 D_01F26430, D_01F26434, D_01F26438, D_01F26440;
extern f32 D_01F26450, D_01F26454, D_01F26458, D_01F26460;
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0(s32 *);
void func_1D16A0(s32, s32, s32);
f32 *func_11ED60(s32, s32);
void func_120EC0(void);
void func_120F60(void);
void func_19CED0(s32);

s32 func_01F25700(void) {
    s32 temp_v1;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26404 = D_01F26628;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26400) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x102, 0);
        func_1D16A0(0, 0x106, 0);
        ((f32 *)PL)[8] = D_01F26430;
        ((f32 *)PL)[9] = D_01F26434;
        ((f32 *)PL)[10] = D_01F26438;
        ((s32 *)PL)[12] = 0;
        ((f32 *)PL)[13] = D_01F26440;
        ((s32 *)PL)[14] = 0;
        o = func_11ED60(0x105, 0);
        o[8] = D_01F26450;
        o[9] = D_01F26454;
        o[10] = D_01F26458;
        ((s32 *)o)[12] = 0;
        o[13] = D_01F26460;
        ((s32 *)o)[14] = 0;
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120F60();
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
