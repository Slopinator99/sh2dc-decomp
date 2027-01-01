#include "types.h"

s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();
s32 func_00294E60(void)
{
  s32 temp_s0;
  long new_var;
  temp_s0 = func_0025D1E0();
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0x17, 0));
  new_var = 0x80;
  func_002BCED0(temp_s0, 0x42, (new_var << 0x20) | 0x44);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
