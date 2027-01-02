/* CC: ee-gcc -O2 -G8 */
/* sceGifPkAddGsAD (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"

void sceGifPkAddGsAD(u64 **arg0, u32 arg1, u64 arg2) {
    u64 *p = *arg0;
    *p++ = arg2;
    *p++ = arg1;
    *arg0 = p;
}
