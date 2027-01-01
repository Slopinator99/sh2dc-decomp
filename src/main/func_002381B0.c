#include "types.h"

s32 func_0017BCE0();
s32 func_0017C6F0();
s32 func_0017C710();
s32 func_00196110();
s32 func_00196130();
s32 SeMasterVolumeChange();
s32 func_001D1380();
s32 func_0024CF40();
s32 shSdCall();
extern u8 D_012361E4;
extern u8 D_01236256;
extern s8 D_01236257;
extern s8 D_01236258;
extern u8 D_0123625B;
extern u8 D_0123625F;
extern s8 D_01236265;
extern u8 D_0123626B;

void func_002381B0(void) {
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
    func_0017BCE0(D_01236256);
    func_0024CF40(D_0123625F);
    if (D_0123626B == 1) {
        func_0017C6F0();
    } else {
        func_0017C710();
    }
    func_00196130();
    func_00196110(D_01236257, D_01236258);
    func_001D1380();
}
