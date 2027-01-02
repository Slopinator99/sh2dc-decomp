/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile s32 demo_number;
extern volatile s32 D_1144FB8;
extern volatile s32 D_10F6B90;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B0;
extern volatile u32 D_1137870;
extern volatile u32 D_113786C;
extern volatile u32 D_113785C;
extern volatile s32 D_01F2EA28, D_01F2EA18, D_01F2E1C4, D_01F2E1F4;
extern f32 D_12361F4, D_1137BAC;
extern QuadWord D_01F2E220, D_01F2E230, D_01F2E240;
extern s32 D_3D2B08, D_01F2E100, D_3D2B38, D_01F2E1C0, D_01F2E1F0;
void gameWaitLoadAll();
void playerSetEventFlag4000();
void playerRequestEventAnime();
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void EvSubMovieEnd();
void ScreenEffectFadeStart(s32, f32);
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
s32 CharaWorkCreate();
void shSdBgmRequest();
void mapSetOption0();
void mapSetOption1();

s32 func_01F26530(void) {
    s32 show;
    s32 r;
    s32 st;
    QuadWord q30;
    QuadWord q40;
    QuadWord *p30;
    QuadWord *p40;
    QuadWord *s;

    show = 0;
    demo_number = 0x15;
    st = D_1137720;
    switch (st) {
    case 0:
        gameWaitLoadAll(1, 0);
        D_10F6B90 = 0;
        D_11377F0 |= 0x2000;
        D_01F2E1C4 = D_01F2EA28;
        D_01F2E1F4 = D_01F2EA18;
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0x28);
        break;
    case 0x28:
        EvSubMovieReady(&D_3D2B08, &D_01F2E100, 0x17);
        show = 1;
        if (EvSubMovieStart(1) == 0) {
            break;
        }
        ST(0x2B);
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            show = 1;
            ST(0x2C);
        } else {
            ST(0x2F);
            asm { nop }
        }
        shCharacterSetPosAfterDemo(-1.5707964f, PL, &D_01F2E220);
        break;
    case 0x2C:
        EvSubMovieEnd();
        ScreenEffectFadeStart(9, 0.5f);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x17);
    case 0x17:
        show = 1;
        r = DramaDemoMain(&D_01F2E1C0);
        EvSubMovieReady(&D_3D2B38, 0, 0);
        if (!((D_1144FB8 >> 9) & 1) && shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            show = 0;
            ST(0xD);
        }
        if (EvSubMovieStart(r) == 0) {
            break;
        }
        D_11377F0 &= ~0x2000;
        D_11377F0 |= 0x80;
        ST(0x2D);
        break;
    case 0x2D:
        if (movieGetLastExitStatus() != 0) {
            show = 1;
            ST(0x2E);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2E:
        show = 1;
        EvSubMovieEnd();
        D_11377F0 |= 0x2000;
        D_11377F0 &= ~0x80;
        ST(0x18);
    case 0x18:
        if (DramaDemoMain(&D_01F2E1F0) != 0) {
            ST(0xD);
        } else {
            show = 1;
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x106);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        D_11377B0 |= 0x8000;
        shCharacterSetPosAfterDemo(-1.5707964f, PL, &D_01F2E220);
        s = &D_01F2E240;
        *(p40 = &q40) = *s;
        s = &D_01F2E230;
        *(p30 = &q30) = *s;
        CharaWorkCreate(0x105, 0, p30, p40, 0);
        shSdBgmRequest(0xB);
        D_1137870 |= V2001(0x40000, 0x20000000);
        V2001(D_113786C |= 2, D_113785C |= 4096);
        D_1137870 |= V2001(0x80000, 0x40000000);
        D_11377F0 &= ~0x2000;
        D_11377F0 &= ~0x80;
        D_1137BAC = D_12361F4;
        return 1;
    }
    if (show != 0) {
        mapSetOption0(0x30002);
        mapSetOption1(0x30012);
    }
    return 0;
}
