/* sh2gfw_Set_JmsSpot_OnOrOff (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "types.h"

s32 BgIsOut();
s32 *drawEnvGetCurrent();
s32 sh2gfw_ForceOff_JmsSPOT();
void sh2gfw_Set_JmsSpot_OnOrOff(void)
{
  s32 temp_a1;
  int new_var;
  if (BgIsOut(0) == 0)
  {
    temp_a1 = *drawEnvGetCurrent();
    if ((((((((temp_a1 != 0xE0001) && (temp_a1 != 0xD0049)) && (temp_a1 != 0xD0015)) && (temp_a1 != 0xC005B)) && (temp_a1 != 0xB00C1)) && (temp_a1 != 0xB00BD)) && (temp_a1 != 0xB0055)) && (temp_a1 != 0x90054))
    {
      new_var = !temp_a1;
      if (new_var)
      {
      }
      return;
    }
    sh2gfw_ForceOff_JmsSPOT();
  }
}
