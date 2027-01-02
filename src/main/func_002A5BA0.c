/* CC: ee-gcc -O2 -G0 */
/* sceCdSyncS (libcdvd): named after the public Sony SDK function that does the same */
#pragma opt_common_subs on
#include "types.h"

s32 cdWaitHsync();
s32 kprintf(void *);
s32 sceSifCheckStatRpc(void *);
extern s32 D_003AEE10;
extern s32 D_003B0848;

s32 sceCdSyncS(s32 arg0) {
    if (arg0 == 0) {
        if (D_003AEE10 > 0) {
            kprintf("S cmd wait\n");
        }
        while (sceSifCheckStatRpc(&D_003B0848) != 0) {
            cdWaitHsync(0x3C);
        }
        return 0;
    }
    return sceSifCheckStatRpc(&D_003B0848);
}
