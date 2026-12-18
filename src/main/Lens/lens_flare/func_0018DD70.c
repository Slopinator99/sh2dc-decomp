/* CFLAGS: -O2,p */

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
s32 func_002C1C60(f32);
f32 func_0018DD70(f32 *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
  f32 new_var;
  f32 step;
  f32 d;
  s32 i;
  if (!(fparg0 < fparg2))
  {
    return arg0[arg1 - 1];
  }
  if (fparg0 < fparg1)
  {
    return arg0[0];
  }
  step = (fparg2 - fparg1) / (arg1 - 1);
  d = fparg0 - fparg1;
  i = func_002C1C60(d / step);
  if (i >= (arg1 - 1))
  {
    return arg0[arg1 - 1];
  }
  if (i < 0)
  {
    return arg0[0];
  }
  new_var = step;
  while (!(d < new_var))
  {
    d -= new_var;
  }

  return ((d * arg0[i + 1]) + (arg0[i] * (new_var - d))) / step;
}
