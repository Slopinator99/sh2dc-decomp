/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 func_002A78E8();
s32 func_002A7D60();
void func_002A80E0(s32 arg0, s32 arg1)
{
  s32 temp_s0;
  s32 *new_var;
  temp_s0 = arg1 & 1;
  func_002A78E8((temp_s0 * 0x28) + arg0);
  new_var = &arg0;
  if (temp_s0 != 0)
  {
    func_002A7D60((*new_var) + 0x140);
    return;
  }
  func_002A7D60((*new_var) + 0x50);
}
