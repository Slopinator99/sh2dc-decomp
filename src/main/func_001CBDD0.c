/* CFLAGS: -O2,p */
/* titleMainSelect: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "Event/title_types.h"
typedef int u128 __attribute__((mode(TI)));
extern TitleMenuRow D_00366B24[]; extern s32 D_00366D34, D_0117FCF8, D_0117FCF0, D_0117FB48, D_0117FD08, D_0117FD10, D_0117FD18[], D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern f32 D_0117FD0C, D_0117FD14; extern u8 D_01236254, D_01236255, D_0123626C;
void titleChangeMainMenu(void); void titleDrawTitle(void); void titleDrawMainMenu(s32); s32 titleCheckPad(void); void shSdCall(s32, s32, s32, s32); void SeCall(s32, s32, f32); f32 shGetDT(void); f32 shCosF(f32);
void titleMainSelect(void) {
    s32 a;
    s32 b;
    s32 c;

    titleChangeMainMenu();
    titleDrawTitle();
    titleDrawMainMenu(0);
    switch (titleCheckPad()) {
    case 0:
        break;
    case 1:
        D_0117FD0C = 60.0f;
        shSdCall(0x2710, 0, 0, 0);
        (*(s32 *)&D_00366B24[D_0117FD18[D_0117FD08]].f) = 0;
        D_00366D34 = 0;
        break;
    case 2:
        D_0117FD0C = 60.0f;
        D_0117FCF8 = 0;
        if (D_0117FB48 == 2) {
            if (D_0117FD08 != 4) {
                D_0117FCF0 = D_0117FD08 - 1;
            }
            D_01236254 = 2;
            D_01236255 = 0;
            SeCall(0x3A9A, 0, 1.0f);
            D_01101B88 = V2001(7, 6);
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            if (D_0117FB48 == 1) {
                a = D_0117FD08 >= 3 && D_0117FD08 < 8;
                b = D_0117FD18[D_0117FD08] == 4;
                c = D_0117FD18[D_0117FD08] == 1;
            } else {
                a = D_0117FD18[D_0117FD08] == 3;
                b = D_0117FD18[D_0117FD08] == 4;
                c = D_0117FD18[D_0117FD08] == 1;
            }
            if (a) {
                if (D_0117FB48 == 1) {
                    D_0117FCF0 = D_0117FD08 - 3;
                }
                D_0117FD18[0] = -1;
                D_0117FD18[1] = 1;
                D_0117FD18[2] = 2;
                D_0117FD18[3] = V2001(-1, 3);
                D_0117FD18[4] = V2001(-1, 4);
                D_0117FD18[5] = -1;
                D_0117FD18[6] = -1;
                D_0117FD18[7] = -1;
                D_0117FD18[8] = -1;
                D_0117FD18[9] = -1;
                D_0117FD08 = V2001(D_0123626C + 1, titleGetCursorFromBattleLevel(D_01236254));
                D_0117FD14 = 0.0f;
                D_0117FD0C = 60.0f;
                shSdCall(0x2712, 0, 0, 0);
                D_01101B88++;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            } else {
                if (b || c) {
                    shSdCall(0x2712, 0, 0, 0);
                } else {
                    SeCall(0x3A9A, 0, 1.0f);
                }
                D_01101B88 = V2001(7, 6);
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
        }
        break;
    case 3:
        break;
    }
    D_0117FD0C -= shGetDT();
    if (D_0117FD0C <= 0.0f) {
        D_01101B88 = V2001(8, 7);
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    }
    D_0117FD14 += 0.06981317f;
    D_0117FD10 = (s32)(191.0f + 63.0f * shCosF(D_0117FD14));
}
