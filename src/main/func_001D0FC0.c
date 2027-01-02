/* CFLAGS: -O2,p */
/* shPadGetMaxPressure: a name of ours, the original name is not known */
#pragma global_optimizer off
#include "types.h"

s32 dbfntlocate(u8);
s32 shPadGetMaxPressure(u8 *p, u64 m)
{
  s32 r;
  s32 i;
  m &= 0x3FFF03CF0FFFFF0FLL;
  r = 0;
  {
    i = 0;
    while (m)
    {
      if (m & 1)
      {
        if (r < p[i])
          r = p[i];
      }
      i++;
      m >>= 1;
    }

  }
  r = dbfntlocate(r);
  return r;
}
