/* CC: ee-gcc -O2 -G8 */
/* mpegBsGet1: a name of ours, the original name is not known */
#include "types.h"

s32 mpegBsPeek();
s32 mpegBsSkip(s32, s32);

s32 mpegBsGet1(s32 arg0) {
    s32 temp_s1;

    temp_s1 = mpegBsPeek(arg0, 1);
    mpegBsSkip(arg0, 1);
    return temp_s1;
}
