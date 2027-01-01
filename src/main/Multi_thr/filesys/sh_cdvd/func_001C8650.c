/* ___shHdGetFileSize (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, gap) */
#include "types.h"

s32 func_001C8310();
s32 func_001C8360();
s32 shHdOpen();
s32 shHdClose();
s32 shHdLseek();
inline s32 inline_fn(s32 arg0)
{
  return shHdOpen(arg0, 1);
}

s32 ___shHdGetFileSize(s32 arg0)
{
  s32 temp_v0;
  s32 var_s0;
  func_001C8310();
  temp_v0 = inline_fn(arg0);
  if (temp_v0 >= 0)
  {
    var_s0 = shHdLseek(temp_v0, 0, 2);
    if (var_s0 < 0)
    {
      var_s0 = 0;
    }
    shHdClose(temp_v0);
  }
  else
  {
    var_s0 = -1;
  }
  func_001C8360();
  return var_s0;
}
