#include "types.h"

s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();
s32 func_002930C0(void)
{
  long new_var;
  s32 temp_s0;
  temp_s0 = func_0025D1E0();
  new_var = (0x80 & 0xFFFF) & 0xFFFF;
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0x16, 0));
  func_002BCED0(temp_s0, 0x42, ((((((new_var & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) << 0x20) | 0x48);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
