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
#define MPEG_CTX C
#include "mpeg_2001.h"
M2C_UNK func_002BA038();
void func_002B6620(V2001(void *arg0, void))
{
  int new_var;
  s32 var_a0;
  s32 var_v0;
  new_var = 0;
  var_a0 = new_var;
  if (((*((volatile s32 *) 0x10002010)) & 0x80004000) == 0x80000000)
  {
    var_v0 = new_var;
    do
    {
      if (1)
      {
        var_v0 = var_a0;
        var_a0 += 1;
        if (var_v0 >= 0x1389)
        {
          func_002BA038(V2001(*((s32 *) (((s8 *) arg0) + 0x858)), mpeg_cur));
          var_a0 = new_var;
        }
      }
    }
    while (((*((volatile s32 *) 0x10002010)) & 0x80004000) == 0x80000000);
  }
}
