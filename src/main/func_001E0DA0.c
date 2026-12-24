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
s32 func_001E0DA0(f32 d, f32 m, f32 a, f32 b)
{
  if (a < b)
  {
    a += (b - a) / d;
    a += m;
    if (!(a < b))
      a = b;
  }
  else
  {
    a -= (a - b) / d;
    a -= m;
    if (a <= b)
      a = b;
  }
  return a;
}
