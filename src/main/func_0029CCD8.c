/* CC: ee-gcc -O2 -G0 */
/* strtol (newlib): named after the public library source */
#include "types.h"

s32 _strtol_r(s32, s32, s32, s32);
extern s32 D_003AE98C;
void strtol(s32 arg0, s32 arg1, s32 arg2)
{
  s32 new_var;
  s32 new_var2;
  s32 *new_var3;
  new_var2 = arg1;
  new_var3 = &new_var2;
  new_var = D_003AE98C;
  _strtol_r(new_var, arg0, *new_var3, arg2);
}
