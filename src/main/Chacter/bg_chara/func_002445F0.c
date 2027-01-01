/* CFLAGS: -O2,p */
#include "types.h"

s32 func_00285E50(s32);
extern s32 D_011F6550[];
extern s32 D_011F6558[];

s32 func_002445F0(s32 arg0) {
    s32 i;

    if (!(arg0 >> 8) == 3) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        if (arg0 == D_011F6550[i]) {
            if (func_00285E50(i) != 0) {
                return D_011F6558[i];
            }
            break;
        }
    }
    return 0;
}
