/* CC: ee-gcc -O2 -G8 */
/* mpegDecodeFieldOrFrame: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 mpegDecodePicture();
s32 mpegSetupRefFrames();
s32 mpegCallNoData();
#ifdef VERSION_2001
void mpegOutputFrame(s32, s32);
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegDecodeFieldOrFrame(s32 *p, s32 a, s32 m)
{
    s32 *c = (s32 *)p[16];
    s32 skip = 0, r, q;
    if (m == -1 || a < m) {
        if (c[2] == 0) { p[2] = 0; c[2] = 1; }
        r = mpegSetupRefFrames(0);
        q = 0;
        if (r != 0) q = mpegDecodePicture(mpeg_x118, c[1]) != 0;
        r = q;
    } else {
        r = mpegSetupRefFrames(0);
        mpegCallNoData(p);
        skip = 1;
    }
    mpegOutputFrame(mpeg_x118, c[1]);
    if (mpeg_x174 != 3 && !skip) mpeg_x120 = !mpeg_x120;
    p[2] = mpeg_x118 - c[0x2B];
    if (!mpeg_x120) { mpeg_x118++; c[1]++; }
    return r;
}
#else
s32 mpegOutputFrame();
s32 mpegDecodeFieldOrFrame(s8 *arg0, s32 arg1, s32 arg2)
{
  s32 var_s2;
  s32 var_s3;
  s32 var_v1;
  s8 *temp_s0;
  var_s3 = 0;
  temp_s0 = *((s8 **) (((s8 *) arg0) + 0x40));
  if ((arg2 == (-1)) || (arg1 < arg2))
  {
    if ((*((s32 *) (((s8 *) temp_s0) + 8))) == 0)
    {
      *((s32 *) (((s8 *) arg0) + 8)) = 0;
      *((s32 *) (((s8 *) temp_s0) + 8)) = 1;
    }
    var_s2 = mpegSetupRefFrames(temp_s0, 0);
    var_v1 = 0;
    if (var_s2 != 0)
    {
      var_v1 = mpegDecodePicture(temp_s0) != 0;
    }
    var_s2 = var_v1;
  }
  else
  {
    var_s3 = 1;
    var_s2 = mpegSetupRefFrames(temp_s0, 0);
    mpegCallNoData(arg0);
  }
  mpegOutputFrame(temp_s0, *((s32 *) (((s8 *) temp_s0) + 0x118)), *((s32 *) (((s8 *) temp_s0) + 4)));
  if (((*((s32 *) (((s8 *) temp_s0) + 0x174))) != 3) && (var_s3 == 0))
  {
    *((s32 *) (((s8 *) temp_s0) + 0x120)) = (*((s32 *) (((s8 *) temp_s0) + 0x120))) == 0;
  }
  *((s32 *) (((s8 *) arg0) + 8)) = (*((s32 *) (((s8 *) temp_s0) + 0x118))) - (*((s32 *) (((s8 *) temp_s0) + 0xAC)));
  if ((*((s32 *) (((s8 *) temp_s0) + 0x120))) == 0)
  {
    *((s32 *) (((s8 *) temp_s0) + 0x118)) = (*((s32 *) (((s8 *) temp_s0) + 0x118))) + 1;
    *((s32 *) (((s8 *) temp_s0) + 4)) = (*((s32 *) (((s8 *) temp_s0) + 4))) + 1;
  }
  return var_s2;
}
#endif
