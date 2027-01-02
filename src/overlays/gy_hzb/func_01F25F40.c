/* CFLAGS: -O1,p */
#include "types.h"

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void SCNowPlayableEventSwitch();
s32 evMessageStep();
extern u8 D_01F27C20;
extern s32 D_01F27C18;
extern s32 D_3D27D0;
extern s32 D_3D27D8;
void PlayerEventAnimeSet();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void EvSubPictureStart(void);
void EvSubPictureDisplayOnly(void);
void func_01F26180(void);
void evDrawCursorFade(void);
s32 EvSubPictureDisplayAndFadeIn(f32);
void EvSubPictureCursor(s32);
s32 shPadGetTrigger(s32, u64);
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);
s32 EvSubPictureDisplayAndFadeOut(f32);

s32 func_01F25F40(void) {
    s32 temp_v1;
    s32 c;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        D_01F27C20 = 0;
        D_01F27C18 = 0;
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D27D0, &D_3D27D8) == 0) {
            break;
        }
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26180();
        evDrawCursorFade();
        if (EvSubPictureDisplayAndFadeIn(0.0f) != 0) {
            ST(8);
        }
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureCursor(0);
        func_01F26180();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(4);
            ScreenEffectFadeStart(1, 0.0f);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if (EvSubPictureDisplayAndFadeOut(0.0f) == 0) {
            break;
        }
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        c = D_01F27C20;
        if (c == 2) {
            D_01F27C20 = c + 1;
        }
        return 1;
    }
    return 0;
}
