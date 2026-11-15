/* Object_Initialize (src/Effect2/hh_class_dust_00.c, beta debug symbols, exact) */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
s32 func_0029A248();
s32 func_00248F70(s8 *arg0, s8 *arg1)
{
  float new_var;
  float new_var2;
  new_var2 = 0.05494505f;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = func_0029A248() & 3;
  *((f32 *) (((s8 *) arg0) + 0x20)) = (*((f32 *) (((s8 *) arg1) + 0x20))) * new_var2;
  new_var = 0.16483516f;
  *((f32 *) (((s8 *) arg0) + 0x24)) = (*((f32 *) (((s8 *) arg1) + 0x24))) * new_var;
  *((f32 *) (((s8 *) arg0) + 0x28)) = (*((f32 *) (((s8 *) arg1) + 0x28))) * new_var2;
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0x43069D89;
  return 0;
}
