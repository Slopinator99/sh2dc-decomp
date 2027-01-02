/* CFLAGS: -O2,p */
/* optionApproachF: a name of ours, the original name is not known */
#include "types.h"

s32 optionApproachF(f32 d, f32 m, f32 a, f32 b)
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
