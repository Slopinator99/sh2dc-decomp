/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_00299760(s32, s32);
extern s32 D_003AE98C;
void func_002997E8(s32 arg0)
{
  s32 *new_var2;
  s32 new_var;
  new_var2 = &arg0;
  new_var = D_003AE98C;
  func_00299760(new_var, *new_var2);
}
