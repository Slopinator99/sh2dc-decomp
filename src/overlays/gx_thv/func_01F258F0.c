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
extern s32 D_01F26630;
extern s32 D_01F26484;
extern s32 D_01F26600;
extern s32 D_01F26608;
extern s32 D_01F26610;
extern s32 D_01F26618;
extern f32 D_01F26638;
extern s32 D_01F26480;
extern s32 D_01F264B0;
extern s32 D_01F264C0;
extern f32 D_01F264D0;
void func_11FEC0();
s32 func_221570(s32, s32);
void func_120E60(void);
s32 func_11ED60(s32, s32);
void func_120F20(void);
void func_1D9AD0();
s32 func_1BACC0(s32 *);
void func_120EC0(void);
void func_120FB0(s32, s32 *, f32);
void func_120F60(void);
void func_19CED0(s32);

s32 func_01F258F0(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26484 = D_01F26630;
        func_11FEC0(PL, 1);
        D_01F26608 = func_221570(PL, D_01F26600);
        func_120E60();
        D_01F26638 = ((f32 *)PL)[13];
        o = func_11ED60(0x105, 0);
        func_11FEC0(o, 1);
        D_01F26618 = func_221570(o, D_01F26610);
        func_120F20();
        func_1D9AD0(5);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26480) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_221570(PL, D_01F26608);
        func_120EC0();
        func_120FB0(PL, &D_01F264B0, D_01F26638);
        o = func_11ED60(0x105, 0);
        func_11FEC0(o, 0);
        func_221570(o, D_01F26618);
        func_120F60();
        func_120FB0(o, &D_01F264C0, D_01F264D0);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
