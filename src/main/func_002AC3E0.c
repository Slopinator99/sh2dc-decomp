/* CC: ee-gcc -O2 -G0 */
/* sceSifSetRpcQueue (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

s32 DIntr();
s32 EIntr();
extern s32 D_01F1FB80;
void sceSifSetRpcQueue(void *arg0, s32 arg1)
{
  s32 *new_var;
  void *temp_v0;
  void *var_a0;
  void *var_v1;
  DIntr();
  *((s32 *) (((s8 *) arg0) + 0)) = arg1;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  new_var = &D_01F1FB80;
  if ((*((void **) (((s8 *) (&D_01F1FB80)) + 0x28))) == ((void *) 0))
  {
    *((void **) (((s8 *) new_var) + 0x28)) = arg0;
  }
  else
  {
    var_a0 = *((void **) (((s8 *) (&D_01F1FB80)) + 0x28));
    var_v1 = *((void **) (((s8 *) var_a0) + 0x14));
    if (var_v1 != ((void *) 0))
    {
      do
      {
        var_a0 = var_v1;
        temp_v0 = *((void **) (((s8 *) var_a0) + 0x14));
        var_v1 = temp_v0;
      }
      while (temp_v0 != ((void *) 0));
    }
    *((void **) (((s8 *) var_a0) + 0x14)) = arg0;
  }
  EIntr();
}
