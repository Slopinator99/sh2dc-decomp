/* UpdateFParam (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */

#include "sh2_types.h"
void UpdateFParam(Light *p)
{
  float a = p->f_start;
  float b = p->f_end;
  float one = 1.0f;
  Light *new_var;
  float t = one / (a - b);
  float d = -(t * b);
  p->f_a = t;
  p->f_b = d;
  d = p->f_start / (p->f_start - p->f_end);
  t = d;
  new_var = p;
  p->f_rb = t;
  p->f_ra = (-t) * new_var->f_end;
}
