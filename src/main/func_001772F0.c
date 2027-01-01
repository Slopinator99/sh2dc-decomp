/* spkDmatoSPR (src/Fog/spack.c, beta debug symbols, align) */
#include "types.h"

s32 spkDmaWaittoSPR();
void spkDmatoSPR(s32 arg0, s32 arg1, s64 arg2)
{
  unsigned int new_var;
  spkDmaWaittoSPR(0);
  *((volatile s32 *) 0x1000D420) = arg0;
  *((volatile s32 *) 0x1000D480) = arg1 & 0x3FF0;
  *((volatile s32 *) 0x1000D410) = (new_var = arg2 << 0x24) >> 0x24;
  *((volatile s32 *) 0x1000D400) = 0x100;
}
