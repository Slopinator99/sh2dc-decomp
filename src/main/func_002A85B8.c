/* CC: ee-gcc -O2 -G8 */
/* sceGsGetIMR (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

s32 GsGetIMR();
void sceGsGetIMR(void)
{
 do { GsGetIMR(); } while (0);
}
