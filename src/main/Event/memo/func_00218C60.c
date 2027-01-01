/* MemoMain (src/Event/memo.c, beta debug symbols, exact) */
#include "types.h"

s32 MemoInit();
s32 MemoSelect();
s32 MemoDisplay();
s32 MemoEnd();
extern s32 D_01101B8C;

void MemoMain(void) {
    switch (D_01101B8C) {
    default:
    case 0:
        MemoInit();
        return;
    case 1:
        MemoSelect();
        return;
    case 2:
        MemoDisplay();
        return;
    case 3:
        MemoEnd();
        return;
    }
}
