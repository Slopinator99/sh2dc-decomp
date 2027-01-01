/* CC: ee-gcc -O2 -G8 */
#include "types.h"

void func_002BCEA8(s32 **pp, s64 x)
{
    s32 *p = *pp;

    *p++ = (s32)x;
    *p = (s32)(x >> 32);
    *pp = p + 1;
}
