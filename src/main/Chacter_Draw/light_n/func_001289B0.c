/* LightSetFalloff (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"

void *func_001281A0();
unsigned long UpdateFParam();
void LightSetFalloff(f32 fparg0, f32 fparg1)
{
  void *temp_v0;
  void *new_var;
  temp_v0 = (new_var = func_001281A0());
  *((f32 *) (((s8 *) new_var) + 0x70)) = fparg0;
  *((f32 *) (((s8 *) temp_v0) + 0x74)) = fparg1;
 do { } while (0);
  UpdateFParam(temp_v0);
}
