/* CFLAGS: -O2,p */
/* titleDrawLevelMenu: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
extern s32 D_0117FB48, D_0117FD00, D_0117FD04, D_0117FD08, D_0117FD10, D_0117FD18[], D_0117FD1C[], D_0117FD84, D_0117FD88, D_0117FCE8, D_0117FCE0; extern f32 D_0117FD0C, D_0117FD14;
extern s16 D_003669C8[], D_003669CA; extern u8 D_01236254, D_01236255; extern s32 D_00366D20[4], D_003669D0[4];
void titleDrawSprite(s16, s16, s16); void titleUpdateMenuColors(s32); void titleChangeSpriteColor2(s32); void titleGetMenuEfctPosBattle(s16 *, s16 *, s32); void titleGetMenuEfctPosRiddle(s16 *, s16 *, s32); void titleDrawLevelItems(s32); s32 titleGetCursorFromBattleLevel(u8);
void titleDrawLevelMenu(s32 mode) {
    s32 x;
    s32 i;
    s16 x1;
    s16 x2;
    s16 x3;

    if (V2001(mode >= 3, 0)) {
        x = -0x60;
    } else {
        x = -0xC4;
    }
    titleDrawSprite(x, 0x3C, 5);
    if (V2001(mode < 3, 1)) {
        titleDrawSprite(0xB, 0x3C, 6);
    }
    if (mode == 0 V2001(|| mode == 3, )) {
        titleUpdateMenuColors(D_0117FD08);
        D_003669CA -= 7;
        titleChangeSpriteColor2(0xB);
        titleGetMenuEfctPosBattle(&x1, D_003669C8, D_0117FD08);
        if (V2001(mode == 3, 0)) {
            x1 += 0x64;
        }
        titleDrawSprite(x1, D_0117FD08 * 18 + 0x41, 0xB);
        D_003669CA += 7;
        titleDrawSprite(x, 0x50, 7);
        titleDrawSprite(x, 0x62, 8);
        titleDrawSprite(x, 0x73, 9);
        titleDrawSprite(x, 0x86, 0xA);
        titleDrawLevelItems(0);
        if (V2001(mode < 3, 1)) {
            titleDrawSprite(0xB, 0x50, 7);
            titleDrawSprite(0xB, 0x62, 8);
            titleDrawSprite(0xB, 0x73, 9);
        }
    } else if (mode == 1) {
        titleUpdateMenuColors(D_0117FD08);
        D_003669CA -= 7;
        titleChangeSpriteColor2(0xB);
        titleGetMenuEfctPosRiddle(&x2, D_003669C8, D_0117FD08);
        titleDrawSprite(x2, D_0117FD08 * 18 + 0x41, 0xB);
        D_003669CA += 7;
        titleDrawSprite(0xB, 0x50, 7);
        titleDrawSprite(0xB, 0x62, 8);
        titleDrawSprite(0xB, 0x73, 9);
        titleDrawLevelItems(1);
        switch (D_01236254) {
        case 0:
            titleDrawSprite(x, 0x86, 0xA);
            break;
        case 1:
            titleDrawSprite(x, 0x73, 9);
            break;
        case 2:
            titleDrawSprite(x, 0x62, 8);
            break;
        case 3:
            titleDrawSprite(x, 0x50, 7);
            break;
        }
        for (i = 0; i < 4; i++) {
            D_003669D0[i] = D_00366D20[i];
        }
        D_003669CA -= 7;
        titleGetMenuEfctPosBattle(&x3, D_003669C8, titleGetCursorFromBattleLevel(D_01236254));
        titleDrawSprite(x3, titleGetCursorFromBattleLevel(D_01236254) * 18 + 0x41, 0xB);
        D_003669CA += 7;
    } else {
        switch (D_01236254) {
        case 0:
            titleDrawSprite(x, 0x86, 0xA);
            break;
        case 1:
            titleDrawSprite(x, 0x73, 9);
            break;
        case 2:
            titleDrawSprite(x, 0x62, 8);
            break;
        case 3:
            titleDrawSprite(x, 0x50, 7);
            break;
        }
        if (V2001(mode < 3, 1)) {
            switch (D_01236255) {
            case 0:
                titleDrawSprite(0xB, 0x73, 9);
                break;
            case 1:
                titleDrawSprite(0xB, 0x62, 8);
                break;
            case 2:
                titleDrawSprite(0xB, 0x50, 7);
                break;
            }
        }
    }
}
