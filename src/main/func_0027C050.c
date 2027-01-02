/* playerStopActions: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 playerAnimeStateClear();
s32 PlayerStatusClear();
s32 shSdSeStop();
extern s32 D_003FFC14;
extern f32 D_003FFC74;
void playerStopActions(void)
{
  shSdSeStop(0x2B24);
  shSdSeStop(0x2B25);
  shSdSeStop(0x2B27);
  D_003FFC14 = 0;
#ifndef VERSION_2001
  if (D_003FFC74)
  {
    playerAnimeStateClear();
    PlayerStatusClear();
  }
#endif
}
