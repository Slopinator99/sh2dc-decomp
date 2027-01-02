/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern s32 ev_s_step[];
extern s32 D_1137720[];
extern f32 D_1144FA8[];
extern f32 D_1144FB0[];
extern s32 D_3FF780[];
#define ST(n) D_1137720[0] = (n); ev_s_step[0] = 0
typedef struct { __int128 v; } Q16;
s32 shCharacterGetSubCharacter();
void playerSetEventFlag2000();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void vcReturnPreAutoCamWork();
void EvSubMovieReady();
s32 EvSubMovieStart();
void EvSubMovieEnd();
void ItemGet();
s32 DramaDemoMain();
void fsSync();
s32 CharaWorkCreate();
void CharaAdminPlayableDisplay();
void ScreenEffectFadeStart(s32, f32);
void CharaDataLoadDemo();
void CharaDataDeleteOne();
void FcRead();
s32 movieGetLastExitStatus();
extern s8 D_01F27D90[];
extern s32 D_01F27FF0[];
extern s32 D_01F28000[];
extern s32 D_01F28030[];
extern s32 D_01F280F0[];
extern f32 D_01F28100[];
extern s32 D_127AA80[];
extern s32 D_3D15E0[];
extern s32 D_3D2B58[];

s32 func_01F26910(void) {
    Q16 q;
    s32 r;
    f32 y;

    switch (D_1137720[0]) {
    case 0:
        FcRead(D_3D15E0, (s32 *)D_127AA80);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(D_3FF780[0], 1);
        CharaDataLoadDemo(D_01F28030, 0);
        fsSync(0, -1);
        ScreenEffectFadeStart(3, 0.0f);
        ST(0x28);
    case 40:
        EvSubMovieReady(D_3D2B58, D_01F27FF0, 0xC);
        if (EvSubMovieStart(1) != 0) {
            ST(0x2B);
        }
        break;
    case 43:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 44:
        EvSubMovieEnd();
        ScreenEffectFadeStart(5, 0.0f);
        ST(0x16);
    case 22:
        r = DramaDemoMain(D_01F28000);
        if (shCharacterGetSubCharacter(0x123, 0) == 0) {
            *(__int128 *)&q = 0;
            CharaWorkCreate(0x123, 0, &q, &q, 0);
            CharaWorkCreate(0x127, 0, &q, &q, 0);
            CharaWorkCreate(0x443, 0, &q, &q, 0);
            CharaWorkCreate(0x444, 0, &q, &q, 0);
        }
        if (!(D_1144FB0[0] <= D_1144FA8[0] - 30.0f)) {
            ScreenEffectFadeStart(2, 1.0f);
        }
        y = D_1144FB0[0];
#ifndef VERSION_2001
        if (!(y < 2126.0f) && y < 2327.0f) {
            D_01F27D90[0] = 0;
        }
#endif
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 47:
        EvSubMovieEnd();
        ST(0xD);
    case 13:
        ScreenEffectFadeStart(3, 0.0f);
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x123);
        CharaDataDeleteOne(0x107);
        CharaDataDeleteOne(0x127);
        CharaDataDeleteOne(0x423);
        CharaDataDeleteOne(0x443);
        CharaDataDeleteOne(0x424);
        CharaDataDeleteOne(0x444);
        playerSetEventFlag2000(D_3FF780[0], 0);
        shCharacterPlayerModelToPlayable();
        shCharacterSetPosAfterDemo(D_3FF780[0], D_01F280F0, D_01F28100[0]);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        ScreenEffectFadeStart(4, 0.0f);
        ItemGet(V2001(0x18, 0x15));
        return 1;
    }
    return 0;
}
