/* CFLAGS: -O2,p */
/* gameEndStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 shQzero();
s32 spkDmaKick();
s32 d1cSend();
s32 PictureDraw();
s32 PictureLoadImage();
s32 fsSync();
s32 shPadGetTrigger(s32, u64);
s32 gameGetReadBuffer();
void ScreenEffectFadeStart(int type, float time);
s32 ScreenEffectFadeCheck();
f32 shGetDT();
s32 FcRead();
s32 shSdCall();
s32 shSdStat();
extern s32 D_003D26D0;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern f32 D_0117FCD8;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s8 padC[0x34];
    s16 f40;
    s16 f42;
} Pic44;

s32 gameEndStep(void) {
    Pic44 p;

    switch (D_01101B90) {
    case 0:
        FcRead(&D_003D26D0, gameGetReadBuffer());
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 1:
        if (fsSync(1, -1) >= 0) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(0xEA7B, 0xEA78), 0, 0, 0);
            D_01101B90 += 1;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        if ((shSdStat() & 0xF0) == 0x20) {
            break;
        }
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 3:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.5f);
        shSdCall(0x3F7, 0, 0, 0);
        D_0117FCD8 = 0.0f;
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 4:
        PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
        shQzero(&p, 0x44);
        p.f0 = gameGetReadBuffer();
        p.f4 = -1;
        p.f8 = -1;
        p.f42 |= 1;
        p.f40 = 1;
        PictureDraw(&p);
        d1cSend(spkDmaKick());
        D_0117FCD8 += shGetDT();
        if ((shPadGetTrigger(0, 0x100000ULL << 32) != 0) || (shPadGetTrigger(0, 0x200000ULL << 32) != 0) || !(D_0117FCD8 <= 5.0f)) {
            return 1;
        }
        break;
    }
    return 0;
}
