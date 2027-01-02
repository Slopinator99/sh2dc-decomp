/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { __int128 v; } Q16;
extern volatile s32 demo_number;
extern volatile f32 D_10F6C10;
extern f32 D_01F26900, D_01F26908;
extern f32 D_1137700;
extern volatile s32 D_01F26980;
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u8 D_127AA80[];
extern s32 D_3D34E0, D_3D34E8, D_01F268B0, D_11C1E80, D_01F268E0, D_01F268F0, D_01F26880, D_3D2B18;
void DataLoadMessage(s32);
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
s32 charaDataGetJamesAnime();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void shCharacterMariaModelToDrama();
void shCharacterPlayerModelToPlayable();
s32 CharaWorkCreate();
void subtitleInit();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vbCalcViewScreenMatrix();
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
f32 shGetDT(void);
void DramaDemoFade();
s32 subtitleDraw(f64);
s32 shPadGetTrigger(s32, u64);
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
void EvSubMovieReady();
s32 EvSubMovieStart();
void EvSubMovieEnd();
void vcReturnPreAutoCamWork();
void evSetEndingFlags();
void shSdBgmRequest();

s32 func_01F25DD0(void) {
    s32 st;
    s32 r;
    Q16 q;
    Q16 *p;

    demo_number = 0x5D;
    st = D_1137720;
    switch (st) {
    case 0:
        DataLoadMessage(0xC);
        fsSync(0, -1);
        DataLoadMessage(0xD);
        { u8 *b = D_127AA80; FcRead(&D_3D34E0, b); }
        CharaDataLoadDemo(&D_01F268B0, 0);
        D_01F26980 = charaDataRead(&D_3D34E8, 0x200);
        fsSync(0, -1);
        D_01F26980 = charaDataGetJamesAnime(PL, D_01F26980);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        *(__int128 *)(p = &q) = 0;
        playerSetEventFlag2000(CharaWorkCreate(0x105, 0, p, p, 0), 1);
        shCharacterMariaModelToDrama();
        CharaAdminPlayableDisplay(0);
        vcSetEventCamParamRefView(&D_01F268E0, 0, &D_01F268F0, 0, D_01F26900, 1);
        D_10F6C10 = 0.91f * (1.14702f * D_01F26908);
        vbCalcViewScreenMatrix();
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        subtitleInit(&D_11C1E80);
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEA66, 0xEA63), 0, 0, 0);
        D_1137700 = 0.0f;
        ST(0xA);
        asm { nop }
    case 0xA:
        D_1137700 += shGetDT();
        if (!(D_1137700 <= 0.0f) && (shSdStat() & 0xF0) == 0x40) {
            shSdCall(0x3F7, 0, 0, 0);
        }
        DramaDemoFade();
        r = subtitleDraw(16.5f * shGetDT());
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            shSdCall(0x3F4, 0, 0, 0);
            { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(1, z); }
            ST(4);
            break;
        }
        if (r != 0) {
            ST(0x17);
        }
        break;
    case 0x17:
        DataLoadMessage(0xD);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26880) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(1, z); }
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0x28);
        }
        break;
    case 0x28:
        EvSubMovieReady(&D_3D2B18, 0, 0);
        if (EvSubMovieStart(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        EvSubMovieEnd();
        ST(0xD);
        break;
    case 0xD:
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(3, z); }
        D_01F26980 = charaDataGetJamesAnime(PL, D_01F26980);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        evSetEndingFlags(2);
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
