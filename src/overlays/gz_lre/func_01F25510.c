/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern volatile s32 D_11377F8;
extern s8 D_01F27AB0[];
extern s32 D_01F27F08;
extern s32 D_01F27AC4;
extern s32 D_01F27F00;
extern s32 D_01F27AC0;
void SubtitlesExec(f32, void *, s32, s32);
void playerRequestEventAnime();
f32 SubtitlesManager(void);
s32 shSdStat(void);
s32 shPadGetTrigger(s32, u64);
void shSdCall();
void playerSetEventFlag2000();
s32 charaDataGetJamesAnime(s32, s32);
void shCharacterPlayerModelToDrama(void);
s32 DramaDemoMain(s32 *);
void ScreenEffectFadeStart(s32, f32);
void vcReturnPreAutoCamWork(s32);
void shCharacterPlayerModelToPlayable(void);

s32 func_01F25510(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377F8 |= 0x40000000;
        SubtitlesExec(0.0f, D_01F27AB0, 3, V2001(0xEABA, 0xEAB2));
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E22);
        ST(0x1C);
        break;
    case 0x1C:
        if (!(SubtitlesManager() <= 105.0f) || (shSdStat() & 0xF0) == 0) {
            ST(6);
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            shSdCall(0x3F4, 0, 0, 0);
            ST(0xD);
        }
        break;
    case 6:
        D_01F27AC4 = D_01F27F08;
        playerSetEventFlag2000(PL, 1);
        D_01F27F00 = charaDataGetJamesAnime(PL, D_01F27F00);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        SubtitlesManager();
        if (DramaDemoMain(&D_01F27AC0) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(5);
        }
        break;
    case 5:
        D_01F27F00 = charaDataGetJamesAnime(PL, D_01F27F00);
        ST(0xD);
    case 0xD:
        ScreenEffectFadeStart(1, 0.0f);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        shCharacterPlayerModelToPlayable();
        return 1;
    }
    return 0;
}
