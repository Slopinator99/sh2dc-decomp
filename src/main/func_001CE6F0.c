/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 titleDrawSprite(s32, s16, s32);
s32 func_001CE990();
s32 titleChangeSpriteColor2();
s32 func_001CEFB0();
extern s16 D_003669C8;
extern s16 D_003669CA;
extern s32 D_0117FD08;

#if defined(VERSION_PAL) || defined(VERSION_KR)
void func_001CE6F0(s32 mode) {
#else
void func_001CE6F0(void) {
#endif
    s32 var_a0;

    func_001CEFB0(D_0117FD08);
    D_003669CA -= 7;
    titleChangeSpriteColor2(0xB);
    if (D_0117FD08 == 1) {
        var_a0 = -0xF4;
        D_003669C8 = 0x1FC;
    } else {
        var_a0 = -0xC6;
        D_003669C8 = 0x198;
    }
    titleDrawSprite(var_a0, (D_0117FD08 << 5) + 0x1E, 0xB);
    D_003669CA += 7;
#if defined(VERSION_PAL) || defined(VERSION_KR)
    if (mode != 2) {
        titleDrawSprite(-0xB4, 0x3B, 0x13);
    }
    if (mode != 1) {
        titleDrawSprite(-0x94, 0x5B, 0x14);
    }
#else
    titleDrawSprite(-0xB4, 0x3B, 0x13);
    titleDrawSprite(-0x94, 0x5B, 0x14);
#endif
    func_001CE990(0);
}
