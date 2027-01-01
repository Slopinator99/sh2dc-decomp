/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s8 *D_011377A0;
s32 func_00144980(void) {
    s32 r = 0;

    switch (M2C_FIELD(D_011377A0, s32 *, 0x24)) {
    case 9:
        r = 1;
        break;
    case 10:
        r = 2;
        break;
    case 11:
        r = 3;
        break;
    case 12:
        r = 4;
        break;
    case 13:
        r = 5;
        break;
    }
    return r;
}
