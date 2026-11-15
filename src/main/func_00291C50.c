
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
inline float inline_fn(s8 *arg0, float arg1)
{
  return (*((f32 *) arg0)) * arg1;
}

s32 func_00291C50(s8 *arg0, s8 *arg1)
{
  s8 *new_var;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = func_0029A248() & 1;
  *((f32 *) (((s8 *) arg0) + 0x20)) = inline_fn(((s8 *) arg1) + 0x20, 0.05494505f);
  *((f32 *) (((s8 *) arg0) + 0x24)) = inline_fn(((s8 *) arg1) + 0x24, 0.16483516f);
  *((f32 *) (((s8 *) arg0) + 0x28)) = inline_fn(((s8 *) arg1) + 0x28, 0.05494505f);
  *((s32 *) (((s8 *) arg0) + 0x2C)) = 0x43069D89;
  new_var = (s8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 0x3C)) = *((f32 *) (new_var + 0x14));
  return 0;
}
