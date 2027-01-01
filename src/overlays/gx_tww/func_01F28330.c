#include "types.h"
#include "version.h"

int SeCallPos(int sd_no, float volume, float *pos, int status);
void SeStop(int sd_no);
int EvSubItemGetAndAnim(int kind, int message);
extern f32 D_01F2DF30;
s32 func_01F28330(void)
{
  s32 temp_v0;
  int new_var2;
  int new_var;
  f32 *new_var3;
  temp_v0 = EvSubItemGetAndAnim(V2001(0xE, 0xC), 0x47);
  if (temp_v0 != 0)
  {
    new_var2 = 0 & 0xFFFFFFFFFFFFFFFF;
    SeStop(0x4269);
    new_var = ((new_var2 & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF;
    SeCallPos(0x426A, 1.0f, new_var3 = &D_01F2DF30, new_var);
  }
  return temp_v0;
}
