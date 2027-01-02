/* CC: ee-gcc -O1 -G8 */
/* sceGifPkOpenGifTag (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
void sceGifPkOpenGifTag(void *arg0, u128 arg1) {
    u128 *p = *(u128 **)arg0;
    u128 *q = p + 1;
    *p = arg1;
    *(u128 **)arg0 = q;
    *(u128 **)((s8 *)arg0 + 0xC) = p;
}
