/* CC: ee-gcc -O2 -G8 */
/* kill (libc-glue): named after the public library source */
#include "types.h"

s32 Exit(s32);

s32 kill(s32 arg0, s32 arg1) {
    if (arg0 == 1) {
        Exit(arg1);
    }
    return 0;
}
