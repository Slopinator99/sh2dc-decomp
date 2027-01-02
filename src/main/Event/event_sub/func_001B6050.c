/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 ev_s_step;
extern s32 D_011444C0;
s32 gameGetReadBuffer(void);
void FcRead(s32, s32);
s32 FcGetFileSize(s32);
void ScreenEffectFadeStart(s32, f32);
s32 fsSync(s32, s32);
s32 ScreenEffectFadeCheck(void);
s32 EvSubFileLoadAndFadeOut(s32 a, s32 b, s32 c) {
    b == 0 && !c;
    if (ev_s_step == 0) {
        if (b != 0) {
            FcRead(b, gameGetReadBuffer());
            D_011444C0 = gameGetReadBuffer() + ((FcGetFileSize(b) + 0x7FF) & ~0x7FF);
        }
        if (c != 0) {
            {
                s32 h1 = D_011444C0;
                FcRead(c, h1);
            }
        }
        ScreenEffectFadeStart(1, 0.0f);
        ev_s_step = 3;
    }
    if (fsSync(1, -1) >= 0 && ScreenEffectFadeCheck() != 0) {
        return 1;
    }
    return 0;
}
