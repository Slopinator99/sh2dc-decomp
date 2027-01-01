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
typedef struct { __int128 v; } Q16;
extern f32 D_1144FB0;
extern s32 D_01F27F08;
extern s32 D_01F27CE4;
extern s32 D_01F27F00;
extern s32 D_01F27F10;
extern s32 D_01F27CE0;
extern s32 D_3D17A8;
extern s32 D_3D11D0;
extern Q16 D_01F27D70;
extern s32 D_01F27D10;
extern s32 D_01F27D20;
extern s32 D_01F27D30;
extern s32 D_01F27D40;
extern s32 D_01F27D50;
extern s32 D_01F27D60;
void func_1B3C40(void);
void func_1D9AD0();
void func_11FEC0();
s32 func_221320(s32, s32 *, s32, s32);
void func_1D16A0(s32, s32, s32);
s32 func_1BACC0(s32 *);
void func_13EDE0(void);
void func_1403C0(void);
void func_2219D0();
void func_120EC0(void);
void func_120FB0(f32, s32, Q16 *);
void func_1D9D50(s32, s32, s32, s32 *, s32 *, s32);
void func_19CED0(s32);
void func_19AFA0(s32);

s32 func_01F25B50(void) {
    s32 temp_v1;
    s32 r;
    Q16 q;
    Q16 *src;
    Q16 *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_1B3C40();
        D_01F27CE4 = D_01F27F08;
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F27F00 = func_221320(0x204, &D_3D17A8, D_01F27F00, 0);
        func_1D16A0(0, 0x204, 0xD);
        D_01F27F10 = 0;
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F27CE0);
        if (!(D_1144FB0 <= 715.0f) && D_01F27F10 == 0) {
            func_13EDE0();
            D_01F27F10 = 1;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if (D_01F27F10 != 0) {
            func_1403C0();
        }
        func_2219D0(0x103);
        func_2219D0(0x107);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        src = &D_01F27D70;
        pq = &q;
        *pq = *src;
        func_120FB0(-1.93005848f, PL, pq);
        D_01F27F00 = func_221320(0x204, &D_3D11D0, D_01F27F00, 1);
        func_1D9D50(0x204, 0xD, 0, &D_01F27D10, &D_01F27D20, 0xD);
        func_1D9D50(0x409, 0, 0, &D_01F27D30, &D_01F27D40, 0);
        func_1D9D50(0x40A, 0, 0, &D_01F27D50, &D_01F27D60, 0);
        func_19CED0(1);
        func_19AFA0(0x1B);
        return 1;
    }
    return 0;
}
