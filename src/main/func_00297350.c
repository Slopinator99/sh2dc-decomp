/* CC: ee-gcc -O2 -G8 */
/* _fwalk (newlib): named after the public library source */
#include "types.h"

s32 _fwalk(s32 arg0, s32 (*arg1)(void *))
{
  s32 var_s0;
  s32 var_s3;
  void *var_s1;
  void *var_s2;
  var_s3 = 0;
  var_s2 = arg0 + 0x1D8;
  if (var_s2 != ((void *) 0))
  {
    do
    {
      var_s0 = *((s32 *) (((s8 *) var_s2) + 4));
      var_s0 = var_s0 - 1;
      var_s1 = *((void **) (((s8 *) var_s2) + 8));
      if (var_s0 >= 0)
      {
        do
        {
          if ((*((s16 *) (((s8 *) var_s1) + 0xC))) != 0)
          {
            var_s3 |= arg1(var_s1);
          }
          var_s0 -= 1;
          var_s1 += 0x58;
        }
        while (var_s0 >= 0);
      }
      var_s2 = *((void **) (((s8 *) var_s2) + 0));
    }
    while (var_s2 != ((void *) 0));
  }
  return var_s3;
}
