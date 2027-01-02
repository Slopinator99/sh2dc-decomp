/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma fast_fptosi on
#pragma opt_common_subs on

extern s32 D_01F29400;
extern volatile s32 D_1137720;
extern volatile s32 ev_s_step;
extern volatile s32 D_3FF780;
extern volatile f32 D_1137700;
extern volatile u32 D_11377DC;

#define PL D_3FF780
#define PP ((f32 *)D_3FF780)
#define ST(n) D_1137720 = (n); ev_s_step = 0
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureLayer();
void evDrawCursorFade();
s32 ScreenEffectFadeCheck();
void EvSubPictureFilter();
s32 EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
f32 shGetDT(void);
s32 shPadGetTrigger(s32, u64);
void playerSetEventFlag2000();
void FcRead();
s32 FcGetFileSize();
void fsSync();
s32 charaDataGetJamesAnime();
void shCharacterPlayerModelToDrama();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(s32, void *, f32);
f32 *CharaAdminReCreate();
extern u8 D_127AA80[];
extern s32 D_3D2CD0;
extern s32 D_3D2CC8;
extern QuadWord D_01F292A0;
extern s32 D_3D3248;
extern s32 D_3D3240;
extern s32 D_01F29250;
extern s32 D_1F29410;
extern s32 D_01F29280;

s32 func_01F26150(void) {
    QuadWord v;
    QuadWord q;
    QuadWord *pv;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    f32 *p;
    u8 *b;
    s32 n;
    f32 f;
    f32 *o;
    s32 lo;
    s32 hi;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        D_1137700 = 0;
        p = PP;
        *(f32 *)0x01F29410 = p[8];
        *(f32 *)0x01F29414 = p[9];
        *(f32 *)0x01F29418 = p[10];
        *(s32 *)0x01F2941C = 0;
        *(f32 *)0x01F29408 = p[13];
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2CD0, &D_3D2CC8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(-0x1000, -0x1000, 0x1000, 0x1000, 0);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(9);
        }
        break;
    case 9:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(-0x1000, -0x1000, 0x1000, 0x1000, 0);
        EvSubPictureFilter();
        evDrawCursorFade();
        src = &D_01F292A0;
        pq = &q;
        *pq = *src;
        if (EvSubItemUse0(V2001(0x2A, 0x27), 0x1D, 0x465C, 0, pq, 0) != 0) {
            ST(0x10);
        }
        break;
    case 0x10:
        f = (D_1137700 += shGetDT() / 2.0f);
        if (!(f <= 1.0f)) {
            D_1137700 = 1.0f;
            ST(8);
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(-0x1000, -0x1000, 0x1000, 0x1000, (s32)(128.0f * D_1137700));
        evDrawCursorFade();
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(-0x1000, -0x1000, 0x1000, 0x1000, 0x80);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) != 0) {
            D_11377DC |= 0x8000;
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(6);
        }
        break;
    case 6:
        playerSetEventFlag2000(PL, 1);
        b = D_127AA80;
        FcRead(&D_3D3248, b);
        n = FcGetFileSize(&D_3D3248);
        D_01F29400 = (s32)(D_127AA80 + ((n + 0x7FF) & ~0x7FF));
        b = (u8 *)D_01F29400;
        FcRead(&D_3D3240, b);
        fsSync(0, -1);
        D_01F29400 = charaDataGetJamesAnime(PL, D_01F29400);
        shCharacterPlayerModelToDrama();
        ST(0x16);
        ScreenEffectFadeStart(4, 0.5f);
        CharaAdminPlayableDisplay(1);
    case 0x16:
        if (DramaDemoMain(&D_01F29250) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        charaDataGetJamesAnime(PL, D_01F29400);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag4000(PL, 0);
        shCharacterSetPosAfterDemo(PL, &D_1F29410, *(f32 *)0x01F29408);
        pv = &v;
        pv->v = 0;
        o = CharaAdminReCreate(0x43A, 0, 0, &D_01F29280, pv, 0);
        o[9] += -1000.0f;
        return 1;
    }
    return 0;
}
