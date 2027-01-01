#include "types.h"

s32 func_0029A248();
s32 func_00246F60(s8 *arg0)
{
  int new_var;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  new_var = func_0029A248() & 0xFFFF;
  *((s16 *) (((s8 *) arg0) + 0x16)) = new_var & 1;
  return 1;
}
