#include "types.h"

s32 func_00245860();
s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_011F6588;
s32 func_00245980(void)
{
  s32 temp_s0;
  long long new_var;
  temp_s0 = func_0025D1E0();
  func_00245860(D_011F6588);
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0, 0));
  new_var = 0x80;
  func_002BCED0(temp_s0, 0x42, (new_var << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
