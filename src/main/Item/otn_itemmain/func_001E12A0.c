/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* examine_main (src/Item/otn_itemmain.c, beta debug symbols, gap) */

s32 shQzero();
s32 evMessageStep();
s32 PictureDraw();
s32 PictureLoadImage();
s32 fontClear();
s32 shPadGetTrigger(s32, u64);
s32 item_main_setup();
s32 look_blackscr();
s32 itemReadPictures();
s32 gameGetReadBuffer();
void ScreenEffectFadeStart(int type, float time);
s32 ScreenEffectFadeCheck();
f32 shGetDT();
s32 fptosi(f32);
extern s32 D_01180360;
extern s32 D_01180364;
extern s32 D_01180368;
extern u8 D_0118038C;
extern u8 D_0118038D;
extern u8 D_0118038E;
extern u8 D_0118038F;
extern u8 D_01180390;
extern u8 D_01180391;
extern u8 D_01180392;
extern u8 D_01180393;
extern u8 D_01180394;
extern s16 D_011803A0;
extern s16 D_011803A2;
extern s32 D_011803A8;
extern s8 D_01180A70;
extern u8 D_01180A72;
extern s16 D_01180D10;

void examine_main(void) {
    switch (D_01180A72) {
    case 0:
#ifndef VERSION_2001
        ScreenEffectFadeStart(4, 0.0f);
#endif
        fontClear();
        D_011803A8 = 0x80;
        PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
        shQzero(&D_01180360, 0x44);
        D_01180360 = gameGetReadBuffer();
        D_01180364 = -1;
        D_01180368 = -1;
        D_011803A2 |= 1;
        D_0118038F = 0x80;
        D_01180390 = 0;
        D_01180391 = 1;
        D_01180392 = 0;
        D_01180393 = 1;
        D_01180394 = 0x80;
        D_011803A2 |= 0x20;
        D_0118038C = 0x80;
        D_0118038D = 0x80;
        D_0118038E = 0x80;
        D_011803A2 |= 0x10;
        D_011803A0 = 1;
        PictureDraw(&D_01180360);
        look_blackscr(1);
        if ((shPadGetTrigger(0, 0x100000ULL << 32) != 0) || (shPadGetTrigger(0, 0x200000ULL << 32) != 0)) {
            D_01180A72 = 1;
        }
        break;
    case 1:
        if (D_011803A8 > 0x45) {
            D_011803A8 = fptosi(D_011803A8 - (300.0f * shGetDT()));
        }
        PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
        shQzero(&D_01180360, 0x44);
        D_01180360 = gameGetReadBuffer();
        D_01180364 = -1;
        D_01180368 = -1;
        D_011803A2 |= 1;
        D_0118038F = 0x80;
        D_01180390 = 0;
        D_01180391 = 1;
        D_01180392 = 0;
        D_01180393 = 1;
        D_01180394 = 0x80;
        D_011803A2 |= 0x20;
        D_0118038C = D_011803A8;
        D_0118038D = D_011803A8;
        D_0118038E = D_011803A8;
        D_011803A2 |= 0x10;
        D_011803A0 = 1;
        PictureDraw(&D_01180360);
        look_blackscr(1);
        if (evMessageStep(D_01180D10) != 0) {
            D_01180A72 = 2;
            ScreenEffectFadeStart(1, 0.0f);
            item_main_setup();
            itemReadPictures();
            return;
        }
        break;
    case 2:
        if (ScreenEffectFadeCheck(D_01180A72) != 0) {
            D_01180A72 = 0;
            D_01180A70 = 1;
        }
        break;
    }
}
