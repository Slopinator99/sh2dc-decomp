/* CC: ee-gcc -O2 -G8 */
/* sceUmount (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"

s32 fsCallWithPath();

void sceUmount(s32 a0) {
    s32 *p = &a0;
    fsCallWithPath(a0, 0x15);
}
