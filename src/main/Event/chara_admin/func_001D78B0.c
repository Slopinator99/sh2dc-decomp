/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

s32 enemyWorkClear();
s32 shCharacter_Manage_Delete();
s8 *shCharacter_Manage_GetCharacterList();
extern s32 D_01137BB0[];
void ConnectCharaWorkReset(void)
{
  s16 temp_a1;
  s16 temp_a2;
  s32 *temp_v1;
  s8 *temp_s0;
  s8 *var_a0;
  enemyWorkClear();
  var_a0 = shCharacter_Manage_GetCharacterList();
  while (var_a0 != ((void *) 0))
  {
    temp_s0 = *((s8 **) (((s8 *) var_a0) + 0x1DC));
    temp_a1 = *((s16 *) (((s8 *) var_a0) + 0x10));
    if ((((V2001((temp_a1 != 0x10E) &&, ) (temp_a1 != 0x100)) && (temp_a1 != 0x101)) && (temp_a1 != 0x105)) && ((temp_a1 < 0x800) || (temp_a1 > V2001S(0x80B, 0x80B, 0x809))))
    {
      if (((temp_a1 >> 8) == 2) && ((*((f32 *) (((s8 *) var_a0) + 0x164))) == 0.0f))
      {
        D_01137BB0[(*((s16 *) (((s8 *) var_a0) + 0x12))) >> 5] |= 1 << ((*((s16 *) (((s8 *) var_a0) + 0x12))) & 0x1F);
      }
      shCharacter_Manage_Delete(var_a0, 0, 0);
    }
    var_a0 = temp_s0;
  }

}
