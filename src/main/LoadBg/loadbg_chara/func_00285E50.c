/* LoadBgCharaIsLoadSlot (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"

s32 _loadBgMem_ClearRequest();
s32 loadBgMem_SetRequest();
s32 _loadBgMem_SyncLoadUnits();
s32 loadBgMem_CheckRequest();
extern s32 D_003A7F90;
extern s8 *D_003A8294;
extern s32 D_003A82A0;
s32 LoadBgCharaIsLoadSlot(s32 arg0)
{
  s32 var_v0;
  (arg0 >= 0) && (arg0 < 2);
  D_003A8294 = (((s8 *) (&D_003A7F90)) + (arg0 * (0x14 & 0xFFu))) + 0x2BC;
  _loadBgMem_ClearRequest(D_003A82A0);
  loadBgMem_SetRequest(D_003A82A0, &D_003A8294);
  _loadBgMem_SyncLoadUnits(D_003A82A0);
  var_v0 = !loadBgMem_CheckRequest(D_003A82A0, 0);
  if (var_v0 == 0)
  {
    var_v0 = !D_003A82A0;
  }
  return var_v0;
}
