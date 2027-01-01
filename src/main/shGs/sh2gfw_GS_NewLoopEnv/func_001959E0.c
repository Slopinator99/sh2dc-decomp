/* sh2gfw_DeclimentLoopCounter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "types.h"

void sh2gfw_DeclimentLoopCounter(void *arg0)
{
  void *new_var;
  s64 *new_var2;
  s32 temp_v1;
  s8 *new_var3;
  if ((*((s64 *) (((s8 *) arg0) + 0))) != 0)
  {
    new_var3 = (s8 *) arg0;
    temp_v1 = *((s32 *) (new_var3 + 0xC));
    if (temp_v1 == 0)
    {
      *((s32 *) (new_var3 + 0xC)) = 2;
    }
    else
    {
      *((s32 *) (new_var3 + 0xC)) = temp_v1 - 1;
    }
    *((s64 *) (new_var3 + 0)) = (*((s64 *) (new_var3 + 0))) - 1;
    *((s32 *) (new_var3 + 8)) = (*((s32 *) (new_var3 + 8))) - 1;
    return;
  }
  new_var = arg0;
  *((s32 *) (((s8 *) new_var) + 0xC)) = 2;
  *(new_var2 = (s64 *) (((s8 *) new_var) + 0)) = 2;
  *((s32 *) (((s8 *) new_var) + 8)) = 2;
}
