/* mcSaveIconSys (src/MC/mc.c, beta debug symbols, align) */
#include "types.h"

s32 func_00225270();
void mcSaveIconSys(s32 arg0, s64 arg1)
{
  s64 new_var;
  new_var = (new_var = arg1 << 0x38) >> 0x38;
  func_00225270(7, arg0, new_var);
}
