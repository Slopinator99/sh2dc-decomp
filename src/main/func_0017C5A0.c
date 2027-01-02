/* drawEnvMarkDrawn: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 lensFlareSetOff();
void *Get_NowDrawEnvData();
s32 *drawEnvGetCurrent(s32, s32);
#ifdef VERSION_2001
#ifdef VERSION_PAL
#define DRAWN D_PAL_0103A9E0
#else
#define DRAWN D_PAL_01033CD0
#endif
extern s8 DRAWN;
void drawEnvMarkDrawn(void)
{
  s8 *q = Get_NowDrawEnvData();
  if (*(s32 *)q == 0xD0005 || *(s32 *)q == 0xD0009)
    return;
  if (q[8] == 0)
  {
    q[8] = -1;
    DRAWN = 0;
  }
}
#else
void drawEnvMarkDrawn(void)
{
  s32 temp_a1;
  void *temp_v0;
  s8 *new_var;
  temp_v0 = Get_NowDrawEnvData();
  temp_a1 = *((s32 *) (((s8 *) temp_v0) + 0));
  if ((temp_a1 == 0xD0005) || (temp_a1 == 0xD0009))
  {
    return;
  }
  if ((((*drawEnvGetCurrent(0xD0005, temp_a1)) & 0xFF0000) != 0x100000) && ((*((s8 *) ((new_var = (s8 *) temp_v0) + 8))) == 0))
  {
    *((s8 *) (((s8 *) temp_v0) + 8)) = -1;
    lensFlareSetOff(0);
    lensFlareSetOff(1);
  }
}
#endif
