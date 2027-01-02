/* evSetEndingFlags: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

extern u8 D_012361E2;
extern u8 D_012361E4;
extern u8 D_012361E5;
extern u8 D_01236254;
extern u8 D_01236255;
void evSetEndingFlags(s32 arg0)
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
