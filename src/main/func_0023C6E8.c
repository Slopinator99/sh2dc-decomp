/* CFLAGS: -O3,p */
/* sd3dClear128: a name of ours, the original name is not known */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));

void sd3dClear128(void *arg0) {
    ((u128 *)arg0)[0] = 0;
    ((u128 *)arg0)[1] = 0;
    ((u128 *)arg0)[2] = 0;
    ((u128 *)arg0)[3] = 0;
    ((u128 *)arg0)[4] = 0;
    ((u128 *)arg0)[5] = 0;
    ((u128 *)arg0)[6] = 0;
    ((u128 *)arg0)[7] = 0;
}
