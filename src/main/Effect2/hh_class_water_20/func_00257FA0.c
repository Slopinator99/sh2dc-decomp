/* Water20_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
#include "types.h"

s32 rand();
s32 Water20_Object_Initialize(s8 *arg0, s8 *arg1)
{
  float new_var;
  new_var = 0.5494505f;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = rand() & 1;
  *((f32 *) (((s8 *) arg0) + 0x20)) = (*((f32 *) (((s8 *) arg1) + 0x20))) * new_var;
  *((f32 *) (((s8 *) arg0) + 0x24)) = (*((f32 *) (((s8 *) arg1) + 0x24))) * new_var;
  *((f32 *) (((s8 *) arg0) + 0x28)) = (*((f32 *) (((s8 *) arg1) + 0x28))) * new_var;
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0x457C6761;
  return 0;
}
