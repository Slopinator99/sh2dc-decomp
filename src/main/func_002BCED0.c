/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkAddGsAD (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"

void sceVif1PkAddGsAD(s32 **pp, s32 a1, s64 x) {
    s32 *p = *pp;

    *p++ = (s32)x;
    *p = (s32)(x >> 32);
    *pp = p + 3;
    p[1] = a1;
    p[2] = 0;
}
