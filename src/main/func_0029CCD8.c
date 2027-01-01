/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_0029CAA0(s32, s32, s32, s32);
extern s32 D_003AE98C;
void func_0029CCD8(s32 arg0, s32 arg1, s32 arg2)
{
  s32 new_var;
  s32 new_var2;
  s32 *new_var3;
  new_var2 = arg1;
  new_var3 = &new_var2;
  new_var = D_003AE98C;
  func_0029CAA0(new_var, arg0, *new_var3, arg2);
}
