/* CC: ee-gcc -O2 -G8 */
/* InitTLB (kernel): named after the public Sony SDK function that does the same */
#include "types.h"

s32 GetMemorySize();
s32 _InitTLB();
s32 tlbInit32MB();
void InitTLB(void)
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
    tlbInit32MB();
    return;
  }
  new_var5 = &new_var3;
  _InitTLB();
  new_var3 = new_var4;
  new_var2 = *new_var5;
 do { } while (new_var2);
}
