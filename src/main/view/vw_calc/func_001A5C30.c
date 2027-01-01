/* CFLAGS: -O2,p */
#include "types.h"

f32 shAngleRegulate(f32);
f32 vwRetNewVelocityToTargetVal(f32, f32, f32, f32, f32, f32);
f32 vwRetNewAngSpdToTargetAng(f32 spd, f32 now, f32 tgt, f32 accel, f32 total, f32 dec)
{
  f32 ret;
  ret = vwRetNewVelocityToTargetVal(spd, 0.0f, shAngleRegulate(tgt - now) / 3.1415927f, accel, total, dec);
  return ret;
}
