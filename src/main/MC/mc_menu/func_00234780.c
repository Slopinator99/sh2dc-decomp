/* mcDrawMenu (src/MC/mc_menu.c, beta debug symbols, align) */
#include "types.h"

s32 spkDmaKick();
s32 d1cSend();
s32 fontClear();
s32 fontShadowOff();
s32 fontCrushOn();
s32 fontCrushOff();
s32 mcDrawFrame();
s32 mcDrawSlot();
s32 func_00236880();
s32 mcDrawBG();
s32 mcDrawBGWord();
s32 mcDmaKick();
extern s32 D_011F3310;
extern u8 D_01236266;

void mcDrawMenu(void) {
    fontClear();
    if (D_011F3310 & 0x80) {
        fontShadowOff();
        mcDrawBG();
        if (D_01236266 == 0) {
            fontCrushOn();
            mcDrawBGWord();
            fontCrushOff();
        }
        mcDrawBGWord();
        mcDmaKick();
        fontShadowOff();
        mcDrawFrame();
        mcDrawSlot();
        func_00236880();
        d1cSend(spkDmaKick());
    }
}
