/* CFLAGS: -O2,p */
/* mcSetGetInfo2: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcSetJob(int a, signed char id, int b);

void mcSetGetInfo2(signed char id) {
    MC_WORK2 *w;
    int i;

    D_011F3300->info_count = 0;
    w = D_011F3300;
    for (i = w->job_num; i != w->job_end; i = (i + 1) % 16) {
        if (w->jobs[i].port == id && (unsigned int)(w->jobs[i].job - 1) <= 1) {
            return;
        }
    }
    mcSetJob(1, id, 0);
}
