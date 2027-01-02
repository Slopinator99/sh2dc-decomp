/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile s32 demo_number;
extern f32 D_1144FB0, D_1144FA8;
extern volatile f32 D_10F6C10;
extern f32 D_01F27F98, D_01F27FA0, D_01F27F90;
extern f32 D_1137700;
extern volatile s32 D_01F28130;
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u8 D_127AA80[];
extern s32 D_3D3328, D_3D3320, D_01F27F40, D_11C1E80, D_01F27F70, D_01F27F80, D_01F27F10, D_3D2B30;
void mapSetRefPos(f32, f32);
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
s32 charaDataRead();
void DataLoadMessage();
void fsSync();
s32 charaDataGetJamesAnime();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void subtitleInit();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vbCalcViewScreenMatrix();
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
f32 shGetDT(void);
void DramaDemoFade();
s32 subtitleDraw(f32);
s32 shPadGetTrigger(s32, u64);
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
void EvSubMovieReady();
s32 EvSubMovieStart();
void EvSubMovieEnd();
void evSetEndingFlags();
void shSdBgmRequest();

/* The later 0.0f arguments go through asm mtc1 so CSE does not keep the first one in f20. */
s32 func_01F25F90(void) {
    s32 st;
    s32 r;

    demo_number = 0x5A;
    mapSetRefPos(0.0f, 0.0f);
    D_10F6C10 = 1.14702f * D_01F27F98 * D_01F27FA0;
    st = D_1137720;
    switch (st) {
    case 0:
        { u8 *b = D_127AA80; FcRead(&D_3D3328, b); }
        CharaDataLoadDemo(&D_01F27F40, 0);
        D_01F28130 = charaDataRead(&D_3D3320, 0x200);
        DataLoadMessage(7);
        fsSync(0, -1);
        D_01F28130 = charaDataGetJamesAnime(PL, D_01F28130);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        subtitleInit(&D_11C1E80);
        vcSetEventCamParamRefView(&D_01F27F70, 0, &D_01F27F80, 0, D_01F27F90, 1);
        vbCalcViewScreenMatrix();
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        D_1137700 = 0.0f;
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEAD9, 0xEACC), 0, 0, 0);
        D_1137700 = 0.0f;
        ST(0xA);
        asm { nop }
    case 0xA:
        D_1137700 += shGetDT();
        if (!(D_1137700 <= 3.5f) && (shSdStat() & 0xF0) == 0x40) {
            shSdCall(0x3F7, 0, 0, 0);
        }
        DramaDemoFade();
        r = subtitleDraw(16.5f * shGetDT());
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            shSdCall(0x3F4, 0, 0, 0);
            ST(4);
            break;
        }
        if (r != 0) {
            ST(0x16);
        }
        break;
    case 0x16:
        r = DramaDemoMain(&D_01F27F10);
        if (!(D_1144FB0 <= D_1144FA8 - 60.0f)) {
            ScreenEffectFadeStart(1, 2.0f);
        }
        if (r != 0) {
            ST(4);
        }
        break;
    case 4:
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(3, z); }
        if (ScreenEffectFadeCheck() != 0) {
            ST(0x28);
        }
        break;
    case 0x28:
        EvSubMovieReady(&D_3D2B30, 0, 0);
        if (EvSubMovieStart(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        ST(0xD);
        break;
    case 0xD:
        EvSubMovieEnd();
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(3, z); }
        D_01F28130 = charaDataGetJamesAnime(PL, D_01F28130);
        evSetEndingFlags(1);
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
