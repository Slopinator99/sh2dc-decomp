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
u32 func_001D11C0(u64 a)
{
  u32 r;
  u64 t;
  u64 m;
  r = 0;
  m = 1;
  for (t = a; t; t >>= 1)
  {
    switch (m & a)
    {
      case 0x1100100:
        r |= 0x1;
        break;

      case 0x2200200:
        r |= 0x2;
        break;

      case 0x4400400:
        r |= 0x4;
        break;

      case 0x8800800:
        r |= 0x8;
        break;

      case 0x1000:
        r |= 0x10;
        break;

      case 0x2000:
        r |= 0x20;
        break;

      case 0x4000:
        r |= 0x40;
        break;

      case 0x8000:
        r |= 0x80;
        break;

      case 0x10000:
        r |= 0x100;
        break;

      case 0x20000:
        r |= 0x200;
        break;

      case 0x40000:
        r |= 0x400;
        break;

      case 0x80000:
        r |= 0x800;
        break;

      case 0x1:
        r |= 0x1000;
        break;

      case 0x2:
        r |= 0x2000;
        break;

      case 0x4:
        r |= 0x4000;
        break;

      case 0x8:
        r |= 0x8000;
        break;

    }

    m <<= 1;
  }

  return r;
}
