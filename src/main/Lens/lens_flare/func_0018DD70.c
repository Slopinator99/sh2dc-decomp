/* CFLAGS: -O2,p */
#include "types.h"

s32 func_002C1C60(f32);
f32 shLensFlareOresenHokan(f32 *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
  f32 new_var;
  f32 step;
  f32 d;
  s32 i;
  if (!(fparg0 < fparg2))
  {
    return arg0[arg1 - 1];
  }
  if (fparg0 < fparg1)
  {
    return arg0[0];
  }
  step = (fparg2 - fparg1) / (arg1 - 1);
  d = fparg0 - fparg1;
  i = func_002C1C60(d / step);
  if (i >= (arg1 - 1))
  {
    return arg0[arg1 - 1];
  }
  if (i < 0)
  {
    return arg0[0];
  }
  new_var = step;
  while (!(d < new_var))
  {
    d -= new_var;
  }

  return ((d * arg0[i + 1]) + (arg0[i] * (new_var - d))) / step;
}
