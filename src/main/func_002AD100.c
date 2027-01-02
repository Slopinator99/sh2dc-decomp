/* CC: ee-gcc -O2 -G0 */
/* fsCheckVersion: a name of ours, the original name is not known */
#include "types.h"

s32 memcmp(s32 *, s32 *, s32);
extern s32 D_003B09EC;
extern s32 *D_003B1250;
extern s32 D_01F20EE8;
s32 fsCheckVersion(void)
{
  s32 var_s2;
  s32 *new_var;
  var_s2 = 0;
  new_var = &D_003B09EC;
  if ((memcmp(&D_01F20EE8, new_var, 4) != 0) && (memcmp(&D_01F20EE8, D_003B1250, 4) != 0))
  {
    var_s2 = memcmp(new_var, D_003B1250, 4) != 0;
  }
  return var_s2;
}
