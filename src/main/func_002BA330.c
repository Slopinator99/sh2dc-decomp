/* CC: ee-gcc -O2 -G8 */
/* mpegDecodeFieldOrFrame: a name of ours, the original name is not known */
#include "types.h"
#include "mpeg_types.h"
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
        if (r != 0) q = mpegDecodePicture(mpeg_pictureNo, c[1]) != 0;
        r = q;
    } else {
        r = mpegSetupRefFrames(0);
        mpegCallNoData(p);
        skip = 1;
    }
    mpegOutputFrame(mpeg_pictureNo, c[1]);
    if (mpeg_picture_structure != 3 && !skip) mpeg_secondField = !mpeg_secondField;
    p[2] = mpeg_pictureNo - c[0x2B];
    if (!mpeg_secondField) { mpeg_pictureNo++; c[1]++; }
    return r;
}
#else
s32 mpegOutputFrame();
s32 mpegDecodeFieldOrFrame(sceMpeg *arg0, s32 arg1, s32 arg2)
{
  s32 var_s2;
  s32 var_s3;
  s32 var_v1;
  MpegCtx *temp_s0;
  var_s3 = 0;
  temp_s0 = arg0->sys;
  if ((arg2 == (-1)) || (arg1 < arg2))
  {
    if (temp_s0->outputState == 0)
    {
      arg0->frameCount = 0;
      temp_s0->outputState = 1;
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
  mpegOutputFrame(temp_s0, temp_s0->pictureNo, temp_s0->refCount);
  if ((temp_s0->picture_structure != 3) && (var_s3 == 0))
  {
    temp_s0->secondField = temp_s0->secondField == 0;
  }
  arg0->frameCount = temp_s0->pictureNo - temp_s0->firstPictureNo;
  if (temp_s0->secondField == 0)
  {
    temp_s0->pictureNo = temp_s0->pictureNo + 1;
    temp_s0->refCount = temp_s0->refCount + 1;
  }
  return var_s2;
}
#endif
