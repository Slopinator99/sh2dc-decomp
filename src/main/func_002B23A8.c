/* CC: ee-gcc -O2 -G0 */
/* sceMcMkdir (libmc): named after the public Sony SDK function that does the same */
#include "types.h"

s32 sceMcOpen();
extern s32 D_003B2090;

s32 sceMcMkdir(s32 a0, s32 a1, s32 a2) {
    s32 temp_v0;

    temp_v0 = sceMcOpen(a0, a1, a2, 0x40);
    if (temp_v0 == 0) {
        D_003B2090 = 0xB;
    }
    return temp_v0;
}
