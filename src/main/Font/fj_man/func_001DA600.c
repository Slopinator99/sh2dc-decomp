/* fjFontDrawExec (src/Font/fj_man.c, beta debug symbols, align) */
#include "types.h"

s64 *texPacketGetGiftagAddr(s32, s32, s32);
s32 sh2gfw_Thr_d2TextureSend();
s32 d1cSend();
s32 d1tscSync();
s32 d1tscFinishToUseSlot();
s32 fontMakeWidePacket();
s32 fontAfterEnv();
s32 fontMakeHalfPacket();
extern s64 D_01169040;
extern s32 D_011802C8;
extern s32 D_011802CC;
extern s32 D_011802F0;

void fjFontDrawExec(void) {
    s32 temp_s0;
    s32 temp_s1;

    sh2gfw_Thr_d2TextureSend(D_011802F0, 1, &D_011802C8, &D_011802CC);
    D_01169040 = *texPacketGetGiftagAddr(D_011802F0, 0, 1);
    temp_s0 = fontMakeWidePacket();
    temp_s1 = fontMakeHalfPacket();
    d1tscSync(D_011802C8);
    d1cSend(temp_s0);
    d1cSend(temp_s1);
    d1tscFinishToUseSlot(D_011802CC);
    d1cSend(fontAfterEnv());
}
