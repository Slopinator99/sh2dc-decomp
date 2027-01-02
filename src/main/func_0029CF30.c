/* CC: ee-gcc -O2 -G0 */
/* strtoul (newlib): named after the public library source */
#include "types.h"

s32 _strtoul_r(s32, s32, s32, s32);
extern s32 D_003AE98C;
void strtoul(s32 arg0, s32 arg1, s32 arg2)
{
  s32 new_var;
  s32 *new_var2;
  new_var = D_003AE98C;
  new_var2 = &new_var;
  _strtoul_r(*new_var2, arg0, arg1, arg2);
}
