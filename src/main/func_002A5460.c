/* CC: ee-gcc -O2 -G0 */
/* cdDeleteSemas: a name of ours, the original name is not known */
#include "types.h"

s32 DeleteSema(s32);
s32 SignalSema(s32);
s32 sceSifRemoveCmdHandler(s32);
s32 DIntr();
s32 EIntr();
extern s32 D_003AEE14;
extern s32 D_003AEE20;
extern s32 D_003AEE28;
extern s32 D_003AEE2C;
extern s32 ev_p_step;
void cdDeleteSemas(void)
{
  if (D_003AEE14 != 0)
  {
 do { ev_p_step = -1; } while (0);
    SignalSema(D_003AEE20);
  }
  DeleteSema(D_003AEE28);
  DeleteSema(D_003AEE2C);
  DeleteSema(D_003AEE20);
  DIntr();
  sceSifRemoveCmdHandler(0x80000012);
  EIntr();
}
