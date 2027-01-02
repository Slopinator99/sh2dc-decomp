/* CFLAGS: -O2,p */
/* mcRequestCheck: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcPushJob(int a, signed char id, int b);

void mcRequestCheck(signed char id) {
    MC_WORK2 *w;
    int i;

    D_011F3300->info_count = 0;
    w = D_011F3300;
    for (i = w->job_num; i != w->job_end; i = (i + 1) % 16) {
        if (w->jobs[i].port == id && (unsigned int)(w->jobs[i].job - 1) <= 1) {
            return;
        }
    }
    mcPushJob(1, id, 0);
}
