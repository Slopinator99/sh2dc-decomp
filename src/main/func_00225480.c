/* CFLAGS: -O2,p */
/* mcCancelCheckJobs: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcPushJob(int a, signed char id, int b);

void mcCancelCheckJobs(signed char id) {
    int i;

    D_011F3300->info_count = 0;
    for (i = D_011F3300->job_num; i != D_011F3300->job_end; i = (i + 1) % 16) {
        if (D_011F3300->jobs[i].port == id) {
            if (D_011F3300->jobs[i].job == 1) {
                D_011F3300->jobs[i].job = 0;
            } else if (D_011F3300->jobs[i].job == 2) {
                return;
            }
        }
    }
    mcPushJob(2, id, 0);
}
