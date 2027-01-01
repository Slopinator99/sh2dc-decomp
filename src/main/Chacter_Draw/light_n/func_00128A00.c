/* LightSetSpread (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"

void *func_001281A0();
s32 UpdateSParam();
void LightSetSpread(f32 fparg0, f32 fparg1)
{
  f32 new_var;
  void *new_var2;
  void *temp_v0;
 new_var = fparg0; do { new_var2 = (temp_v0 = func_001281A0()); *((f32 *) (((s8 *) new_var2) + 0x78)) = new_var; *((f32 *) (((s8 *) temp_v0) + 0x7C)) = fparg1; } while (0);
  UpdateSParam(new_var2);
}
