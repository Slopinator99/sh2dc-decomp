/* CC: ee-gcc -O2 -G8 */
/* mpegCallNoData: a name of ours, the original name is not known */
#include "types.h"

s32 mpegCallCallback();

void mpegCallNoData(s32 a0) {
    s32 sp[8];
    sp[0] = 1;
    mpegCallCallback(a0, sp);
}
