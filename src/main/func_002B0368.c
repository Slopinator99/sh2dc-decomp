/* CC: ee-gcc -O2 -G0 */
/* loadFileCheckVersion: a name of ours, the original name is not known */
#include "types.h"

s32 memcmp(s32 *, s32 *, s32);
extern s32 D_003B09EC;
extern s32 *D_003B1264;
extern s32 D_01F21368;
s32 loadFileCheckVersion(void)
{
  s32 *new_var;
  s32 var_s2;
  var_s2 = 0;
  new_var = &D_003B09EC;
  if ((memcmp(&D_01F21368, new_var, 4) != 0) && (memcmp(&D_01F21368, D_003B1264, 4) != 0))
  {
    var_s2 = memcmp(new_var, D_003B1264, 4) != 0;
  }
  return var_s2;
}
