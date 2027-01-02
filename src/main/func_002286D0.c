/* mcRequestLoad: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcPushJob();

void mcRequestLoad(int a0) {
    D_011F3300->dirnum = 0;
    D_011F3300->port = a0;
    mcPushJob(4, a0, 0);
}
