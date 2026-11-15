/* Object_Initialize (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */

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
s32 func_00257FA0(s8 *arg0, s8 *arg1)
{
  float new_var;
  new_var = 0.5494505f;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = func_0029A248() & 1;
  *((f32 *) (((s8 *) arg0) + 0x20)) = (*((f32 *) (((s8 *) arg1) + 0x20))) * new_var;
  *((f32 *) (((s8 *) arg0) + 0x24)) = (*((f32 *) (((s8 *) arg1) + 0x24))) * new_var;
  *((f32 *) (((s8 *) arg0) + 0x28)) = (*((f32 *) (((s8 *) arg1) + 0x28))) * new_var;
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0x457C6761;
  return 0;
}
