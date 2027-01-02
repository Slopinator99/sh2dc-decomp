/* titleBacktoMainMenuFromLevelMenu (src/Event/title.c, beta debug symbols, align) */
#include "types.h"

s32 titleCreateMainMenu();
s32 mcStartCheck2();
s32 shSdCall();
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_0117FD00;
extern s32 D_0117FD08;
extern s32 D_0117FD0C;

void titleBacktoMainMenuFromLevelMenu(void) {
    D_0117FD00 = mcStartCheck2();
    titleCreateMainMenu();
    D_0117FD0C = 0x42700000;
    D_0117FD08 = 3;
    shSdCall(0x2713, 0, 0, 0);
    D_01101B88 = 2;
    D_01101B8C = 0;
    D_01101B90 = 0;
    D_01101B94 = 0;
    D_01101B98 = 0;
    D_01101B9C = 0;
}
