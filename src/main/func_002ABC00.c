/* CC: ee-gcc -O2 -G8 */
/* sifRpcGetNextPacket: a name of ours, the original name is not known */
#include "types.h"

s32 sifRpcGetNextPacket(void *arg0)
{
  s8 *new_var;
  int new_var2;
  s32 temp_hi;
  temp_hi = (*((s32 *) (((s8 *) arg0) + 0x24))) % (*((s32 *) (((s8 *) arg0) + 0x18)));
  new_var = (s8 *) arg0;
  new_var2 = (*((s32 *) (new_var + 0x14))) + (temp_hi << 6);
  *((s32 *) (new_var + 0x24)) = temp_hi + 1;
  return new_var2;
}
