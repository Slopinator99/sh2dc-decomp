/* CFLAGS: -O2,p */
#include "types.h"

s32 LoadBgCharaIsLoadSlot(s32);
extern s32 D_011F6550[];
extern s32 D_011F6558[];

s32 BgCharaIsLoad(s32 arg0) {
    s32 i;

    if (!(arg0 >> 8) == 3) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (arg0 == D_011F6550[i]) {
            if (LoadBgCharaIsLoadSlot(i) != 0) {
                return D_011F6558[i];
            }
            break;
        }
    }
    return 0;
}
