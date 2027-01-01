#include "types.h"

s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();
s32 func_00292320(void)
{
  s32 temp_s0;
  temp_s0 = func_0025D1E0();
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0, 0));
  func_002BCED0(temp_s0, 0x47, 0x5000D);
  func_002BCED0(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFF) << 0x20) | 0x44);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
