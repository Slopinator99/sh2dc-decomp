/* CC: ee-gcc -O2 -G8 */
/* sceSifExitRpc (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

void sceSifExitCmd();
extern s32 D_003B11B8 __attribute__((section(".data")));
void sceSifExitRpc(void)
{
  sceSifExitCmd();
  D_003B11B8 = 0;
}
