/* spkDmaStartToSPR: a name of ours, the original name is not known */
#include "types.h"

s32 spkDmaWaitfromSPR();
void spkDmaStartToSPR(s32 arg0, s32 arg1, s64 arg2)
{
  unsigned int new_var;
  spkDmaWaitfromSPR(0);
  *((volatile s32 *) 0x1000D020) = arg0;
  *((volatile s32 *) 0x1000D080) = arg1 & 0x3FF0;
  *((volatile s32 *) 0x1000D010) = (new_var = arg2 << 0x24) >> 0x24;
  *((volatile s32 *) 0x1000D000) = 0x100;
}
