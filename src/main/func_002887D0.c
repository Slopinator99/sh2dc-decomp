/* memAlign16End: a name of ours, the original name is not known */
#include "types.h"

s32 memAlign16End(s32 arg0, s32 arg1, s32 arg2)
{
  s32 temp_v0;
  s32 var_a0;
  s32 var_v0;
  var_v0 = 0;
  if (!(arg0 & 0xF))
  {
    var_a0 = arg0;
    var_a0 = var_a0 + (arg1 * arg2);
    temp_v0 = var_a0 & 0xF;
    if (temp_v0 != 0)
    {
      var_a0 = (var_a0 - temp_v0) + 0x10;
    }
    var_v0 = var_a0;
  }
  return var_v0;
}
