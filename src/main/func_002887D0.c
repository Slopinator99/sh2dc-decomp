/* HH_MemoryManager_DesignateSize_Alignment16Address_Calculator: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 HH_MemoryManager_DesignateSize_Alignment16Address_Calculator(s32 arg0, s32 arg1, s32 arg2)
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
