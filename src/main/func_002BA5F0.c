/* CC: ee-gcc -O2 -G8 */
/* mpegFlushOutput: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#define MPEG_CTX void
#include "mpeg_types.h"
#include "mpeg_2001.h"
void mpegOutputRemaining(V2001(void *, int));
s32 mpegFlushOutput(sceMpeg *arg0)
{
  s32 var_a0;
  MpegCtx *temp_s0;
  temp_s0 = arg0->sys;
  var_a0 = 0;
  if (temp_s0->refCount != 0)
  {
    if (temp_s0->outputState != 0)
    {
      mpegOutputRemaining(V2001(temp_s0, mpeg_pictureNo));
      var_a0 = 1;
      arg0->frameCount = V2001(temp_s0->pictureNo, mpeg_pictureNo) - temp_s0->firstPictureNo;
      temp_s0->refCount = 0;
    }
  }
  return var_a0;
}
