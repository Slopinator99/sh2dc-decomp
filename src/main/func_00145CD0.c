/* CFLAGS: -O2,p */
/* enemyIsPlayerSwinging: a name of ours, the original name is not known */
#include "types.h"

extern s32 D_003FF800;
extern u8 D_003FFCAC;
extern u16 D_003FFCC2;

s32 enemyIsPlayerSwinging(void) {
    s32 a = D_003FFCAC;
    s32 m = D_003FFCC2;

    if (((u32)(a - 5) < 4) && (D_003FF800 & 0x10000000) && ((m == 0xE) || (m == 0x11) || ((m >= 0x13) && (m < 0x19)))) {
        return 1;
    }
    return 0;
}
