/* CC: ee-gcc -O2 -G8 */
/* mpegBsGet: a name of ours, the original name is not known */
#include "types.h"

s32 mpegBsPeek();
s32 mpegBsSkip(s32, s32);

s32 mpegBsGet(s32 arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = mpegBsPeek();
    mpegBsSkip(arg0, arg1);
    return temp_s2;
}
