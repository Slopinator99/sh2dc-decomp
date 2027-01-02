/* titleChangeMainMenu (src/Event/title.c, beta debug symbols, align) */
#include "types.h"

s32 titleSetMenuItems();
s32 optionKeySave();
s32 mcLoadLatestStep();
extern s32 D_0117FB48;
extern s32 D_0117FD00;

void titleChangeMainMenu(void) {
    s32 temp_v0;

    if (D_0117FB48 == 2) {
        titleSetMenuItems();
        return;
    }
    temp_v0 = mcLoadLatestStep();
    if (temp_v0 != D_0117FD00) {
        D_0117FD00 = temp_v0;
        titleSetMenuItems();
    }
    optionKeySave();
}
