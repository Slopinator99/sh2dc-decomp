/* CC: ee-gcc -O2 -G8 */
/* sceSifIsAliveIop (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 sceSifGetReg(s32);
s32 sceSifIsAliveIop(void)
{
  int new_var;
  return (sceSifGetReg(4) & 0x10000) != (new_var = 0);
}
