/* CC: ee-gcc -O2 -G0 */
/* copysign (newlib): named after the public library source */
#include "types.h"

typedef union { f64 value; struct { u32 lsw; u32 msw; } parts; } ieee_double_shape_type;
typedef union { f32 value; u32 word; } ieee_float_shape_type;
#define GET_HIGH_WORD(i,d) do { ieee_double_shape_type gh_u; gh_u.value = (d); (i) = gh_u.parts.msw; } while (0)
#define SET_HIGH_WORD(d,v) do { ieee_double_shape_type sh_u; sh_u.value = (d); sh_u.parts.msw = (v); (d) = sh_u.value; } while (0)
#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d,i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)

/* newlib copysign (s_copysign.c) */
f64 copysign(f64 x, f64 y)
{
  u32 hx, hy;

  GET_HIGH_WORD (hx, x);
  GET_HIGH_WORD (hy, y);
  SET_HIGH_WORD (x, (hx & 0x7fffffff) | (hy & 0x80000000));
  return x;
}
