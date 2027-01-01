/* titleChangeMainMenu (src/Event/title.c, beta debug symbols, align) */
#include "types.h"

s32 func_001CB910();
s32 func_00201380();
s32 func_00226080();
extern s32 D_0117FB48;
extern s32 D_0117FD00;

void titleChangeMainMenu(void) {
    s32 temp_v0;

    if (D_0117FB48 == 2) {
        func_001CB910();
        return;
    }
    temp_v0 = func_00226080();
    if (temp_v0 != D_0117FD00) {
        D_0117FD00 = temp_v0;
        func_001CB910();
    }
    func_00201380();
}
