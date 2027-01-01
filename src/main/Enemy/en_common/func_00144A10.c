/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s8 *D_011377A0;
extern u32 D_011377CC;
s32 func_00144A10(void) {
    s32 r = 0;

    switch (M2C_FIELD(D_011377A0, s32 *, 0x24)) {
    case 1:
        r = 0;
        break;
    case 2:
        if ((D_011377CC >> 27) & 1) {
            r = 2;
        } else {
            r = 1;
        }
        break;
    case 3:
        if ((D_011377CC >> 27) & 1) {
            r = 4;
        } else {
            r = 3;
        }
        break;
    case 4:
        r = 5;
        break;
    }
    return r;
}
