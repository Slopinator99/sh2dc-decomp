/* key_check (src/Item/otn_option.c, beta debug symbols, align) */
#include "types.h"

s32 shPadGetTrigger();
s32 key_check(void)
{
  unsigned int var_s0;
  var_s0 = 0;
  if (shPadGetTrigger(0, 0x1000) != 0)
  {
    var_s0 |= 0x1000;
  }
  if (shPadGetTrigger(0, 0x8000) != 0)
  {
    var_s0 |= 0x8000;
  }
  if (shPadGetTrigger(0, 0x4000) != 0)
  {
    var_s0 |= 0x4000;
  }
  if (shPadGetTrigger(0, 0x2000) != 0)
  {
    var_s0 |= 0x2000;
  }
  if (shPadGetTrigger(0, 0x10000) != 0)
  {
    var_s0 |= 0x10000;
  }
  if (shPadGetTrigger(0, 0x20000) != 0)
  {
    var_s0 |= 0x20000;
  }
  if (shPadGetTrigger(0, 0x40000) != 0)
  {
    var_s0 |= 0x40000;
  }
  if (shPadGetTrigger(0, 0x80000) != 0)
  {
    var_s0 |= 0x80000;
  }
  if (shPadGetTrigger(0, 1) != 0)
  {
    var_s0 |= 1;
  }
  if (shPadGetTrigger(0, 2) != 0)
  {
    var_s0 |= 2;
  }
  if (shPadGetTrigger(0, 8) != 0)
  {
    var_s0 |= 8;
  }
  if (shPadGetTrigger(0, 4) != 0)
  {
    var_s0 |= 4;
  }
  return var_s0;
}
