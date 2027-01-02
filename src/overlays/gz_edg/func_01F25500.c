/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern volatile u32 D_11377FC;
extern volatile s32 D_1101B88;
extern volatile s32 D_1101B8C;
extern volatile s32 D_1101B90;
extern volatile s32 D_1101B94;
extern volatile s32 D_1101B98;
extern volatile s32 D_1101B9C;
void FcRead();
void CharaDataLoadDemo();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void ScreenEffectFadeStart(s32, f32);
s32 DramaDemoMain();
s32 ScreenEffectFadeCheck();
void EvSubMovieReady();
s32 EvSubMovieStart();
void SeStop();
void shSdBgmRequest();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void CharaDataDeleteOne();
void evSetEndingFlags();
extern s32 D_127AA80;
extern s32 D_3D3400;
extern s32 D_01F25880;
extern s32 D_01F25850;
extern s32 D_3D2B10;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;
    f32 *p;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
#ifndef VERSION_2001
        p = (f32 *)PL;
        p[0x164 / 4] = p[0x168 / 4];
#endif
        b = &D_127AA80;
        FcRead(&D_3D3400, b);
        CharaDataLoadDemo(&D_01F25880, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F25850) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0x28);
        }
        break;
    case 0x28:
        EvSubMovieReady(&D_3D2B10, 0, 0);
        if (EvSubMovieStart(1) != 0) {

            ST(0x2B);
        }
        break;
    case 0x2B:
        ST(0xD);
        break;
    case 0xD:
        ScreenEffectFadeStart(3, 0.0f);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        D_11377FC |= 0x4000;
        evSetEndingFlags(0x10);
        shSdBgmRequest(0x2B);
        D_1101B88 = 0xB;
        D_1101B8C = 0;
        D_1101B90 = 0;
        D_1101B94 = 0;
        D_1101B98 = 0;
        D_1101B9C = 0;
        return 1;
    }
    return 0;
}
