/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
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
extern s32 D_3D2D98;
extern s32 D_3D2D18;
extern s32 D_01F297F0;
extern s32 D_01F29800;
extern volatile s32 D_11376E8;
extern volatile s32 D_11376F0;
extern volatile u32 D_11378C0;
extern volatile u32 D_11378BC;
extern volatile u32 D_11377E0;
void func_01F27090();
void func_01F27410();
void EvSubPictureCursor();
s32 CharaWorkCreate();

s32 func_01F26DE0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        V2001(D_11378C0 |= 0x800, D_11378BC|= 0x400000);
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        D_11376E8 = 0;
        D_11376F0 = 0;
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D98, &D_3D2D18) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27090();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27090();
        EvSubPictureCursor(0);
        func_01F27410();
        evDrawCursorFade();
        if (((D_11377E0 >> 29) & 1) || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ScreenEffectFadeStart(2, 0.0f);
            ST(4);
        }
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27090();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
#ifdef VERSION_2001
        asm { nop }
#endif
    case 0xD:
        if ((D_11377E0 >> 29) & 1) {
            CharaWorkCreate(0x71A, 0, &D_01F297F0, &D_01F29800, 0);
        }
        ScreenEffectFadeStart(4, 0.0f);
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
