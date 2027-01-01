/* CFLAGS: -O2,p */
#include "types.h"

extern u8 D_002C1E80[];
void kari_set_vu0cal(void)
{
  s32 i;
  for (i = 0; (*((volatile u32 *) 0x10008000)) & 0x100; i++)
    ;

  *((volatile u32 *) 0x10008030) = (u32) D_002C1E80;
  *((volatile u32 *) 0x10008020) = 0;
  *((volatile u32 *) 0x10008000) = 0x145;
  for (; (*((volatile u32 *) 0x10008000)) & 0x100; i++)
    ;

}
