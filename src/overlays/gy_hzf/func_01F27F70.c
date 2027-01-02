/* CFLAGS: -O1,p */
#include "types.h"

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
extern s32 D_3D27B8;
extern s32 D_3D27C0;
extern u8 D_1F29C20[];
extern volatile s32 D_11376E8;
extern volatile s32 D_11376F0;
extern volatile u32 D_11377C4;
void func_01F281A0();
void func_01F283E0();

s32 func_01F27F70(void) {
    s32 temp_v1;
    s32 i;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        for (i = 0; i < 4; i++) {
            D_1F29C20[i] = 0;
        }
        D_11376E8 = 0;
        D_11376F0 = 0;
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D27B8, &D_3D27C0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        func_01F281A0();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_01F281A0();
        func_01F283E0();
        if (shPadGetTrigger(0, 0x20000000000000ULL) != 0 || ((D_11377C4 >> 21) & 1)) {
            ST(4);
            ScreenEffectFadeStart(1, 0.0f);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
