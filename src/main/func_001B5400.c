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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
extern u8 D_012361E2;
extern u8 D_012361E4;
extern u8 D_012361E5;
extern u8 D_01236254;
extern u8 D_01236255;
void func_001B5400(s32 arg0)
{
  D_012361E4 |= arg0 & 0xFF;
#ifndef VERSION_2001
  if (arg0 != 0x40)
#endif
  {
    switch (D_01236254)
    {
      default:
        D_012361E2 |= 0x10;
        break;

      case 1:
        D_012361E2 |= 0x20;
        break;

      case 2:
        D_012361E2 |= 0x40;
        break;

      case 3:
        D_012361E2 |= 0x80;
        break;

    }

    switch (D_01236255)
    {
      case 0:
        D_012361E2 |= 1;
        break;

      case 1:
        D_012361E2 |= 2;
        break;

      case 2:
        D_012361E2 |= 4;
        break;

      default:
        D_012361E2 |= 8;
        break;

    }

    D_012361E5 += 1;
    if (D_012361E5 > (0x65 - 1))
    {
      D_012361E5 = 0x63;
    }
  }
}
