/* CFLAGS: -O2,p */
#include "types.h"

extern s8 *D_00E754B0;
extern s8 *GSENV_CTL_PACK;
typedef struct 
{
  s32 a;
  s32 b;
  s64 c;
} T;
s8 *sh2gfw_setEND_gsctl(void)
{
  T *p;
  s8 *r;
  r = GSENV_CTL_PACK;
  p = (T *) r;
  p->a = 0x70000000;
  p->b = 0;
  p->c = 0;
  GSENV_CTL_PACK = (s8 *) (p + 1);
  r = D_00E754B0;
  D_00E754B0 = GSENV_CTL_PACK;
  return r;
}
