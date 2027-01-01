/* CFLAGS: -O2,p */
#include "types.h"

f32 func_001751B0(f32);
f32 func_001A5B20(f32, f32, f32, f32, f32, f32);
f32 func_001A5C30(f32 spd, f32 now, f32 tgt, f32 accel, f32 total, f32 dec)
{
  f32 ret;
  ret = func_001A5B20(spd, 0.0f, func_001751B0(tgt - now) / 3.1415927f, accel, total, dec);
  return ret;
}
