/* CFLAGS: -O3,p */
/* mpegBsPeek: a name of ours, the original name is not known */
/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 mpegBsPeek(u64 *arg0, s32 arg1) {
    return *arg0 >> (0x40 - arg1);
}
