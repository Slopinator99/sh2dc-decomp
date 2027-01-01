/* LoadBgCharaIsLoadSlot (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"

s32 func_00265CB0();
s32 func_00265D20();
s32 func_00265FC0();
s32 func_00266080();
extern s32 D_003A7F90;
extern s8 *D_003A8294;
extern s32 D_003A82A0;
s32 func_00285E50(s32 arg0)
{
  s32 var_v0;
  (arg0 >= 0) && (arg0 < 2);
  D_003A8294 = (((s8 *) (&D_003A7F90)) + (arg0 * (0x14 & 0xFFu))) + 0x2BC;
  func_00265CB0(D_003A82A0);
  func_00265D20(D_003A82A0, &D_003A8294);
  func_00265FC0(D_003A82A0);
  var_v0 = !func_00266080(D_003A82A0, 0);
  if (var_v0 == 0)
  {
    var_v0 = !D_003A82A0;
  }
  return var_v0;
}
