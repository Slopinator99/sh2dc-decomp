/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 sceSifGetReg(s32);
s32 func_002B1108(void)
{
  int new_var;
  return (sceSifGetReg(4) & 0x10000) != (new_var = 0);
}
