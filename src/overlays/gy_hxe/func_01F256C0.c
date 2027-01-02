/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern s32 D_01F26508, D_01F26510;
extern volatile u8 *D_01F26580;
extern u8 D_127AA80[];
extern s32 D_3D27B0, D_3D27A8, D_3D31F8, D_3D3200, D_01F264E0, D_01F264B0;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
extern V4 D_01F26520;
extern volatile u32 D_113786C, D_11377CC;
extern volatile u32 D_113785C, D_11377CC;
extern volatile u32 D_1137860, D_11377CC;
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureLayer(s32, s32, s32, s32, s32);
void EvSubPictureFilter();
void evDrawCursorFade();
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep(s32);
void mapEventStart(s32);
s32 mapEventStep();
s32 EvSubItemGet(s32, s32);
f32 shGetDT(void);
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
s32 FcGetFileSize(s32 *);
void fsSync();
u8 *charaDataGetJamesAnime(s32, u8 *);
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(s32, V4 *, f32);
void shCharacter_Manage_Delete(s32, s32, s32);

#define DRAW(al) EvSubPictureLayer(D_01F26508, D_01F26510, D_01F26508 + 0x800, D_01F26510 + 0x1000, al)

s32 func_01F256C0(void) {
    switch (D_1137720) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(2);
        D_1137700.i = 0x3F800000;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D27B0, &D_3D27A8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        DRAW(0x80);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(8);
        }
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        DRAW(0x80);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        DRAW(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(4) != 0) {
            mapEventStart(0);
            ST(7);
        }
        break;
    case 7:
        if (mapEventStep() != 0) {
            ST(0xF);
        }
        break;
    case 0xF:
        if (EvSubFileLoadAndFadeOut(0, &D_3D27B0, &D_3D27A8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(0xB);
    case 0xB:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        DRAW(0x80);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        DRAW(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(3) != 0) {
            ST(0x24);
        }
        break;
    case 0x24:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        DRAW(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x27, 0x24), 2) != 0) {
            D_1137700.i = 0x3F800000;
            ST(0x10);
        }
        break;
    case 0x10: {
        s32 a;
        f32 f;
        D_1137700.f = D_1137700.f - shGetDT();
        if (D_1137700.f < 0.0f) {
            D_1137700.i = 0;
            ST(0x1F);
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        f = 128.0f * D_1137700.f;
        asm { cvt.w.s f, f; mfc1 a, f }
        DRAW(a);
        evDrawCursorFade();
        break;
    }
    case 0x1F:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        ScreenEffectFadeStart(1, 0.0f);
        { u8 *b = D_127AA80; FcRead(&D_3D31F8, b); }
        CharaDataLoadDemo(&D_01F264E0, 1);
        D_01F26580 = D_127AA80 + ((FcGetFileSize(&D_3D31F8) + 0x7FF) & ~0x7FF);
        FcRead(&D_3D3200, (u8 *)D_01F26580);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataLoadDemo(&D_01F264E0, 0);
        fsSync(0, -1);
        D_01F26580 = charaDataGetJamesAnime(PL, (u8 *)D_01F26580);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ScreenEffectFadeStart(4, 0.5f);
        CharaAdminPlayableDisplay(1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F264B0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD: {
        V4 q;
        CharaAdminPlayableDisplay(0xF);
        CharaDataDeleteOne(0x104);
        D_01F26580 = charaDataGetJamesAnime(PL, (u8 *)D_01F26580);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        q = D_01F26520;
        { f32 k = 0.934029639f; shCharacterSetPosAfterDemo(PL, &q, k); }
        V2001(D_113786C |= 0x100000, D_113785C |= 0x80000000);
        V2001(D_113786C |= 0x200000, D_1137860 |= 0x1);
        V2001(D_113786C |= 0x400, D_113785C |= 0x200000);
        V2001(D_113786C |= 0x1000, D_113785C |= 0x800000);
        shCharacter_Manage_Delete(0, 0x71B, 0);
        D_11377CC |= 0x8000000;
        return 1;
    }
    }
    return 0;
}
