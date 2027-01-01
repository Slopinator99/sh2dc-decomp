/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 GetMemorySize();
s32 func_002A9490();
s32 func_002B1580();
void func_002B1540(void)
{
  int new_var3;
  int new_var2;
  s32 new_var;
  int *new_var5;
  int new_var4;
  new_var = GetMemorySize();
  new_var4 = 0;
  if (new_var == 0x02000000)
  {
    func_002B1580();
    return;
  }
  new_var5 = &new_var3;
  func_002A9490();
  new_var3 = new_var4;
  new_var2 = *new_var5;
 do { } while (new_var2);
}
