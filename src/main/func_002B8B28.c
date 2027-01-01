/* CFLAGS: -O3,p */
/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 func_002B8B28(u64 *arg0, s32 arg1) {
    return *arg0 >> (0x40 - arg1);
}
