/* CFLAGS: -O1,p --orig-mfc1 */
/* volatile Msg with CSE on: the field addresses are not kept in registers. */
#include "types.h"
#include "sh2_types.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
#pragma fast_fptosi on
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile s32 D_10F6B90;
extern s32 D_127AA80, D_3D2E80, D_01F26490, D_01F26460;
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
f32 shGetDT();
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
s32 shSdStat();
void fontClear();
void shCharacter_Manage_Delete();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 r;
    volatile PicDraw_Data m;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        FcRead(&D_3D2E80, (s32 *)&D_127AA80);
        CharaDataLoadDemo(&D_01F26490, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_10F6B90 = 0;
        D_1137700.i = 0;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F26460);
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            break;
        }
        if (r == 0) {
            break;
        }
        D_1137700.f += shGetDT() / 3.0f;
        if (!(D_1137700.f <= 1.0f)) {
            D_1137700.i = 0x3F800000;
        }
        shQzero((PicDraw_Data *)&m, 0x44);
        m.r = 0xFF;
        m.g = 0xFF;
        m.b = 0xFF;
        m.status |= 0x10;
        m.a = (s32)(128.0f * D_1137700.f);
        m.alpha_a = 2;
        m.alpha_b = 0;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        m.otp = 0;
        PictureDraw((PicDraw_Data *)&m);
        if (!(shSdStat() & 0xF0)) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        ScreenEffectFadeStart(1, 0.0f);
        fontClear();
        shCharacter_Manage_Delete(0, 0x108, 0);
        shCharacter_Manage_Delete(0, 0x104, 0);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
