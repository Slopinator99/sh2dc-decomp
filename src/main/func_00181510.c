/* CFLAGS: -O2,p */
/* filterHalveColor: a name of ours, the original name is not known */
#include "types.h"

typedef struct 
{
  u8 p[6];
  s16 Max_Timer;
  s8 TargetSec;
  s8 FIO_ratio;
} T;
T *sh2gfw_Get_FilterCommandParams(void);
void filterHalveColor(void)
{
  T *p = sh2gfw_Get_FilterCommandParams();
  p->FIO_ratio *= 0.5f;
  p->TargetSec *= 0.5f;
  p->Max_Timer *= 0.5f;
}
