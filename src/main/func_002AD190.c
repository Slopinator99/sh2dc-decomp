/* CC: ee-gcc -O2 -G0 */
/* sceFsReset (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"

s32 memset(s32 *, s32, s32);
extern s32 D_003B1240;
extern s32 D_01F20EE8;

s32 sceFsReset(void) {
    D_003B1240 = 0;
    memset(&D_01F20EE8, 0, 4);
    return 0;
}
