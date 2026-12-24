/* CFLAGS: -O2,p */
#pragma global_optimizer off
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
s32 func_001D0BC0(u8);
s32 func_001D0FC0(u8 *p, u64 m)
{
  s32 r;
  s32 i;
  m &= 0x3FFF03CF0FFFFF0FLL;
  r = 0;
  {
    i = 0;
    while (m)
    {
      if (m & 1)
      {
        if (r < p[i])
          r = p[i];
      }
      i++;
      m >>= 1;
    }

  }
  r = func_001D0BC0(r);
  return r;
}
