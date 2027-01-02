/* CC: ee-gcc -O2 -G8 */
/* mpegIpuWait: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#define MPEG_CTX C
#include "mpeg_2001.h"
s32 mpegCallNoData();
void mpegIpuWait(V2001(void *arg0, void))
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
          mpegCallNoData(V2001(*((s32 *) (((s8 *) arg0) + 0x858)), mpeg_cur));
          var_a0 = new_var;
        }
      }
    }
    while (((*((volatile s32 *) 0x10002010)) & 0x80004000) == 0x80000000);
  }
}
