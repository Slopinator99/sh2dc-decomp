/* CC: ee-gcc -O2 -G0 */
/* fsLock: a name of ours, the original name is not known */
#include "types.h"

s32 WaitSema(s32);
s32 fsCreateSema();
extern s32 D_003B1244;
s32 fsLock(void)
{
  int new_var3;
  int new_var;
  int new_var2;
  new_var = 0;
  new_var2 = 0;
 do { fsCreateSema(); new_var3 = 1; if (new_var3) { WaitSema(D_003B1244); } new_var2 = new_var; return new_var2; } while (new_var2);
}
