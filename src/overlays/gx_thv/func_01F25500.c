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
extern s32 D_01F26620;
extern volatile s32 D_1137800;
extern s32 D_01F26384;
extern s32 D_01F26380;
extern f32 D_01F263B0, D_01F263B4, D_01F263B8, D_01F263C0;
extern f32 D_01F263D0, D_01F263D4, D_01F263D8, D_01F263E0;
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0(s32 *);
void func_1D16A0(s32, s32, s32);
f32 *func_11ED60(s32, s32);
void func_120EC0(void);
void func_120F60(void);
void func_19CED0(s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26384 = D_01F26620;
        D_1137800 |= 0x20000;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F26380) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x102, 0);
        func_1D16A0(0, 0x106, 0);
        ((f32 *)PL)[8] = D_01F263B0;
        ((f32 *)PL)[9] = D_01F263B4;
        ((f32 *)PL)[10] = D_01F263B8;
        ((s32 *)PL)[12] = 0;
        ((f32 *)PL)[13] = D_01F263C0;
        ((s32 *)PL)[14] = 0;
        o = func_11ED60(0x105, 0);
        o[8] = D_01F263D0;
        o[9] = D_01F263D4;
        o[10] = D_01F263D8;
        ((s32 *)o)[12] = 0;
        o[13] = D_01F263E0;
        ((s32 *)o)[14] = 0;
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120F60();
        func_19CED0(1);
        return 1;
    }
    return 0;
}
