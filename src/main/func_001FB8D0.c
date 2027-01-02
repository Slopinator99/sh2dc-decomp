/* CFLAGS: -O2,p */
/* option_near: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 option_near(f32 d, f32 m, f32 a, f32 b)
{
  if (a < b)
  {
    a += (b - a) / d;
    a += m;
    if (!(a < b))
      a = b;
  }
  else
  {
    a -= (a - b) / d;
    a -= m;
    if (a <= b)
      a = b;
  }
  return a;
}
