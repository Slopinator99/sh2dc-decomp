/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_002A5B00(s32);
char func_002B1AE0(void);
void func_002B1B28(void);
extern s32 D_01F1D1C0;
s32 func_002A5098(s32 arg0)
{
  s32 old;
  if (func_002A5B00(1) != 0)
  {
 do { } while (0); return 0;
  }
  func_002B1AE0();
  old = D_01F1D1C0;
  D_01F1D1C0 = arg0;
  func_002B1B28();
  return old;
}
