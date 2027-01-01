/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A9030(s32);
s32 func_002A9040(s32);
s32 func_002AB5B8(s32);
s32 func_002B1AE0();
s32 func_002B1B28();
extern s32 D_003AEE14;
extern s32 D_003AEE20;
extern s32 D_003AEE28;
extern s32 D_003AEE2C;
extern s32 ev_p_step;
void func_002A5460(void)
{
  if (D_003AEE14 != 0)
  {
 do { ev_p_step = -1; } while (0);
    func_002A9040(D_003AEE20);
  }
  func_002A9030(D_003AEE28);
  func_002A9030(D_003AEE2C);
  func_002A9030(D_003AEE20);
  func_002B1AE0();
  func_002AB5B8(0x80000012);
  func_002B1B28();
}
