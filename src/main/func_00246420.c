#include "types.h"

s32 func_001315F0();
s32 func_002462B0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_011F6590;
s32 func_00246420(void)
{
  s32 temp_s0;
  temp_s0 = func_0025D1E0();
  func_002462B0(D_011F6590);
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_001315F0());
  func_002BCED0(temp_s0, 0x42, (((unsigned long) 0x80) << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
