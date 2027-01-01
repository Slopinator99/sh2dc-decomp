/* CFLAGS: -O1,p */
/* enAddEnduranceDT (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"

f32 shGetDT();
void enAddEnduranceDT(void *arg0, f32 fparg0)
{
  f32 temp_f1;
  f32 temp_f1_2;
  f32 var_f0;
  f32 new_var;
  void *temp_s0;
  temp_s0 = (void *) ((*((s32 *) (((s8 *) arg0) + 0x20))) + 0x110);
  var_f0 = (*((f32 *) (((s8 *) arg0) + 0x50))) + (fparg0 * shGetDT());
  temp_f1 = *((f32 *) (((s8 *) arg0) + 0x54));
  if (!(var_f0 <= temp_f1))
  {
    var_f0 = temp_f1;
  }
  temp_f1_2 = *((f32 *) (((s8 *) temp_s0) + 0x54));
  temp_f1 = temp_f1_2;
  if (!(var_f0 <= temp_f1_2))
  {
    new_var = temp_f1;
    var_f0 = new_var;
  }
  *((f32 *) (((s8 *) arg0) + 0x50)) = var_f0;
}
