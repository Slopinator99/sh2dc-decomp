/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BA668(V2001(void *, int));
s32 func_002BA5F0(void *arg0)
{
  s32 var_a0;
  void *temp_s0;
  temp_s0 = *((void **) (((s8 *) arg0) + 0x40));
  var_a0 = 0;
  if ((*((s32 *) (((s8 *) temp_s0) + 4))) != 0)
  {
    if ((*((s32 *) (((s8 *) temp_s0) + 8))) != 0)
    {
      func_002BA668(V2001(temp_s0, mpeg_x118));
      var_a0 = 1;
      *((s32 *) (((s8 *) arg0) + 8)) = V2001((*((s32 *) (((s8 *) temp_s0) + 0x118))), mpeg_x118) - (*((s32 *) (((s8 *) temp_s0) + 0xAC)));
      *((s32 *) (((s8 *) temp_s0) + 4)) = 0;
    }
  }
  return var_a0;
}
