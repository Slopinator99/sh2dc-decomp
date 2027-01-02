/* CC: ee-gcc -O2 -G8 */
/* mpegFlushOutput: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegOutputRemaining(V2001(void *, int));
s32 mpegFlushOutput(void *arg0)
{
  s32 var_a0;
  void *temp_s0;
  temp_s0 = *((void **) (((s8 *) arg0) + 0x40));
  var_a0 = 0;
  if ((*((s32 *) (((s8 *) temp_s0) + 4))) != 0)
  {
    if ((*((s32 *) (((s8 *) temp_s0) + 8))) != 0)
    {
      mpegOutputRemaining(V2001(temp_s0, mpeg_x118));
      var_a0 = 1;
      *((s32 *) (((s8 *) arg0) + 8)) = V2001((*((s32 *) (((s8 *) temp_s0) + 0x118))), mpeg_x118) - (*((s32 *) (((s8 *) temp_s0) + 0xAC)));
      *((s32 *) (((s8 *) temp_s0) + 4)) = 0;
    }
  }
  return var_a0;
}
