/* FootMark_Initialize: a name of ours, the original name is not known */
#include "types.h"

s32 rand();
s32 FootMark_Initialize(s8 *arg0)
{
  int new_var;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  new_var = rand() & 0xFFFF;
  *((s16 *) (((s8 *) arg0) + 0x16)) = new_var & 1;
  return 1;
}
