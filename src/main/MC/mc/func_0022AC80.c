/* mcSaveIconSys (src/MC/mc.c, beta debug symbols, align) */
#include "types.h"

s32 mcSetJob();
void mcSaveIconSys(s32 arg0, s64 arg1)
{
  s64 new_var;
  new_var = (new_var = arg1 << 0x38) >> 0x38;
  mcSetJob(7, arg0, new_var);
}
