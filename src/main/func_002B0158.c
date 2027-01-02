/* CC: ee-gcc -O2 -G8 */
/* sceSifFreeIopHeap (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 sceSifFreeSysMemory();
void sceSifFreeIopHeap(void)
{
 do { sceSifFreeSysMemory(); } while (0);
}
