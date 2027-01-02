/* CC: ee-gcc -O2 -G0 */
/* sceSifExitCmd (libsifcmd): named after the public Sony SDK function that does the same */
#include "types.h"

s32 RemoveDmacHandler(s32, s32);
s32 DisableDmac(s32);
extern s32 D_003B11B0;
extern s32 D_01F1E1D4;

void sceSifExitCmd(void) {
    DisableDmac(5);
    RemoveDmacHandler(5, D_01F1E1D4);
    D_003B11B0 = 0;
}
