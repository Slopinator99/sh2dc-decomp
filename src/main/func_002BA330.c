/* CC: ee-gcc -O2 -G8 */
#include "version.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
s32 func_002B75C0();
M2C_UNK func_002B7690();
s32 func_002B7720();
M2C_UNK func_002BA038();
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002BA330(s32 *p, s32 a, s32 m)
{
    s32 *c = (s32 *)p[16];
    s32 skip = 0, r, q;
    /* NOT MATCHING yet (3 words): the register of mpeg_x174 below. The original starts a new block after func_002B7690. */
    if (m == -1 || a < m) {
        if (c[2] == 0) { p[2] = 0; c[2] = 1; }
        r = func_002B7720(0);
        q = 0;
        if (r != 0) q = func_002B75C0(mpeg_x118, c[1]) != 0;
        r = q;
    } else {
        r = func_002B7720(0);
        func_002BA038(p);
        skip = 1;
    }
    func_002B7690(mpeg_x118, c[1]);
    if (mpeg_x174 != 3 && !skip) mpeg_x120 = !mpeg_x120;
    p[2] = mpeg_x118 - c[0x2B];
    if (!mpeg_x120) { mpeg_x118++; c[1]++; }
    return r;
}
#else
s32 func_002BA330(s8 *arg0, s32 arg1, s32 arg2)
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
    var_s2 = func_002B7720(temp_s0, 0);
    var_v1 = 0;
    if (var_s2 != 0)
    {
      var_v1 = func_002B75C0(temp_s0) != 0;
    }
    var_s2 = var_v1;
  }
  else
  {
    var_s3 = 1;
    var_s2 = func_002B7720(temp_s0, 0);
    func_002BA038(arg0);
  }
  func_002B7690(temp_s0, *((s32 *) (((s8 *) temp_s0) + 0x118)), *((s32 *) (((s8 *) temp_s0) + 4)));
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
