/* CC: ee-gcc -O2 -G8 */
/* mpegSystemHeader: a name of ours, the original name is not known */
#pragma opt_common_subs on
#include "types.h"

s32 mpegBsPeek();
s32 mpegBsGet();

s32 mpegSystemHeader(s32 arg0) {
    mpegBsGet(arg0, 0x38);
    mpegBsGet(arg0, 0x28);
    while (mpegBsPeek(arg0, 1) == 1) {
        mpegBsGet(arg0, 0x18);
    }
    return 1;
}
