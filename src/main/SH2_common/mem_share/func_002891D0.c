/* MemShareGetBgLoadSectionWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_003A85D0[8];
extern s32 D_003A85F0[8];
s32 MemShareGetBgLoadSectionWorkAddr(s32 i)
{
  s32 new_var;
  s32 *p;
  s32 v;
  s32 a;
  i *= 4;
  p = (s32 *) (((s32) D_003A85F0) + (new_var = i));
  a = *p;
  v = *((s32 *) (((s32) D_003A85D0) + i));
  if (a != v)
  {
    *p = v;
  }
  return a;
}
