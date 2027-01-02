/* CC: ee-gcc -O2 -G0 */
/* scfReadRomVersion: a name of ours, the original name is not known */
#include "types.h"

s32 wrapPrintf();
s32 sceOpen();
s32 sceClose();
s32 sceRead();
extern s8 D_003B22E0;

s8 *scfReadRomVersion(void) {
    s32 temp_v0;

    if (D_003B22E0 == 0) {
        temp_v0 = sceOpen("rom0:ROMVER", 1);
        if (temp_v0 == -1) {
            wrapPrintf("Can't open rom0:ROMVER\n", &D_003B22E0);
        }
        if (sceRead(temp_v0, &D_003B22E0, 0xE) == -1) {
            wrapPrintf("Can't read rom error\n");
        }
        sceClose(temp_v0);
    }
    return &D_003B22E0;
}
