/* CC: ee-gcc -O2 -G0 */
/* sceSifLoadFileReset (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"

s32 memset(s32 *, s32, s32);
extern s32 D_003B1260;
extern s32 D_01F21368;

s32 sceSifLoadFileReset(void) {
    D_003B1260 = -1;
    memset(&D_01F21368, 0, 4);
    return 0;
}
