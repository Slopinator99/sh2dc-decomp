#include "types.h"
#include "version.h"

s32 func_00113A90();
s32 func_00113B40();
s32 shSdSeStop();
extern s32 D_003FFC14;
extern f32 D_003FFC74;
void func_0027C050(void)
{
  shSdSeStop(0x2B24);
  shSdSeStop(0x2B25);
  shSdSeStop(0x2B27);
  D_003FFC14 = 0;
#ifndef VERSION_2001
  if (D_003FFC74)
  {
    func_00113A90();
    func_00113B40();
  }
#endif
}
