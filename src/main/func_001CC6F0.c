/* CFLAGS: -O2,p */
/* titleGetCursorFromBattleLevel: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 titleGetCursorFromBattleLevel(s32 arg0) {
    s32 r = 2;

    switch (arg0 & 0xFF) {
    case 3:
        r = 1;
        break;
    case 2:
        r = 2;
        break;
    case 1:
        r = 3;
        break;
    case 0:
        r = 4;
        break;
    }
    return r;
}
