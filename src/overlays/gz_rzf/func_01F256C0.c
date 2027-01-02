/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern f32 D_1144FB0, D_1144FA8;
extern volatile s32 D_01F28250, D_01F28248, D_1137744;
extern volatile u32 D_11377E8, D_11377F0, D_11377FC;
extern u8 D_127AA80[], D_127EA80[];
extern QuadWord D_01F27790, D_01F277A0;
extern s32 D_3D31E0, D_3D1888, D_01F276A0, D_01F27640, D_3D2B70, D_01F27580, D_01F276E0, D_01F27770, D_01F27780,
    D_01F27670, D_01F27620, D_01F27750, D_01F27760;
void FcRead(s32 *, u8 *);
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void CharaDataLoadDemo();
void shSdBgmRequest();
s32 DramaDemoMain();
int SeCallPos(int sd_no, float volume, QuadWord *pos, int status);
void ScreenEffectFadeStart(s32, f32);
s32 shPadGetTrigger(s32, u64);
s32 ScreenEffectFadeCheck();
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void CharaDataDeleteOne();
s32 CharaWorkCreate();
void sh2gfw_SetNoise_CharaTexture();
void shSdCall(s32, s32, s32, s32);
void SubtitlesExec(s32 *, s32, s32, f32);
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void CharaAdminReCreate();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);

s32 func_01F256C0(void) {
    s32 st;
    s32 r;
    s32 m;
    QuadWord q20;
    QuadWord q30;
    QuadWord *p;
    QuadWord *s;

    st = D_1137720;
    switch (st) {
    case 0:
        { u8 *b = D_127AA80; FcRead(&D_3D31E0, b); }
        { u8 *b = D_127EA80; FcRead(&D_3D1888, b); }
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        CharaDataLoadDemo(&D_01F276A0, 0);
        shSdBgmRequest(0);
        D_01F28250 = 0;
        D_01F28248 = 0;
        ST(0x17);
    case 0x17:
        r = DramaDemoMain(&D_01F27640);
        if (!(D_1144FB0 <= 295.0f) && D_01F28248 == 0) {
            s = &D_01F27790;
            *(p = &q20) = *s;
            SeCallPos(0x44C9, 1.0f, p, 0);
            D_01F28248 = 1;
        }
        if (r == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 2.0f);
        ST(4);
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            D_01F28250 = 1;
            ST(0xD);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0x28);
        break;
    case 0x28:
        EvSubMovieReady(&D_3D2B70, &D_01F27580, 5);
        if (EvSubMovieStart(1) == 0) {
            break;
        }
        ST(0x2D);
        break;
    case 0x2D:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2E);
        } else {
            ST(0x2F);
            D_01F28250 = 1;
        }
        break;
    case 0x2E:
        EvSubMovieEnd();
        ST(6);
    case 6:
        ScreenEffectFadeStart(3, 0.0f);
        CharaDataDeleteOne(0x432);
        D_11377E8 |= 0x8000000;
        D_11377FC |= 0x20000;
        CharaDataLoadDemo(&D_01F276E0, 0);
        CharaWorkCreate(0x558, 0, &D_01F27770, &D_01F27780, 0);
        sh2gfw_SetNoise_CharaTexture(0x558);
        ScreenEffectFadeStart(4, 4.0f);
        shSdBgmRequest(0x25);
        D_11377F0 |= 0x8000;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F27670);
        if (!(D_1144FB0 <= 5950.0f)) {
            D_1137744 = 3;
        }
        if (r == 0) {
            break;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            D_01F28250 = 2;
        }
        ST(0xD);
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0x1A);
    case 0xD:
        m = D_01F28250;
        if (m == 1) {
            CharaDataDeleteOne(0x432);
            D_11377E8 |= 0x8000000;
            D_11377F0 |= 0x8000;
            D_11377FC |= 0x20000;
            CharaWorkCreate(0x558, 0, &D_01F27770, &D_01F27780, 0);
            sh2gfw_SetNoise_CharaTexture(0x558);
            shSdBgmRequest(0x25);
            shSdCall(0x3F4, 0, 0, 0);
        } else if (m == 2) {
            CharaDataDeleteOne(0x104);
            CharaDataDeleteOne(0x403);
        } else {
            SubtitlesExec(&D_01F27620, 0x2A, 0, D_1144FA8);
            CharaDataDeleteOne(0x104);
            CharaDataDeleteOne(0x403);
        }
        D_1137744 = 3;
        ScreenEffectFadeStart(5, 0.0f);
        CharaDataDeleteOne(0x103);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        CharaAdminReCreate(0x412, 0, 0, &D_01F27750, &D_01F27760, 0);
        D_11377FC |= 0x80000;
        s = &D_01F277A0;
        *(p = &q30) = *s;
        shCharacterSetPosAfterDemo(3.1415927f, PL, p);
        return 1;
    }
    return 0;
}
