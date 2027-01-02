/* CC: ee-gcc -O2 -G0 */
/* isinf (newlib): named after the public library source */
#include "types.h"

/* newlib isinf */
typedef union { f64 value; struct { u32 lsw; u32 msw; } parts; } ieee_double_shape_type;

s32 isinf(f64 x)
{
  s32 hx, lx;

  do { ieee_double_shape_type ew_u; ew_u.value = (x); (hx) = ew_u.parts.msw; (lx) = ew_u.parts.lsw; } while (0);
  hx &= 0x7fffffff;
  hx |= (u32)(lx | (-lx)) >> 31;
  hx = 0x7ff00000 - hx;
  return 1 - (s32)((u32)(hx | (-hx)) >> 31);
}
