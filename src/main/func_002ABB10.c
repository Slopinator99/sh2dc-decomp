/* CC: ee-gcc -O2 -G8 */
#include "types.h"

void func_002AB520();
extern s32 D_003B11B8 __attribute__((section(".data")));
void func_002ABB10(void)
{
  func_002AB520();
  D_003B11B8 = 0;
}
