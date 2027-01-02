/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { __int128 v; } Q16;
typedef union { f32 f; s32 i; } FI;
extern volatile s32 demo_number;
extern volatile s32 D_1144FB8;
extern FI D_1137700;
extern f32 D_01F2C390;
extern s32 D_01F2C35C, D_01F2C3A4;
extern Q16 D_01F2C3D0, D_01F2C3F0;
extern s32 D_01F2C360, D_01F2C370, D_01F2C3E0, D_01F2C3A0, D_01F2C400, D_11C1E80;
void ConnectCharaWorkAdminOut(s32);
void playerSetEventFlag4000();
void playerRequestEventAnime();
void shCharacterSetPosAfterDemo(f32, s32, Q16 *);
void DramaDemoFade();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void PlayerEventMove();
s32 PlayerEventMoveIsEnd();
s32 shPadGetTrigger(s32, u64);
f32 shGetDT(void);
void fontClear();
void fontMessageNum();
s32 CharaWorkCreate();
s32 DramaDemoMain();
void demoMainLoop();
void vcReturnPreAutoCamWork();
void shCharacter_Manage_Delete();
void PlayerEventMoveCancel();

s32 func_01F25840(void) {
    s32 st;
    Q16 q;
    Q16 *p;

    demo_number = 5;
    ConnectCharaWorkAdminOut(0);
    st = D_1137720;
    switch (st) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        shCharacterSetPosAfterDemo(-1.5707964f, PL, &D_01F2C3D0);
        D_1144FB8 = 0;
        D_1137700.i = 0;
        ST(0x1B);
    case 0x1B:
        DramaDemoFade();
        vcSetEventCamParamRefView(&D_01F2C360, 0, &D_01F2C370, 0, D_01F2C390, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        PlayerEventMove(&D_01F2C3E0);
        if (PlayerEventMoveIsEnd() != 0) {
            ST(0x1E);
            asm { nop }
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 0x1E:
        DramaDemoFade();
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 2.2f)) {
            fontClear();
        }
        if (!(D_1137700.f <= 0.0f) && !((D_1144FB8 >> 3) & 1)) {
            fontMessageNum(&D_11C1E80, 0x1C);
            D_1144FB8 |= 8;
        }
        if (D_1137700.f < 2.3f) {
            break;
        }
        D_01F2C3A4 = D_01F2C35C;
        *(__int128 *)(p = &q) = 0;
        CharaWorkCreate(0x200, 0, &D_01F2C400, p, 0x11);
        D_1137700.i = 0;
        ST(0x17);
    case 0x17:
        if (DramaDemoMain(&D_01F2C3A0) == 0) {
            break;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        } else {
            ST(0x10);
        }
        break;
    case 0x10:
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 3.0f)) {
            ST(0x1F);
            asm { nop }
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        demoMainLoop(&D_01F2C3A0);
        break;
    case 0x1F:
        shCharacterSetPosAfterDemo(0.0f, PL, &D_01F2C3F0);
        D_1144FB8 = 0;
        D_1137700.i = 0;
        vcReturnPreAutoCamWork(1);
        ST(0x20);
    case 0x20:
        DramaDemoFade();
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 1.8f)) {
            fontClear();
        }
        if (!(D_1137700.f <= 0.0f) && !((D_1144FB8 >> 3) & 1)) {
            fontMessageNum(&D_11C1E80, 0x1D);
            D_1144FB8 |= 8;
        }
        if (D_1137700.f < 2.0f) {
            break;
        }
        ST(0xD);
    case 0xD:
        shCharacter_Manage_Delete(0, 0x200, 0);
        shCharacterSetPosAfterDemo(0.0f, PL, &D_01F2C3F0);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag4000(PL, 0);
        PlayerEventMoveCancel();
        return 1;
    }
    return 0;
}
