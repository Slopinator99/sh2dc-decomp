/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s8 *stage;
s32 enGetPlace(void) {
    s32 r = 0;

    switch (M2C_FIELD(stage, s32 *, 0x24)) {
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
