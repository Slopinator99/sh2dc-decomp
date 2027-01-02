/* mcWorkInit: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 shQzero();
s32 mcPushJob();
s32 mcAutoLoadClear();
extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
extern s32 D_0139E280;

s32 *mcWorkInit(void) {
    D_011F3310 &= 0x10000;
    D_011F3300 = (MC_WORK2 *)&D_0139E280;
    shQzero(D_011F3300, V2001(0x2BD40, 0x20380));

#ifndef VERSION_2001
    mcAutoLoadClear();
#endif
    if (D_011F3310 & 0x10000) {
        mcPushJob(0x15, 0, 0);
    } else {
        mcPushJob(0x16, 0, 0);
    }
    return &D_011F3310;
}
