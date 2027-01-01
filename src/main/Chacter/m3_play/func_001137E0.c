/* PlayerSearchVIewButtonCheck (src/Chacter/m3_play.c, beta debug symbols, align) */
#include "types.h"

extern s8 *D_003FF780;
extern u8 D_003FF7FD;
extern u8 D_003FFAB3;
extern u8 D_01236260;
u8 PlayerSearchVIewButtonCheck(void)
{
  s32 temp_v1;
  temp_v1 = *((s32 *) (((s8 *) D_003FF780) + 4));
  if ((!(temp_v1 & 0x2000)) && (!(temp_v1 & 0x4000)))
  {
    switch (D_01236260)
    {
 do { case 0: return D_003FFAB3; case 1: return temp_v1 = D_003FF7FD; } while (0);
    }

  }
  else
  {
  }
  return 0;
}
