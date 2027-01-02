/* CFLAGS: -O2,p */
/* gameCheckDisc: a name of ours, the original name is not known */
#include "types.h"

s32 padIsDualShock2(void);
void PauseSetType(s32);
s32 fsGetTrayStat(void);
s32 gameCheckDisc(void)
{
  s32 r = 1;
  if (padIsDualShock2() == 0)
  {
    PauseSetType(9);
  }
  else
  {
    switch (fsGetTrayStat())
    {
      case 0:
        r = 0;
        break;

      case 1:
        PauseSetType(5);
        break;

      case 2:
        PauseSetType(7);
        break;

      case 3:
        PauseSetType(6);
        break;

      case 4:
        PauseSetType(8);
        break;

    }

  }
  return r;
}
