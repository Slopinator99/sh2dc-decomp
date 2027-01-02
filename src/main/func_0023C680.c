/* charaDummyMain: a name of ours, the original name is not known */
#include "types.h"

void charaDummyMain(void *arg0)
{
  s8 *new_var;
  s32 temp_a1;
  temp_a1 = *((s32 *) (((s8 *) arg0) + 0x14));
  switch (temp_a1)
  {
    case 0:
      *((s32 *) (((s8 *) arg0) + 0x18)) = 1;
      new_var = (s8 *) arg0;
      *((s32 *) (new_var + 0x14)) = (*((s32 *) (new_var + 0x14))) + 1;

    case 1:
      return;

  }

}
