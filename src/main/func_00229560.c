/* mcRequestLoadSystem: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcPushJob();

void mcRequestLoadSystem(int a0) {
    D_011F3300->dirnum = 0;
    D_011F3300->port = a0;
    mcPushJob(5, a0, 0);
}
