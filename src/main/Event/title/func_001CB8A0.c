/* titleChangeMainMenu (src/Event/title.c, beta debug symbols, align) */
#include "types.h"

s32 titleCreateMainMenu();
s32 optionKeySave();
s32 mcStartCheck2();
extern s32 D_0117FB48;
extern s32 D_0117FD00;

void titleChangeMainMenu(void) {
    s32 temp_v0;

    if (D_0117FB48 == 2) {
        titleCreateMainMenu();
        return;
    }
    temp_v0 = mcStartCheck2();
    if (temp_v0 != D_0117FD00) {
        D_0117FD00 = temp_v0;
        titleCreateMainMenu();
    }
    optionKeySave();
}
