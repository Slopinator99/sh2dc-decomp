/* sh2gfw_Set_JmsSpot_OnOrOff (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001BAAB0();
s32 *func_002413B0();
s32 func_002844C0();
void func_00184BD0(void)
{
  s32 temp_a1;
  int new_var;
  if (func_001BAAB0(0) == 0)
  {
    temp_a1 = *func_002413B0();
    if ((((((((temp_a1 != 0xE0001) && (temp_a1 != 0xD0049)) && (temp_a1 != 0xD0015)) && (temp_a1 != 0xC005B)) && (temp_a1 != 0xB00C1)) && (temp_a1 != 0xB00BD)) && (temp_a1 != 0xB0055)) && (temp_a1 != 0x90054))
    {
      new_var = !temp_a1;
      if (new_var)
      {
      }
      return;
    }
    func_002844C0();
  }
}
