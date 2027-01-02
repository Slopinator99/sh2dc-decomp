/* CC: ee-gcc -O2 -G8 */
/* sceDelDrv (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"

s32 fsCallWithPath();

void sceDelDrv(s32 a0) {
    s32 *p = &a0;
    fsCallWithPath(a0, 0x10);
}
