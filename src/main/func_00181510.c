/* CFLAGS: -O2,p */
/* filterHalveColor: a name of ours, the original name is not known */
#include "types.h"

typedef struct 
{
  u8 p[6];
  s16 x6;
  s8 x8;
  s8 x9;
} T;
T *sh2gfw_Get_FilterCommandParams(void);
void filterHalveColor(void)
{
  T *p = sh2gfw_Get_FilterCommandParams();
  p->x9 *= 0.5f;
  p->x8 *= 0.5f;
  p->x6 *= 0.5f;
}
