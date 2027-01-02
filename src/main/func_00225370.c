/* CFLAGS: -O2,p */
/* mcAutoInfo: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
void mcSetJob(int a, signed char id, int b);

void mcAutoInfo(void) {
    MC_WORK2 *w;
    int i;
    int found[2];

    D_011F3300->info_count = 0;
    found[1] = 0;
    found[0] = 0;
    w = D_011F3300;
    for (i = w->job_num; i != w->job_end; i = (i + 1) % 16) {
        if ((unsigned int)(w->jobs[i].job - 1) <= 1) {
            found[w->jobs[i].port] = 1;
        }
    }
    if (found[0] == 0) {
        mcSetJob(1, 0, 0);
    }
    if (found[1] == 0) {
        mcSetJob(1, 1, 0);
    }
}
