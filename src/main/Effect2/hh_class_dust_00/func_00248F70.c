/* Dust00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_dust_00.c, beta debug symbols, exact) */
#include "types.h"

s32 rand();
s32 Dust00_Object_Initialize(s8 *arg0, s8 *arg1)
{
  float new_var;
  float new_var2;
  new_var2 = 0.05494505f;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = rand() & 3;
  *((f32 *) (((s8 *) arg0) + 0x20)) = (*((f32 *) (((s8 *) arg1) + 0x20))) * new_var2;
  new_var = 0.16483516f;
  *((f32 *) (((s8 *) arg0) + 0x24)) = (*((f32 *) (((s8 *) arg1) + 0x24))) * new_var;
  *((f32 *) (((s8 *) arg0) + 0x28)) = (*((f32 *) (((s8 *) arg1) + 0x28))) * new_var2;
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0x43069D89;
  return 0;
}
