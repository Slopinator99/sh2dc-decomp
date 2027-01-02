/* CC: ee-gcc -O2 -G0 */
/* abs (newlib): named after the public library source */
#include "types.h"

/* newlib abs */
s32 abs(s32 i)
{
  return (i < 0) ? -i : i;
}
