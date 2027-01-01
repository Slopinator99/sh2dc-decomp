#include "types.h"

s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_0028C2A0();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_01F1CA80;
s32 func_0028C3C0(void)
{
  s32 temp_s0;
  temp_s0 = func_0025D1E0();
  func_0028C2A0(D_01F1CA80);
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0, 0));
  func_002BCED0(temp_s0, 0x42, ((0x80 & 0xFFFFFFFFFFFFFFFF) << 0x20) | 0x42);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
