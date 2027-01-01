#include "types.h"

s32 func_01F26140(s32 arg0)
{
  unsigned int new_var;
  if (arg0 != 0x33)
  {
    goto block_2;
  }
  new_var = *((volatile s32 *) 0x011377B0);
  if ((new_var >> 0xF) & 1)
  {
    goto block_3;
  }
  block_2:
  if (arg0 != 0x31)
  {
    goto block_4;
  }

  block_3:
  return 1;

  block_4:
  return 0;

}
