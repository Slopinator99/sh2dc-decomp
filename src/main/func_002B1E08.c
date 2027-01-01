/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 func_002A8C70(s32, s32, s32, s32);
s32 func_002B1E00();
void func_002B1E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 new_var;
  s32 new_var2;
  s32 *new_var3;
  new_var = arg3;
  func_002B1E00();
  new_var3 = &arg1;
  func_002A8C70(arg0, *new_var3, new_var2 = arg2, new_var);
}
