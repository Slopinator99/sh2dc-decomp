/* noiseInit: a name of ours, the original name is not known */
#include "types.h"

s32 dispClearFlag();
s32 noiseClearPacket();
extern s32 D_002D48F0;
extern s32 D_002D48F4;
extern s32 D_002D48F8;
extern s32 D_002D48FC;
extern s32 D_002D4900;
extern s32 D_002D4904;
extern s32 D_002D4908;
extern s32 D_002D490C;
extern s32 D_002D4910;
extern s32 D_002D4914;
extern s32 D_002D4918;
extern s32 D_002D491C;
extern s32 D_002D4920;
extern s32 D_002D4924;
extern s32 D_002D4928;
extern s32 D_002D492C;

void noiseInit(void) {
    D_002D48F0 = 0x10181818;
    D_002D48F4 = 0x10000000;
    D_002D48F8 = 0x10181818;
    D_002D48FC = 0x10000000;
    D_002D4900 = 0x10000000;
    D_002D4904 = 0x10181818;
    D_002D4908 = 0x10181818;
    D_002D490C = 0x10000000;
    D_002D4910 = 0x10000000;
    D_002D4914 = 0x10181818;
    D_002D4918 = 0x10000000;
    D_002D491C = 0x10181818;
    D_002D4920 = 0x10181818;
    D_002D4924 = 0x10000000;
    D_002D4928 = 0x10000000;
    D_002D492C = 0x10181818;
    noiseClearPacket();
    dispClearFlag();
}
