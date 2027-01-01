/* CFLAGS: -O2,p */
#include "types.h"

typedef struct 
{
  u8 p[6];
  s16 x6;
  s8 x8;
  s8 x9;
} T;
T *sh2gfw_Get_FilterCommandParams(void);
void func_00181510(void)
{
  T *p = sh2gfw_Get_FilterCommandParams();
  p->x9 *= 0.5f;
  p->x8 *= 0.5f;
  p->x6 *= 0.5f;
}
