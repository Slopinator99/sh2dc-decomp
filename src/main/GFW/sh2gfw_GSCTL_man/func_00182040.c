/* CFLAGS: -O2,p */
#include "types.h"

extern s8 *D_00E754B0;
extern s8 *D_00E754B4;
typedef struct 
{
  s32 a;
  s32 b;
  s64 c;
} T;
s8 *func_00182040(void)
{
  T *p;
  s8 *r;
  r = D_00E754B4;
  p = (T *) r;
  p->a = 0x70000000;
  p->b = 0;
  p->c = 0;
  D_00E754B4 = (s8 *) (p + 1);
  r = D_00E754B0;
  D_00E754B0 = D_00E754B4;
  return r;
}
