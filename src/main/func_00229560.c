/* mcSearchDir2: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcSetJob();

void mcSearchDir2(int a0) {
    D_011F3300->dirnum = 0;
    D_011F3300->port = a0;
    mcSetJob(5, a0, 0);
}
