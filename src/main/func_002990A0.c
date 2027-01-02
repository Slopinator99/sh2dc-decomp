/* CC: ee-gcc -O2 -G0 */
/* __mcmp (newlib): named after the public library source */
#include "types.h"
#include "newlib/bigint_types.h"

/* newlib __mcmp (mprec.c) */

s32 __mcmp(_Bigint *a, _Bigint *b)
{
  u32 *xa, *xa0, *xb, *xb0;
  s32 i, j;

  i = a->_wds;
  j = b->_wds;
  if (i -= j)
    return i;
  xa0 = a->_x;
  xa = xa0 + j;
  xb0 = b->_x;
  xb = xb0 + j;
  for (;;)
    {
      if (*--xa != *--xb)
        return *xa < *xb ? -1 : 1;
      if (xa <= xa0)
        break;
    }
  return 0;
}
