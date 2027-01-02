/* CC: ee-gcc -O2 -G0 */
/* __hi0bits (newlib): named after the public library source */
#include "types.h"

/* newlib __hi0bits (mprec.c) */
s32 __hi0bits(u32 x)
{
  s32 k = 0;

  if (!(x & 0xffff0000))
    {
      k = 16;
      x <<= 16;
    }
  if (!(x & 0xff000000))
    {
      k += 8;
      x <<= 8;
    }
  if (!(x & 0xf0000000))
    {
      k += 4;
      x <<= 4;
    }
  if (!(x & 0xc0000000))
    {
      k += 2;
      x <<= 2;
    }
  if (!(x & 0x80000000))
    {
      k++;
      if (!(x & 0x40000000))
        return 32;
    }
  return k;
}
