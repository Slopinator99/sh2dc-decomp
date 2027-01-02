/* optionApplyAll: a name of ours, the original name is not known */
#include "types.h"

s32 drawSetBrightness();
s32 noiseSetOn();
s32 noiseSetOff();
s32 dispSetCenter();
s32 dispStub196130();
s32 SeMasterVolumeChange();
s32 shPadApplyAssign();
s32 effectSetBloodColor();
s32 shSdCall();
extern u8 D_012361E4;
extern u8 D_01236256;
extern s8 D_01236257;
extern s8 D_01236258;
extern u8 D_0123625B;
extern u8 D_0123625F;
extern s8 D_01236265;
extern u8 D_0123626B;

void optionApplyAll(void) {
    if (D_012361E4 == 0) {
        D_01236265 = 1;
        D_0123626B = 1;
    }
    switch (D_0123625B) {
    case 0:
        shSdCall(0x3ED, 0, 0, 0);
        shSdCall(0x411, 0, 0, 0);
        break;
    case 1:
        shSdCall(0x3ED, 0, 0, 0);
        shSdCall(0x410, 0, 0, 0);
        break;
    default:
        shSdCall(0x3EE, 0, 0, 0);
        shSdCall(0x411, 0, 0, 0);
        break;
    }
    SeMasterVolumeChange();
    drawSetBrightness(D_01236256);
    effectSetBloodColor(D_0123625F);
    if (D_0123626B == 1) {
        noiseSetOn();
    } else {
        noiseSetOff();
    }
    dispStub196130();
    dispSetCenter(D_01236257, D_01236258);
    shPadApplyAssign();
}
