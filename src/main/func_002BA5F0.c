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
