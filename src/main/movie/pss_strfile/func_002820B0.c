/* CFLAGS: -O2,p */
#include "types.h"

s32 fsSync();
s32 fcReadPartMerged();
extern s32 isStrFileInit;
extern s32 D_003A7E8C;
extern s32 D_003A7E90;

s32 strFileRead(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0; /* returned unset when isStrFileInit is 0, as in the original */

    if (isStrFileInit != 0) {
        var_s0 = D_003A7E8C - D_003A7E90;
        if (var_s0 <= 0) {
            return -1;
        }
        var_s0 = arg1;
        do {
            temp_v0 = fcReadPartMerged(isStrFileInit, arg0, D_003A7E90, arg1);
        } while (temp_v0 == -1);
        fsSync(0, temp_v0);
        D_003A7E90 += arg1;
    }
    return var_s0;
}
