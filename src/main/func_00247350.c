#include "types.h"

s32 func_00247230();
s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();
extern s32 D_011F65A0;
s32 func_00247350(void)
{
  s32 temp_s0;
  temp_s0 = func_0025D1E0();
  func_00247230(D_011F65A0);
  func_0025D480();
  func_002BCED0(temp_s0, 6, func_0025CCE0(0, 0));
  func_002BCED0(temp_s0, 0x42, (((((0x80 & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) << 0x20) | 0x42) ^ 0);
  func_002BCCD0(temp_s0);
  func_0025D4E0();
  return 1;
}
