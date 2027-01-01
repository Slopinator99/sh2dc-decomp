/* fogInit (src/Fog/fog.c, beta debug symbols, align) */
#include "types.h"

s32 fog_set_defpacket();
s32 fogInitScreen();
s32 fogSetColor();
s32 fogSetCollision();
s32 fogSetAreaEnvironment();
s32 shQzero();
extern s32 D_002D47D4;
extern s32 D_0058B580;
extern s32 D_005A4580;
extern s32 D_005A4590;
extern s32 D_0120E040;

void fogInit(void) {
    shQzero(&D_005A4590, 0x15E90);
    shQzero(&D_0120E040, 0x58);
    if (D_005A4580 == 0) {
        fog_set_defpacket();
    }
    D_002D47D4 = (s32)&D_0058B580 | 0x20000000;
    fogSetAreaEnvironment();
    fogSetCollision();
    fogSetColor(0x80, 0x80, 0x80, 0x80);
    fogInitScreen();
}
