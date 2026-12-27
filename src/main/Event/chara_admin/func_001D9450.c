/* CFLAGS: -O2,p */
#include "version.h"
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
extern u32 D_011377B0[];
extern u32 D_01137C60;
extern u32 D_01137C64;
extern u8 D_01236254;
typedef struct 
{
  u8 p[0x20];
  f32 x;
} Pl;
extern Pl *D_003FF780;
s32 func_001D9450(s16 cond)
{
  if ((D_01236254 == 0) || (D_01236254 == 1))
  {
    if (cond & 1)
      return 0;
  }
  else
    if (D_01236254 == 2)
  {
    if (cond & 2)
      return 0;
  }
  else
    if (D_01236254 == 3)
  {
    if (cond & 4)
      return 0;
  }
  switch (cond & 0xFFC0)
  {
    case 0x40:
      if ((!((D_011377B0[1] >> 11) & 1)) || ((D_011377B0[7] >> 27) & 1))
      return 0;
      break;

    case 0x80:
      if (!((D_011377B0[2] >> 3) & 1))
      return 0;
      break;

    case 0x100:
      if (!((D_011377B0[2] >> 27) & 1))
      return 0;
      break;

    case 0x480:
      if (((D_011377B0[3] >> 5) & 1) || ((D_011377B0[3] >> 3) & 1))
      return 0;
      break;

    case 0x140:
      if (!((D_011377B0[4] >> 18) & 1))
      return 0;
      break;

    case 0xC0:
      if (!((D_011377B0[15] >> 3) & 1))
      return 0;
      break;

    case 0x180:
      if ((!((D_011377B0[2] >> 4) & 1)) || ((D_011377B0[2] >> 6) & 1))
      return 0;
      break;

    case 0x1C0:
      if (((D_011377B0[2] >> 4) & 1) && (!((D_011377B0[2] >> 6) & 1)))
      return 0;
      break;

    case 0x200:
      if ((((D_011377B0[2] >> 4) & 1) && (!((D_011377B0[2] >> 6) & 1))) || (!((D_01137C60 >> V2001(18, 15)) & 1)))
      return 0;
      break;

    case 0x300:
      if ((!((D_011377B0[4] >> 26) & 1)) || ((D_011377B0[7] >> 27) & 1))
      return 0;
      break;

    case 0x440:
      if ((!((D_011377B0[4] >> 26) & 1)) || ((D_011377B0[5] >> 2) & 1))
      return 0;
      break;

    case 0x400:
      if (((!((D_011377B0[4] >> 26) & 1)) || (((D_011377B0[4] >> 28) & 1) && (!((D_011377B0[4] >> 29) & 1)))) || ((D_011377B0[5] >> 2) & 1))
      return 0;
      break;

    case 0x340:
      if ((D_01137C64 >> V2001(23, 20)) & 1)
      return 0;
      break;

    case 0x240:
      if (!((D_011377B0[10] >> 15) & 1))
      return 0;
      break;

    case 0x280:
      if ((!((D_011377B0[11] >> 13) & 1)) || (D_003FF780->x < 58600.0f))
      return 0;
      break;

    case 0x2C0:
      if (((D_011377B0[10] >> 9) & 1) && (!((D_011377B0[10] >> 10) & 1)))
      return 0;
      break;

    case 0x380:
      if ((!((D_011377B0[7] >> 27) & 1)) || ((D_011377B0[19] >> 11) & 1))
      return 0;
      break;

    case 0x3C0:
      if ((D_011377B0[15] >> 2) & 1)
      return 0;
      break;

    case 0x4C0:
      if (!((D_011377B0[12] >> 11) & 1))
      return 0;
      break;

    case 0x500:
      if (!((D_011377B0[12] >> 29) & 1))
      return 0;
      break;

    case 0x540:
      if (!((D_011377B0[13] >> 30) & 1))
      return 0;
      break;

    case 0x580:
      if (D_003FF780->x < (-24600.0f))
      return 0;
      break;

#ifndef VERSION_2001
    case 0x5C0:
      if (!((D_011377B0[22] >> 7) & 1))
      return 0;
#endif
      break;

#ifndef VERSION_2001
    case 0x600:
      if (!((D_011377B0[22] >> 16) & 1))
      return 0;
#endif
      break;

  }

  return 1;
}
