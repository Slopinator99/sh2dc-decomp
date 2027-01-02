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
typedef struct { __int128 v; } Q16;
extern volatile u32 D_1137800;
extern volatile s32 D_1144FB8;
extern volatile s32 D_01F2EA28;
extern volatile s32 D_01F2EA20;
extern s32 D_01F2E064, D_01F2E094;
extern Q16 D_01F2E0E0;
extern s32 D_01F2E060, D_01F2E030, D_01F2E090, D_01F2E0C0;
extern f32 D_01F2E0D0;
extern s32 D_3D2B50;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void fogSetStayPos();
void fogResetStayPos();
s32 DramaDemoMain();
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void CharaDataDeleteOne();
void func_221CE0();
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void func_01F29710();

s32 func_01F26160(void) {
    s32 temp_v1;
    s32 r;
    Q16 q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x80000;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_01F2E064 = D_01F2EA28;
        D_01F2E094 = D_01F2EA20;
        q = D_01F2E0E0;
        fogSetStayPos(&q);
        ST(0x17);
    case 0x17:
        r = DramaDemoMain(&D_01F2E060);
        EvSubMovieReady(&D_3D2B50, &D_01F2E030, 0xD);
        if (!((D_1144FB8 >> 9) & 1) && shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            asm { nop }
        }
        if (EvSubMovieStart(r) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        EvSubMovieEnd();
        ST(0x18);
    case 0x18:
        if (DramaDemoMain(&D_01F2E090) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        fogResetStayPos();
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x104);
        CharaDataDeleteOne(0x408);
        func_221CE0(1);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterSetPosAfterDemo(PL, &D_01F2E0C0, D_01F2E0D0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        func_01F29710();
        return 1;
    }
    return 0;
}
