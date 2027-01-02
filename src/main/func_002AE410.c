/* CC: ee-gcc -O2 -G8 */
/* sceRemove (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"

s32 fsCallWithPath();

void sceRemove(s32 a0) {
    s32 *p = &a0;
    fsCallWithPath(a0, 6);
}
