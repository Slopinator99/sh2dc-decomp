/* nowLoadingSend: a name of ours, the original name is not known */
#include "types.h"

s32 sh2gfw_Thr_d2TextureSend();
s32 d1cSend();
s32 d1tscSync();
s32 d1tscFinishToUseSlot();
s32 nowLoadingMakePacket();
extern s32 D_01F1CD40;
extern s32 D_01F1D168;
extern s32 D_01F1D16C;
extern s32 D_01F1D190;

void nowLoadingSend(void) {
    sh2gfw_Thr_d2TextureSend(D_01F1D190, 0, &D_01F1D168, &D_01F1D16C);
    d1tscSync(D_01F1D168);
    nowLoadingMakePacket();
    d1cSend(&D_01F1CD40);
    d1tscFinishToUseSlot(D_01F1D16C);
}
