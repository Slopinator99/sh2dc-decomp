/* CC: ee-gcc -O2 -G8 */
/* sceGsSwapDBuff (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

s32 sceGsPutDispEnv();
s32 sceGsPutDrawEnv();
void sceGsSwapDBuff(s32 arg0, s32 arg1)
{
  s32 temp_s0;
  s32 *new_var;
  temp_s0 = arg1 & 1;
  sceGsPutDispEnv((temp_s0 * 0x28) + arg0);
  new_var = &arg0;
  if (temp_s0 != 0)
  {
    sceGsPutDrawEnv((*new_var) + 0x140);
    return;
  }
  sceGsPutDrawEnv((*new_var) + 0x50);
}
