/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_00298420(s32 *, s32 *, s32);
extern s32 D_003B09EC;
extern s32 *D_003B1250;
extern s32 D_01F20EE8;
s32 func_002AD100(void)
{
  s32 var_s2;
  s32 *new_var;
  var_s2 = 0;
  new_var = &D_003B09EC;
  if ((func_00298420(&D_01F20EE8, new_var, 4) != 0) && (func_00298420(&D_01F20EE8, D_003B1250, 4) != 0))
  {
    var_s2 = func_00298420(new_var, D_003B1250, 4) != 0;
  }
  return var_s2;
}
