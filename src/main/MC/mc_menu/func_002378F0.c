/* mcDmaKick (src/MC/mc_menu.c, beta debug symbols, align) */
#include "types.h"

s32 spkResetOT2();
s32 spkDmaKick();
s32 d1cSend();
s32 sh2gfw_Get_BaseTBP0for2D();
s32 fontClear();
s32 fontMakeWidePacket();
s32 fontTexLoad();

void mcDmaKick(void) {
    d1cSend(spkDmaKick());
    d1cSend(fontTexLoad(sh2gfw_Get_BaseTBP0for2D(), 0x3600));
    d1cSend(fontMakeWidePacket());
    spkResetOT2();
    fontClear();
}
