/* CFLAGS: -O2,p */
/* mcResetJobs: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcCancelCheckJobs(signed char id);
void mcRequestReadInfo(signed char id);

void mcResetJobs(void) {
    int i;
    int j;

    D_011F3300->job_end = 0;
    D_011F3300->job_num = 0;
    D_011F3300->job = 0;
    for (i = 0; i < 2; i++) {
        D_011F3300->portstatus[0] = 1; /* [0] on every pass in the original */
        for (j = 0; j < 99; j++) {
            D_011F3300->dirstatus[i][j] = 1;
        }
    }
    D_011F3300->portstatus[2] = 0;
    mcCancelCheckJobs(0);
    mcCancelCheckJobs(1);
    mcRequestReadInfo(0);
    mcRequestReadInfo(1);
}
