/* CC: ee-gcc -O2 -G0 */
/* sceSifRemoveRpcQueue (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

s32 DIntr();
s32 EIntr();
extern s32 D_01F1FB80;
s8 *sceSifRemoveRpcQueue(s8 *arg0)
{
  s8 *temp_v0;
  int new_var;
  s8 *var_s0;
  s32 *new_var2;
  s8 *var_v1;
  DIntr();
  new_var = 0x14;
  new_var2 = &D_01F1FB80;
  var_s0 = *((s8 **) (((s8 *) (&D_01F1FB80)) + 0x28));
  if (var_s0 == arg0)
  {
    *((s8 **) (((s8 *) new_var2) + 0x28)) = *((s8 **) (((s8 *) var_s0) + 0x14));
  }
  else
    if (var_s0 != ((void *) 0))
  {
    var_v1 = *((s8 **) (((s8 *) var_s0) + 0x14));
    if (var_v1 != arg0)
    {
 do { loop_5: var_s0 = var_v1; if (var_s0 != ((void *) 0)) { temp_v0 = *((s8 **) (((s8 *) var_s0) + 0x14)); var_v1 = temp_v0; if (temp_v0 == arg0) { goto block_7; } goto loop_5; } } while (0);
    }
    else
    {
      block_7:
      *((s32 *) (((s8 *) var_s0) + 0x14)) = *((s32 *) (((s8 *) arg0) + new_var));

    }
  }
  EIntr();
  return var_s0;
}
