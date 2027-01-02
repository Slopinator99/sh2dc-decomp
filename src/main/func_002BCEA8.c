/* CC: ee-gcc -O2 -G8 */
/* sceVif1PkAddGsData (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"

void sceVif1PkAddGsData(s32 **pp, s64 x)
{
    s32 *p = *pp;

    *p++ = (s32)x;
    *p = (s32)(x >> 32);
    *pp = p + 1;
}
