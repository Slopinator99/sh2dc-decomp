/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_0029CD10(s32, s32, s32, s32);
extern s32 D_003AE98C;
void func_0029CF30(s32 arg0, s32 arg1, s32 arg2)
{
  s32 new_var;
  s32 *new_var2;
  new_var = D_003AE98C;
  new_var2 = &new_var;
  func_0029CD10(*new_var2, arg0, arg1, arg2);
}
