/* CFLAGS: -O2,p */
/* mcRestoreSlot: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 mcPushJob();
extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;

void mcRestoreSlot(void) {
    D_011F3310 &= ~8;
    D_011F3300->job_num = D_011F3300->job_end;
    D_011F3300->job = 0;
    if (D_011F3310 & 0x10000) {
        mcPushJob(0x15, 0, 0);
    }
}
