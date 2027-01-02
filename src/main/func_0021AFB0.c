/* CFLAGS: -O2,p */
/* memoFindCodeEntry: a name of ours, the original name is not known */
#include "types.h"

extern s8 D_00375550[];

s32 memoFindCodeEntry(s8 arg0) {
    s32 i;

    for (i = 0; i < 0x13; i++) {
        if (D_00375550[i] == arg0) {
            return i;
        }
    }
    return -1;
}
