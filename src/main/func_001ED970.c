/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001C9F10(void);
void PauseSetType(s32);
s32 fsGetTrayStat(void);
s32 func_001ED970(void)
{
  s32 r = 1;
  if (func_001C9F10() == 0)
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
