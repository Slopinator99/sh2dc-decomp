/* GameCalcRankHiddenItemGet: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

extern u8 D_012361E8;
extern u16 D_012361EE;
u32 GameCalcRankHiddenItemGet(void)
{
  u32 var_v0;
  var_v0 = (D_012361EE / 20) + (D_012361EE >> 0x1F);
  if (D_012361E8 & 1)
  {
    var_v0 += 1;
  }
  if (D_012361E8 & 2)
  {
    var_v0 += 1;
  }
  if (D_012361E8 & 4)
  {
    var_v0 += 1;
  }
  if (D_012361E8 & 8)
  {
    var_v0 += 1;
  }
  if (D_012361E8 & 0x10)
  {
    var_v0 += 1;
  }
  if (D_012361E8 & 0x20)
  {
    var_v0 += 1;
  }
  if (D_012361E8 & 0x40)
  {
    var_v0 += 1;
  }

#ifndef VERSION_2001
  if (D_012361E8 & 0x80)
  {
    var_v0 += 1;
  }
#endif
  if (var_v0 > (0x10 - 1))
  {
    var_v0 = 0xF;
  }
  return var_v0;
}
